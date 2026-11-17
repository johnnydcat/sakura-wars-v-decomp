/* Functions from 0x8000B5C4 to 0x8006EDB4, found by decomp-toolkit. */
#include "common.h"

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
typedef struct MenuOpt8006EDB4 { char *label; s32 value; s32 enabled; } MenuOpt8006EDB4;
typedef struct Menu1_8006EDB4 { char *name; s32 def; s32 enabled; MenuOpt8006EDB4 opt[1]; } Menu1_8006EDB4;
typedef struct Menu4_8006EDB4 { char *name; s32 def; s32 enabled; MenuOpt8006EDB4 opt[4]; u8 pad[4]; } Menu4_8006EDB4;
typedef struct Menu7_8006EDB4 { char *name; s32 def; s32 enabled; MenuOpt8006EDB4 opt[7]; } Menu7_8006EDB4;
typedef struct Tables8006EDB4 { Menu1_8006EDB4 m0; Menu4_8006EDB4 m1; Menu1_8006EDB4 m2; Menu7_8006EDB4 m3; } Tables8006EDB4;
extern u8 lbl_8043BB28[];
extern u8 selectionOptions8006CD08[];
extern u8 selectionMode8006CD08[];
extern u8 selectionBlend8006CD08[];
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

#pragma pop

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} S;
M2C_UNK fn_800D8064(s32, S *, s32, s32, s32, S *);

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma dont_inline on

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma opt_unroll_loops off

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus off
#pragma push
#pragma opt_lifetimes off

#pragma pop
#pragma cplusplus reset

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000D224(Unk8000D224 *, s32, s32, s32);
extern "C" void fn_800121E8(void);
extern "C" void *fn_8001787C(s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8001169C(s32);
extern "C" s32 fn_80011F48(s32,s32);
extern "C" s32 fn_80354860();
extern "C" void fn_80308CE0();
extern "C" s32 fn_803547C0(s32,s32,s32,s32);
extern "C" void OSReport(const char *,...);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma opt_lifetimes off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma opt_lifetimes reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_803827BC(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
extern u8 lbl_803DF7F0[3][256];
#pragma push
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus off

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop

typedef const void *Arg8000F39C;

#pragma push
#pragma cplusplus on
#pragma opt_propagation off

#pragma pop

#pragma push
#pragma dont_inline on
#pragma global_optimizer off

#pragma pop

#pragma use_lmw_stmw on

#pragma dont_inline reset

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma dont_inline on

#pragma pop

typedef struct Unk8000FD50 { void *unk0; void *unk4; void *unk8; void *unkC; s32 unk10; s32 unk14; } Unk8000FD50;
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma use_lmw_stmw on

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

#pragma push
#pragma auto_inline off

#pragma pop

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on

#pragma pop
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma push
#pragma cplusplus on

#pragma pop

#pragma push
#pragma dont_inline on

#pragma push
#pragma cplusplus on

#pragma pop

#pragma push
#pragma dont_inline on

#pragma push
#pragma cplusplus on

#pragma pop

#pragma pop

#pragma push
#pragma dont_inline on

#pragma push
#pragma cplusplus on

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
char *AddLen800120F4(u32 len, char *base);

#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma cplusplus off
s32 fn_802158B4x(f32);
#pragma dont_inline off

#pragma dont_inline on
#pragma pop

#pragma dont_inline reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma global_optimizer off

#pragma pop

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

#pragma push
#pragma scheduling off

#pragma pop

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
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 7455

#pragma scheduling reset
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma push
#pragma cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma fp_contract off

#pragma pop

typedef struct ListNode214 {
    u8 pad[0x210];
    struct ListNode214 *prev;
    struct ListNode214 *next;
} ListNode214;

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline on

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma pop

#pragma push
#pragma global_optimizer on

#pragma pop

#pragma push
#pragma cplusplus on
#pragma opt_propagation off

#pragma pop

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma dont_inline on

#pragma cplusplus on
extern "C" void fn_803B0F10(void);
extern "C" void fn_803AB6AC(s32);
extern "C" void fn_803AB704(s32);
extern "C" void fn_800BC71C(void);
extern "C" void fn_8035FCF4(u32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];
extern "C" M2C_UNK fn_8000ECA8(const void *, ...);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();
s32 fn_80017BB0(void);
#pragma cplusplus off
#pragma push
#pragma dont_inline on
#pragma optimization_level 3
#pragma global_optimizer off

#pragma opt_store_scheduling off
#pragma cplusplus on
extern s32 lbl_8056FD38;
#pragma opt_store_scheduling on

#pragma cplusplus reset
#pragma opt_store_scheduling reset

#pragma push
#pragma dont_inline on

extern s32 lbl_8043B210[24];
extern void *lbl_8043B948[4];
#pragma cplusplus on
#pragma cplusplus on

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_lifetimes on

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on

#pragma dont_inline off

#pragma cplusplus on
extern "C" M2C_UNK fn_80367624();
extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma cplusplus off
#pragma fp_contract off

#pragma fp_contract reset

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma dont_inline on

#pragma push
#pragma fp_contract off

#pragma pop

#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma cplusplus on
extern "C" s32 fn_8001ED50(void *, u32);
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 fn_8037D2CC(s32, s32, s32);
#pragma cplusplus on
extern "C" s32 fn_8037D2CC(s32,s32,s32);

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma global_optimizer off
#pragma dont_inline on

#pragma dont_inline reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset
#pragma global_optimizer on
#pragma use_lmw_stmw off

#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma global_optimizer reset
#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline off

void fn_80021AC0(void *);
void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

void fn_80020A60(void *, s8, s8);

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma use_lmw_stmw on
s32 fn_8001DF18(s32);
s32 fn_8001EADC(void *, s32, s32);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma global_optimizer on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8001F974(void *, s32, s32, u32, s32);

#pragma cplusplus reset

#pragma push
#pragma cplusplus on

#pragma pop
#pragma global_optimizer reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma global_optimizer off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma global_optimizer off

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

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma opt_strength_reduction off

#pragma pop

#pragma push
#pragma cplusplus on

#pragma pop

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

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
#pragma scheduling 750
#pragma cplusplus off
#pragma scheduling 750
#pragma cplusplus off
#pragma scheduling 750

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma opt_strength_reduction reset
#pragma cplusplus off
#pragma scheduling 7400

 #pragma scheduling reset

 #pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma push
#pragma auto_inline off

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

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma pop

#pragma pop

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma cplusplus on
#pragma opt_strength_reduction off
/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */
#pragma cplusplus off
#pragma pop

#pragma dont_inline off

#pragma dont_inline off
#pragma push
#pragma cplusplus on

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus on
#pragma opt_lifetimes on

#pragma pop

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma global_optimizer on

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma fp_contract off
#pragma cplusplus on

#pragma cplusplus reset

#pragma pop

#pragma inline_depth reset
#pragma dont_inline reset

#pragma dont_inline off

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma push
#pragma cplusplus off
#pragma optimization_level 3

#pragma pop
#pragma opt_propagation reset
#pragma push
#pragma cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline off
#pragma inline_depth(8)

#pragma cplusplus on
#pragma push
#pragma opt_strength_reduction off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma global_optimizer off

#pragma dont_inline off
#pragma global_optimizer reset

#pragma opt_strength_reduction reset
#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma dont_inline off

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

#pragma global_optimizer off

#pragma global_optimizer on

#pragma dont_inline off

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off

#pragma push
#pragma cplusplus off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off

#pragma pop
#pragma push
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma scheduling 750

#pragma scheduling reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma opt_strength_reduction off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma opt_strength_reduction reset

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

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline off

#pragma global_optimizer off

#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma push
#pragma opt_lifetimes on

#pragma pop

#pragma global_optimizer reset

#pragma dont_inline off

s32 fn_8002F684(void *, s32);
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma push
#pragma dont_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline off

#pragma dont_inline on

#pragma global_optimizer off

#pragma dont_inline reset
#pragma global_optimizer reset
#pragma global_optimizer on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off
#pragma push
#pragma cplusplus on
#pragma opt_lifetimes on

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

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

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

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

#pragma cplusplus reset
#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

f32 fn_8035FA74(void *);
void fn_8035FA90(void *, void *, s32, u32, f32);

#pragma dont_inline off

#pragma dont_inline on
/* vtable setup for lbl_803E5A20 */

#pragma dont_inline off

#pragma push
#pragma auto_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma dont_inline off

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus reset

#pragma global_optimizer off

#pragma cplusplus on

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

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma global_optimizer on

#pragma global_optimizer reset

#pragma global_optimizer off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma global_optimizer on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off
#pragma dont_inline off

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off

#pragma pop

#pragma opt_common_subs off

#pragma dont_inline off

#pragma opt_common_subs reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma push
#pragma cplusplus off
#pragma opt_common_subs off

#pragma pop

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma push

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma pop

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma push
#pragma dont_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer on
#pragma dont_inline off

/* vtable setup for lbl_803E5D18 */

#pragma dont_inline off

#pragma opt_common_subs reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma global_optimizer off
#pragma opt_common_subs off
#pragma global_optimizer off
#pragma opt_propagation off

#pragma global_optimizer reset
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_common_subs reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline off
#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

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

#pragma global_optimizer reset
#pragma opt_propagation reset
#pragma pop

#pragma dont_inline off

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline on
/* vtable setup for lbl_803E5F78 */

#pragma dont_inline off

#pragma push
#pragma scheduling 750

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off
#pragma dont_inline on

#pragma dont_inline reset
#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

typedef void Ret80046DF0;

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma scheduling 750

#pragma pop

#pragma global_optimizer reset
#pragma global_optimizer on
#pragma global_optimizer reset
#pragma global_optimizer on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline off

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma pop

#pragma opt_propagation reset

#pragma dont_inline off

#pragma global_optimizer on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline off
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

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

#pragma cplusplus on
#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline off

#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma dont_inline off

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma global_optimizer off
#pragma dont_inline on

#pragma dont_inline reset
#pragma global_optimizer reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma push
#pragma global_optimizer on

#pragma pop

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline off

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma auto_inline on

#pragma auto_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma global_optimizer off
#pragma dont_inline on

#pragma dont_inline reset
#pragma global_optimizer reset

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma global_optimizer on

#pragma global_optimizer reset

#pragma dont_inline on

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline off

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma opt_lifetimes on
#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma global_optimizer reset
#pragma dont_inline reset

#pragma global_optimizer off

#pragma push
#pragma cplusplus on

#pragma pop

#pragma global_optimizer reset
#pragma push
#pragma cplusplus on

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma dont_inline off

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma dont_inline off

#pragma pop

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma dont_inline off

#pragma dont_inline reset

s32 fn_8039E1C8(s32 n);
#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma dont_inline reset

#pragma optimization_level 3

#pragma optimization_level reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma push
#pragma scheduling 603

#pragma cplusplus off

#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma push
#pragma opt_loop_invariants off
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma global_optimizer reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline off
#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma dont_inline on

#pragma pop

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline off

#pragma opt_propagation on
typedef const Vec4_8003EB0C Arg8005B4CC;
#pragma opt_common_subs on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma push
#pragma opt_common_subs off

#pragma push
#pragma opt_common_subs on
#pragma global_optimizer on

#pragma push
#pragma dont_inline off
#pragma always_inline on

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth reset
#pragma dont_inline reset

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

extern const f32 lbl_80571614;

#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8

#pragma pop

#pragma push
#pragma dont_inline off

#pragma pop

#pragma global_optimizer on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma push
#pragma opt_common_subs on
#pragma global_optimizer on

#pragma pop

#pragma dont_inline on

#pragma push
#pragma dont_inline off

#pragma pop

#pragma dont_inline off

#pragma dont_inline off
#pragma opt_lifetimes on
#pragma push
#pragma opt_propagation on

#pragma pop

#pragma dont_inline on

#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma dont_inline off

#pragma global_optimizer on
#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on
/* vtable setup for lbl_803E6F38 */

#pragma dont_inline off

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline off
#pragma cplusplus reset

#pragma dont_inline off

#pragma optimization_level 0
#pragma optimization_level 4

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma push
#pragma dont_inline on

#pragma pop

static inline void *SavedNode80060E50(void *self, void *group, u32 i) {
    void *node;
    if (i == M2C_FIELD(self,u32*,0x10)) {
        node = M2C_FIELD(self,void**,0x14);
        if (node) return node;
    }
    return M2C_FIELD(group,void**,0x48);
}

#pragma push
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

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

#pragma pop
#pragma pop

#pragma opt_lifetimes on
#pragma opt_lifetimes on

#pragma opt_common_subs reset
#pragma opt_common_subs reset

#pragma push
#pragma auto_inline off

  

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

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma global_optimizer off
#pragma cplusplus off

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma pop

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset
#pragma push
#pragma opt_common_subs off

#pragma pop
#pragma global_optimizer reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma global_optimizer off

#pragma global_optimizer reset
#pragma push
#pragma opt_propagation off

#pragma pop

#pragma push
#pragma use_lmw_stmw off
#pragma opt_common_subs off

#pragma pop

#pragma push
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" void *strncpy(void *,const void *,u32);

#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void fn_80372EEC(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma scheduling on

#pragma scheduling reset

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

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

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

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void fn_8006814C(void *, f32);
extern "C" void fn_800681C0(void *, s32);
extern "C" void fn_80068304(void *, void *);
extern "C" void fn_80068448(void *, s32);
extern "C" void fn_80068548(void *, s32);
extern "C" void fn_80068678(void *, s32);
extern "C" s32 fn_80369D44(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma global_optimizer on
#pragma use_lmw_stmw off
#pragma push
#pragma optimization_level 2
#pragma dont_inline off

#pragma dont_inline reset
#pragma pop

#pragma push
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pop

#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 fn_8036EC20(s32);
extern "C" M2C_UNK fn_8036ECB0(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ECD0(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ECF0(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ED10(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ED78(s32,f32*,f32*);
extern "C" f32 fn_8036ED2C(s32);
extern "C" f32 fn_8036ED3C(s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on
extern "C" void fn_8036ECC4(void *,f32,f32);

#pragma cplusplus on
extern "C" void fn_8036ED44(void *,f32,f32,f32,f32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8036ECE4(void *, f32, f32);

#pragma cplusplus on
extern "C" void fn_8036ED04(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void fn_8036ECA4(void *, f32, f32);

#pragma cplusplus on
extern "C" void fn_8036ED24(void *, f32);
extern "C" void fn_8036ED34(void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline off
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 fn_80095D1C(s32);
extern "C" s32 fn_8006CA80(void *, s32);
extern "C" s32 fn_803AF2B4(s32, s32);
extern "C" f32 fn_803AED40(s32);
extern "C" s32 fn_803AF3A8(s32);
extern "C" void fn_8007FCE8(void *, void *);

#pragma cplusplus off

#pragma cplusplus off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma cplusplus on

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

#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma pop

#pragma opt_common_subs off
#pragma opt_common_subs on

#pragma push
#pragma push
#pragma push
#pragma push
#pragma opt_propagation off

#pragma dont_inline on

#pragma push
#pragma global_optimizer off

#pragma use_lmw_stmw off
#pragma global_optimizer off

#pragma global_optimizer reset

#pragma pop

#pragma use_lmw_stmw on

#pragma global_optimizer off
#pragma use_lmw_stmw on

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

#pragma force_active on
void fn_8006EDB4(void);
__declspec(section ".ctors") static void (*const lbl_803B3088)(void) = (void (*)(void))fn_8006EDB4;
#pragma force_active reset

void fn_8006EDB4(void) {
    extern char lbl_803E7708[];
    extern u8 lbl_8056EEC0;
    extern u8 lbl_8056EEC8;
    extern u8 lbl_8056EED0;
    extern u8 lbl_8056EED4;
    extern u8 lbl_8056EEDC;
    extern u8 lbl_8056EEE0;
    extern u8 lbl_8056EEE8;
    extern u8 lbl_8056EEEC;
    extern u8 lbl_8056EEF0;
    extern u8 lbl_8056EEF8;
    extern u8 lbl_8056EF00;
    s32 enabled=1, disabled=0, invalid=-1;
    u8 *base;
    u8 *q;
    u8 *r;
    u8 *s;

    base = lbl_8043BB28;
    q = selectionOptions8006CD08;
    r = selectionMode8006CD08;
    s = selectionBlend8006CD08;
    M2C_FIELD(s, s32 *, 0x34) = 5;
    M2C_FIELD(base, u8 **, 0x0) = &lbl_8056EEC0;
    M2C_FIELD(base, s32 *, 0x4) = disabled;
    M2C_FIELD(base, s32 *, 0x8) = enabled;
    M2C_FIELD(base, u8 **, 0xC) = &lbl_8056EEC8;
    M2C_FIELD(base, s32 *, 0x10) = enabled;
    M2C_FIELD(base, s32 *, 0x14) = enabled;
    M2C_FIELD(q, u8 **, 0x0) = &lbl_8056EED0;
    M2C_FIELD(q, s32 *, 0x4) = invalid;
    M2C_FIELD(q, s32 *, 0x8) = enabled;
    M2C_FIELD(q, u8 **, 0xC) = (u8 *)lbl_803E7708 + 0x38C;
    M2C_FIELD(q, s32 *, 0x10) = disabled;
    M2C_FIELD(q, s32 *, 0x14) = enabled;
    M2C_FIELD(q, u8 **, 0x18) = (u8 *)lbl_803E7708 + 0x398;
    M2C_FIELD(q, s32 *, 0x1C) = enabled;
    M2C_FIELD(q, s32 *, 0x20) = enabled;
    M2C_FIELD(q, u8 **, 0x24) = (u8 *)lbl_803E7708 + 0x3A8;
    M2C_FIELD(q, s32 *, 0x28) = 2;
    M2C_FIELD(q, s32 *, 0x2C) = enabled;
    M2C_FIELD(q, u8 **, 0x30) = (u8 *)lbl_803E7708 + 0x3B4;
    M2C_FIELD(q, s32 *, 0x34) = 3;
    M2C_FIELD(q, s32 *, 0x38) = enabled;
    M2C_FIELD(r, u8 **, 0x0) = &lbl_8056EED4;
    M2C_FIELD(r, s32 *, 0x4) = 3;
    M2C_FIELD(r, s32 *, 0x8) = enabled;
    M2C_FIELD(r, u8 **, 0xC) = &lbl_8056EEDC;
    M2C_FIELD(r, s32 *, 0x10) = 4;
    M2C_FIELD(s, s32 *, 0x40) = 4;
    M2C_FIELD(r, s32 *, 0x14) = enabled;
    M2C_FIELD(s, u8 **, 0x0) = &lbl_8056EEE0;
    M2C_FIELD(s, s32 *, 0x4) = invalid;
    M2C_FIELD(s, s32 *, 0x8) = enabled;
    M2C_FIELD(s, u8 **, 0xC) = &lbl_8056EEE8;
    M2C_FIELD(s, s32 *, 0x10) = disabled;
    M2C_FIELD(s, s32 *, 0x14) = enabled;
    M2C_FIELD(s, u8 **, 0x18) = &lbl_8056EEEC;
    M2C_FIELD(s, s32 *, 0x1C) = 2;
    M2C_FIELD(s, s32 *, 0x20) = enabled;
    M2C_FIELD(s, u8 **, 0x24) = &lbl_8056EEF0;
    M2C_FIELD(s, s32 *, 0x28) = 3;
    M2C_FIELD(s, s32 *, 0x2C) = enabled;
    M2C_FIELD(s, u8 **, 0x30) = (u8 *)lbl_803E7708 + 0x3C4;
    M2C_FIELD(s, s32 *, 0x38) = enabled;
    M2C_FIELD(s, u8 **, 0x3C) = &lbl_8056EEF8;
    M2C_FIELD(s, s32 *, 0x44) = enabled;
    M2C_FIELD(s, u8 **, 0x48) = &lbl_8056EF00;
    M2C_FIELD(s, s32 *, 0x4C) = enabled;
    M2C_FIELD(s, s32 *, 0x50) = enabled;
    M2C_FIELD(s, u8 **, 0x54) = (u8 *)lbl_803E7708 + 0x3D0;
    M2C_FIELD(s, s32 *, 0x58) = 6;
    M2C_FIELD(s, s32 *, 0x5C) = enabled;
}
