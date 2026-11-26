/* The original source file 0x803A36C0-0x803A9750 (one translation unit: one .sdata2 float pool 0x80575C18-0x80575C3C whose first entry is the int-to-float constant), merged back from the pieces text_803A36C0/3764/5770/57D8/58AC/5904/5CBC/6004/7214/73D0/75E4/7760/87C8/966C. */

/* ---- merged from text_803A3764.c ---- *//* Functions from 0x803A3764 to 0x803A5770, a part of text_803A3764.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S803A31D4.h"
/* structs of this unit (struct conversion, hgen) */
/* S803A444C: first parameter of IzVu_BuildMesh, IzVu_FlushMesh */
#define S803A444C_MEMBERS \
    u8 p0[0x4]; \
    struct T803A444C_a_elem *f4; \
    s32 f8; \
    u16 *fC; \
    s32 f10; \
    u16 *f14; \
    u8 p18[0x2C]; \
    s32 f44; \
    u8 p48[0x2C]; \
    s32 f74; \
    s32 f78;
typedef struct S803A444C { S803A444C_MEMBERS } S803A444C;
/* S803A8CBC: first parameter of IzVuPkt_GetVertexFlags */
#define S803A8CBC_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S803A8CBC { S803A8CBC_MEMBERS } S803A8CBC;
/* S803A8CD8: first parameter of IzVuPkt_ReadHeader */
typedef struct T12_803A8CD8 { s32 a, b, c; } T12_803A8CD8;
#define S803A8CD8_MEMBERS \
    s16 f0; \
    s16 f2; \
    T12_803A8CD8 f4;
typedef struct S803A8CD8 { S803A8CD8_MEMBERS } S803A8CD8;
/* T_S803A8E50_1C: what S803A8E50.f1C points to (struct conversion, step 5) */
#define T_S803A8E50_1C_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct T_S803A8E50_1C { T_S803A8E50_1C_MEMBERS } T_S803A8E50_1C;
/* S803A8E50: first parameter of IzVuPkt_ParseVerts, IzVuPkt_StartStrip, IzVuPkt_RestartStrip */
#define S803A8E50_MEMBERS \
    s32 f0; \
    struct LightSlot803A94F8 *f4; /* slots */ \
    s32 f8; /* slots used */ \
    u16 *fC; /* per entry: its slot */ \
    u32 f10; /* entries used */ \
    u8 p14[0x8]; \
    union { struct T_S803A8E50_1C *f1C; s32 *f1C_s; /* per entry: its type */ }; \
    s32 f20;
typedef struct S803A8E50 { S803A8E50_MEMBERS } S803A8E50;
/* T803A922C_arg0: first parameter of IzVuPkt_FetchVertex, IzVu_CountWeights */
typedef struct T803A922C_arg0 {
    union { f32 f0; s32 f0_1; };
    union { f32 f4; s32 f4_1; };
    union { f32 f8; s32 f8_1; };
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 p1C[0x4];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
} T803A922C_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803A3CF4_arg1 T_fn_803A3CF4_arg1;
typedef struct T_fn_803A3D7C_arg1 T_fn_803A3D7C_arg1;
typedef struct T_fn_803A3DBC_arg1 T_fn_803A3DBC_arg1;
typedef struct T_fn_803A3E4C_arg1 T_fn_803A3E4C_arg1;
typedef struct T_fn_803A3EA0_arg1 T_fn_803A3EA0_arg1;
typedef struct T_fn_803A3F08_arg1 T_fn_803A3F08_arg1;
typedef struct T_fn_803A3F60_arg1 T_fn_803A3F60_arg1;
typedef struct T_fn_803A3FC8_arg1 T_fn_803A3FC8_arg1;
typedef struct T_fn_803A4050_arg1 T_fn_803A4050_arg1;
typedef struct T_fn_803A40D8_arg1 T_fn_803A40D8_arg1;
typedef struct T_fn_803A4160_arg1 T_fn_803A4160_arg1;
typedef struct T_fn_803A42A4_arg1 T_fn_803A42A4_arg1;
typedef struct T_fn_803A42F4_arg1 T_fn_803A42F4_arg1;
typedef struct T_fn_803A437C_arg1 T_fn_803A437C_arg1;
typedef struct T_fn_803A444C_out T_fn_803A444C_out;
typedef struct T_fn_803A7214_arg2 T_fn_803A7214_arg2;
typedef struct T_fn_803A8004_dst T_fn_803A8004_dst;
typedef struct T_fn_803A3C7C_arg1 T_fn_803A3C7C_arg1;
typedef struct T_fn_803A73D0_p T_fn_803A73D0_p;
typedef struct T_fn_803A8D24_arg1 T_fn_803A8D24_arg1;
typedef struct T_fn_803A8EA8_arg1 T_fn_803A8EA8_arg1;
typedef struct T_fn_803A9610_arg1 T_fn_803A9610_arg1;
#define T_fn_803A3CF4_arg1_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    s32 f84;
struct T_fn_803A3CF4_arg1 { T_fn_803A3CF4_arg1_MEMBERS };
#define T_fn_803A3D7C_arg1_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_fn_803A3D7C_arg1 { T_fn_803A3D7C_arg1_MEMBERS };
#define T_fn_803A3DBC_arg1_MEMBERS \
    u8 p0[0x8C]; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98;
struct T_fn_803A3DBC_arg1 { T_fn_803A3DBC_arg1_MEMBERS };
#define T_fn_803A3E4C_arg1_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_803A3E4C_arg1 { T_fn_803A3E4C_arg1_MEMBERS };
#define T_fn_803A3EA0_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_803A3EA0_arg1 { T_fn_803A3EA0_arg1_MEMBERS };
#define T_fn_803A3F08_arg1_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
struct T_fn_803A3F08_arg1 { T_fn_803A3F08_arg1_MEMBERS };
#define T_fn_803A3F60_arg1_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C;
struct T_fn_803A3F60_arg1 { T_fn_803A3F60_arg1_MEMBERS };
#define T_fn_803A3FC8_arg1_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28;
struct T_fn_803A3FC8_arg1 { T_fn_803A3FC8_arg1_MEMBERS };
#define T_fn_803A4050_arg1_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38;
struct T_fn_803A4050_arg1 { T_fn_803A4050_arg1_MEMBERS };
#define T_fn_803A40D8_arg1_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct T_fn_803A40D8_arg1 { T_fn_803A40D8_arg1_MEMBERS };
#define T_fn_803A4160_arg1_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58;
struct T_fn_803A4160_arg1 { T_fn_803A4160_arg1_MEMBERS };
#define T_fn_803A42A4_arg1_MEMBERS \
    u8 p0[0x6]; \
    s16 f6; \
    u8 p8[0x68]; \
    f32 f70;
struct T_fn_803A42A4_arg1 { T_fn_803A42A4_arg1_MEMBERS };
#define T_fn_803A42F4_arg1_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68;
struct T_fn_803A42F4_arg1 { T_fn_803A42F4_arg1_MEMBERS };
#define T_fn_803A437C_arg1_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    s32 fA8;
struct T_fn_803A437C_arg1 { T_fn_803A437C_arg1_MEMBERS };
#define T_fn_803A444C_out_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct T803A444C_a_elem_2 *f8; \
    u32 *fC; \
    struct T803A444C_a_elem_4 * f10; \
    struct T803A444C_a_elem_6 * f14; \
    struct T803A444C_a_elem_4 * f18; \
    u8 p1C[0x4]; \
    u16 *f20; \
    u8 p24[0x4]; \
    struct T803A444C_a_elem_7 *f28; \
    u8 p2C[0x8]; \
    u32 f34;
struct T_fn_803A444C_out { T_fn_803A444C_out_MEMBERS };
#define T_fn_803A7214_arg2_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_fn_803A7214_arg2 { T_fn_803A7214_arg2_MEMBERS };
typedef struct T_fn_803A8004_dst {
    u8 p0[0x4];
    u8 f4[0x28];
    u32 f2C;
    u8 p30[0x10];
    u32 f40;
} T_fn_803A8004_dst;
#define T_fn_803A3C7C_arg1_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C; \
    s32 fA0;
struct T_fn_803A3C7C_arg1 { T_fn_803A3C7C_arg1_MEMBERS };
#define T_fn_803A73D0_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x14]; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x8]; \
    s32 f50; \
    s32 f54;
struct T_fn_803A73D0_p { T_fn_803A73D0_p_MEMBERS };
#define T_fn_803A8D24_arg1_MEMBERS \
    const u16 f0; \
    const u16 f2; \
    const T12_803A8CD8 f4;
struct T_fn_803A8D24_arg1 { T_fn_803A8D24_arg1_MEMBERS };
#define T_fn_803A8EA8_arg1_MEMBERS \
    u16 f0; \
    u8 p2[0x6]; \
    const s32 f8; \
    const s32 fC;
struct T_fn_803A8EA8_arg1 { T_fn_803A8EA8_arg1_MEMBERS };
#define T_fn_803A9610_arg1_MEMBERS \
    u8 p0[0xC]; \
    u32 fC;
struct T_fn_803A9610_arg1 { T_fn_803A9610_arg1_MEMBERS };

extern SWV_DATA_CONST s32 lbl_80570C2C;

typedef struct VifStateA9C20 { s32 cl,wl,cycleSet,mode,modeSet; u32 mask; u8 selectors[16]; s32 maskSet; u32 row[4]; s32 rowSet; u32 col[4]; s32 colSet; const u8 *data; u32 size; const u8 *current,*next; s32 kind,num; u32 immediate; } VifStateA9C20;

void IzVif_UnpackS32(s32,s32,s32,s32); void IzVif_UnpackS16(s32,s32,s32,s32); void IzVif_UnpackS8(s32,s32,s32,s32);
void IzVif_UnpackV2_32(s32,s32,s32,s32); void IzVif_UnpackV2_16(s32,s32,s32,s32); void IzVif_UnpackV2_8(s32,s32,s32,s32);
void IzVif_UnpackV3_32(s32,s32,s32,s32); void IzVif_UnpackV3_16(s32,s32,s32,s32); void IzVif_UnpackV3_8(s32,s32,s32,s32);
void IzVif_UnpackV4_32(s32,s32,s32,s32); void IzVif_UnpackV4_16(s32,s32,s32,s32); void IzVif_UnpackV4_8(s32,s32,s32,s32);
void IzVif_UnpackV4_5(s32,s32,s32,s32);

typedef struct Stream87C8 {
 u8 *current,*next;
 u32 depth;
 u8 *returns[2];
 s32 done,kind;
 u8 *data;
 u32 size;
} Stream87C8;

static inline void StreamParse87C8(Stream87C8 *s,u8 *p){
 u32 rawAddress,header,size,address,depth;
 u32 words[2];
 s32 kind;
 u8 **returns=s->returns;
 s->current=p;
 words[0]=*(u32*)p;
 s->next=p;
 header=__lwbrx(words,0);
 words[1]=*(u32*)(p+4);
 rawAddress=__lwbrx(words+1,0);
 kind=header&0x70000000;
 size=(header&0xFFFF)<<4;
 s->kind=kind;
 address=rawAddress&0x0FFFFFFF;
 switch(kind){
 case 0x10000000:s->data=p+16;s->size=size;s->next=(u8*)(size+(u32)p)+16;break;
 case 0x30000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0x40000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0:s->data=(u8*)address;s->size=size;s->done=1;break;
 case 0x20000000:s->data=p+16;s->size=size;s->next=(u8*)address;break;
 case 0x50000000:
 s->data=p+16;s->size=size;
 depth=s->depth;
 if(depth<=1){returns[depth]=p+size+16;s->depth=depth+1;s->next=(u8*)address;}else s->done=1;
 break;
 case 0x60000000:
 s->data=p+16;s->size=size;
 switch((s32)s->depth){
 case 0:s->done=1;break;
 case 1:s->depth--;if(returns[s->depth]){s->next=returns[s->depth];returns[s->depth]=0;}else s->done=1;break;
 default:s->done=1;break;
 }
 break;
 case 0x70000000:s->data=p+16;s->size=size;s->done=1;break;
 default:s->done=1;break;
 }
}
static inline s32 StreamNext87C8(Stream87C8 *s){
 u32 address,rawAddress,header,size;
 u8 *p;
 u32 depth;
 u32 words[2];
 s32 kind;
 u8 **returns=s->returns;
 if(s->done)return 0;
 p=s->next;
 s->current=p;
 words[1]=*(u32*)p;
 s->next=p;
 header=__lwbrx(words+1,0);
 words[0]=*(u32*)(p+4);
 rawAddress=__lwbrx(words,0);
 kind=header&0x70000000;
 size=(header&0xFFFF)<<4;
 s->kind=kind;
 address=rawAddress&0x0FFFFFFF;
 switch(kind){
 case 0x10000000:s->data=p+16;s->size=size;s->next=(u8*)(size+(u32)p)+16;break;
 case 0x30000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0x40000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0:s->data=(u8*)address;s->size=size;s->done=1;break;
 case 0x20000000:s->data=p+16;s->size=size;s->next=(u8*)address;break;
 case 0x50000000:
 s->data=p+16;s->size=size;
 depth=s->depth;
 if(depth<=1){returns[depth]=p+size+16;s->depth=depth+1;s->next=(u8*)address;}else s->done=1;
 break;
 case 0x60000000:
 s->data=p+16;s->size=size;
 switch((s32)s->depth){
 case 0:s->done=1;break;
 case 1:s->depth--;if(returns[s->depth]){s->next=returns[s->depth];returns[s->depth]=0;}else s->done=1;break;
 default:s->done=1;break;
 }
 break;
 case 0x70000000:s->data=p+16;s->size=size;s->done=1;break;
 default:s->done=1;break;
 }
 return 1;
}

static inline u16 SwapU16(u16 v) {
    return __lhbrx(&v, 0);
}

#ifdef TARGET_PC
/* PC: the data is native little-endian; the Wii swapped both words and exchanged them */
static inline u64 SwapU64(u64 v) { return v; }
#else
static inline u64 SwapU64(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 a;
    u32 b;

    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(&a, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}
#endif

#ifdef TARGET_PC
/* PC: the data is native little-endian; the Wii swapped both words and exchanged them */
static inline u64 SwapU64Tmp(u64 v) { return v; }
#else
static inline u64 SwapU64Tmp(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 a;
    u32 b;
    u32 hi;
    u32 lo;

    a = ((u32 *)&v)[0];
    lo = __lwbrx(&a, 0);
    r.w[1] = lo;
    b = ((u32 *)&v)[1];
    hi = __lwbrx(&b, 0);
    r.w[0] = hi;
    return r.q;
}
#endif

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1);

#ifdef TARGET_PC
void IzStdMemcpy(void *, const void *, u32);
#else
void IzStdMemcpy(void);
#endif

s32 IzAlloc32(s32 arg0);

s32 IzVif_Fetch32(s32 arg0, s32 **arg1);

s32 IzVif_Fetch16(s32 arg0, u16 **arg1);

s32 IzVu_IsValidContext(u32 arg0);

s32 IzVu_IsValidCounts(s32 arg0, s32 arg1);

s32 IzVu_IsReady(s32 arg0);

s32 IzVu_IsValid(void *arg0);

void IzVu_RegCmd01(void *arg0, u16 *arg1);

u8 IzVu_GetContextIndex(void *arg0);

u8 IzVu_GetRecordIndex(void *arg0);

void fn_803A32C0(void *arg0);

s32 IzVu_CallRecordHandler(s32 arg0, s32 arg1, void (*arg2)());

s32 IzVu_RegCmd02(s32 arg0, s32 arg1);

s32 fn_803A351C(void *arg0, u32 arg1);

s32 IzVu_LoadVec4(void *arg0, void *arg1);

s32 IzVu_LoadVec4Rect(void *arg0, void *arg1);

#pragma auto_inline off

/* (no pragma here: a `#pragma peephole on` would change what the later `#pragma peephole reset` restores) */
/* the high byte of a byte-swapped halfword, bit-reversed: in one expression mwcc's peephole folds the mask+shift of
   the first four terms into one rlwinm but keeps rlwinm+srawi for the last four, as in the ROM */
s32 IzVu_ReverseByteToF32(f32 *arg0, void *arg1) {
    u16 sp8;
    s32 x;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    sp8 = *(u16 *)arg1;
    x = __lhbrx(&sp8, 0);
    *arg0 = (f32)(((x & 0x8000) >> 15) + ((x & 0x4000) >> 13) + ((x & 0x2000) >> 11) + ((x & 0x1000) >> 9) +
                  ((x & 0x800) >> 7) + ((x & 0x400) >> 5) + ((x & 0x200) >> 3) + ((x & 0x100) >> 1));
    return 1;
}

void IzVu_ConvertGsAlpha(s32 high,u32 low,T_fn_803A3C7C_arg1 *arg2) {
s64 type=(s64)(((u64)(u32)high<<32)|low);
switch(type) {
case 138: arg2->f9C=0; arg2->fA0=0; break;
case 106: arg2->f9C=0; arg2->fA0=1; break;
case 137: arg2->f9C=0; arg2->fA0=4; break;
case 70: arg2->f9C=0; arg2->fA0=5; break;
case 153: arg2->f9C=0; arg2->fA0=6; break;
case 86: arg2->f9C=0; arg2->fA0=7; break;
case 9: arg2->f9C=1; arg2->fA0=4; break;
case 25: arg2->f9C=1; arg2->fA0=6; break;
case 136: arg2->f9C=4; arg2->fA0=0; break;
case 72: arg2->f9C=4; arg2->fA0=1; break;
case 68: arg2->f9C=4; arg2->fA0=5; break;
case 2: arg2->f9C=5; arg2->fA0=0; break;
case 1: arg2->f9C=5; arg2->fA0=4; break;
case 152: arg2->f9C=6; arg2->fA0=0; break;
case 88: arg2->f9C=6; arg2->fA0=1; break;
case 84: arg2->f9C=6; arg2->fA0=7; break;
case 146: arg2->f9C=7; arg2->fA0=0; break;
case 17: arg2->f9C=7; arg2->fA0=6; break;
case 69: case 71: case 85:
default: arg2->f9C=4; arg2->fA0=5; break;
}
}

s32 IzVu_SetGsAlpha(u64 *arg0, void *arg1) {

    union {
        u64 q;
        u32 w[2];
    } v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v.q = SwapU64(*arg0);
    IzVu_ConvertGsAlpha(v.w[SWV_W64HI], v.w[SWV_W64LO], arg1); /* PC: word order of the u64 (high word first on the Wii) */
    return 1;
}

s32 IzVu_SetGsClamp(u64 *arg0, T_fn_803A3CF4_arg1 *arg1) {
    extern const u32 lbl_803DB968[4];
    union {
        u64 q;
        u32 w[2];
    } v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v.q = SwapU64Tmp(*arg0);
    arg1->f80 = ((const s32 *)lbl_803DB968)[v.q & 3];
    arg1->f84 = ((const s32 *)lbl_803DB968)[(((u64)v.w[SWV_W64HI] << 32 | v.w[SWV_W64LO]) >> 2) & 3]; /* PC: word order, as above */
    return 1;
}

s32 IzVu_RegCmd05Impl(u16 *arg0, T_fn_803A3D7C_arg1 *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    arg1->f88 = SwapU16(*arg0);
    return 1;
}

s32 IzVu_SetUvRegion(void *arg0, T_fn_803A3DBC_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (IzVu_LoadVec4Rect(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f8C = sp8[0];
    arg1->f90 = sp8[1];
    arg1->f94 = sp8[2] - sp8[0];
    arg1->f98 = sp8[3] - sp8[1];
    return 1;
}

s32 IzVu_RegCmd08Impl(u16 *arg0, T_fn_803A3E4C_arg1 *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (SwapU16(*arg0) == 0) {
        arg1->f18 = 0;
    } else {
        arg1->f18 = 1;
    }
    return 1;
}

s32 IzVu_RegCmd09Impl(u16 *arg0, T_fn_803A3EA0_arg1 *arg1) {
    u32 v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v = SwapU16(*arg0);
    if (v == 0) {
        arg1->f8 = 0;
    } else if (v == 1) {
        arg1->f8 = 2;
    } else {
        arg1->f8 = 1;
    }
    return 1;
}

s32 IzVu_RegCmd10Impl(u16 *arg0, T_fn_803A3F08_arg1 *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (SwapU16(*arg0) == 1) {
        arg1->f7C = 0;
    } else {
        arg1->f7C = 1;
    }
    return 1;
}

s32 IzVu_RegCmd11Impl(void *arg0, T_fn_803A3F60_arg1 *arg1) {
    s32 IzVu_ReverseByteToF32(f32 *, void *);
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (IzVu_ReverseByteToF32(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f6C = sp8[0];
    return 1;
}

s32 IzVu_RegCmd12Impl(void *arg0, T_fn_803A3FC8_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (IzVu_LoadVec4(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f1C = sp8[0];
    arg1->f20 = sp8[1];
    arg1->f24 = sp8[2];
    arg1->f28 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

s32 IzVu_RegCmd13Impl(void *arg0, T_fn_803A4050_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (IzVu_LoadVec4(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f2C = sp8[0];
    arg1->f30 = sp8[1];
    arg1->f34 = sp8[2];
    arg1->f38 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

s32 IzVu_RegCmd14Impl(void *arg0, T_fn_803A40D8_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (IzVu_LoadVec4(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f3C = sp8[0];
    arg1->f40 = sp8[1];
    arg1->f44 = sp8[2];
    arg1->f48 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

s32 IzVu_RegCmd15Impl(void *arg0, T_fn_803A4160_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (IzVu_LoadVec4(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f4C = sp8[0];
    arg1->f50 = sp8[1];
    arg1->f54 = sp8[2];
    arg1->f58 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

#ifdef TARGET_PC
void * IzVu_RegCmd03(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd03(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_SetGsAlpha(u64 *, void *);

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_SetGsAlpha); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_SetGsAlpha);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd04(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd04(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_SetGsClamp(u64 *, T_fn_803A3CF4_arg1 *);

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_SetGsClamp); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_SetGsClamp);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd05(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd05(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd05Impl(u16 *, T_fn_803A3D7C_arg1 *);

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd05Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd05Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd06(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd06(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_SetUvRegion(void *, T_fn_803A3DBC_arg1 *);

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_SetUvRegion); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_SetUvRegion);
#endif
}

s32 IzVu_RegCmd07(S803A31D4 *arg0, const u16 *arg1) {
    u8 t;
    u16 sp8;
    u32 v;

    t = IzVu_GetRecordIndex(&arg0->f2C);
    if (IzVu_IsValidContext(t) == 0) {
        return 0;
    }
    sp8 = *arg1;
    v = __lhbrx(&sp8, 0);
    arg0->f2C.f8[t] = (u16) v;
    arg0->f2C.f10[t] = 1;
    return 1;
}

s32 IzVu_RegCmd16Impl(u16 *arg0, T_fn_803A42A4_arg1 *arg1) {

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (*arg0 == 0) {
        arg1->f6 = 0;
        arg1->f70 = 0.0f;
    } else {
        arg1->f6 = *arg0 - 1;
        arg1->f70 = 1.0f;
    }
    return 1;
}

s32 IzVu_RegCmd17Impl(void *arg0, T_fn_803A42F4_arg1 *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (IzVu_LoadVec4(sp8, arg0) == 0) {
        return 0;
    }
    arg1->f5C = sp8[0];
    arg1->f60 = sp8[1];
    arg1->f64 = sp8[2];
    arg1->f68 = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

s32 IzVu_RegCmd18Impl(u16 *arg0, T_fn_803A437C_arg1 *arg1) {
    u32 temp_r0;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    temp_r0 = SwapU16(*arg0);
    arg1->fA4 = (temp_r0 >> 15) & 1;
    arg1->fA8 = temp_r0 & 0xFFF;
    return 1;
}

#ifdef TARGET_PC
void * IzVu_RegCmd08(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd08(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd08Impl(u16 *, T_fn_803A3E4C_arg1 *);

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd08Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd08Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd09(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd09(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd09Impl(u16 *, T_fn_803A3EA0_arg1 *);

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd09Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd09Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd10(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd10(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd10Impl(u16 *, T_fn_803A3F08_arg1 *);

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd10Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd10Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd11(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd11(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd11Impl();

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd11Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd11Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd12(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd12(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd12Impl();

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd12Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd12Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd13(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd13(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd13Impl();

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd13Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd13Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd14(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd14(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd14Impl();

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd14Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd14Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd15(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd15(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd15Impl();

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd15Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd15Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd16(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd16(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd16Impl();

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd16Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd16Impl);
#endif
}

u32 IzVu_AlignUp(u32 arg0, u32 arg1) {
    if (arg1 != 0) {
        arg0 = arg0 + arg1 - 1;
        arg0 /= arg1;
        arg0 *= arg1;
    }
    return arg0;
}

typedef struct T803A444C_a_elem {
    u8 p0[0x4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 p10[0x4];
    f32 f14;
    f32 f18;
    f32 f1C;
    u8 p20[0x4];
    u8 f24[0x10];
    u8 f34;
    u8 p35[0x3];
    s32 f38;
    u32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    u8 p50[0x4];
} T803A444C_a_elem;
typedef struct T803A444C_a_elem_2 {
    f32 f0;
    f32 f4;
    f32 f8;
    s32 fC;
} T803A444C_a_elem_2;
typedef struct T803A444C_a_elem_4 {
    f32 f0;
    f32 f4;
} T803A444C_a_elem_4;
typedef struct T803A444C_a_elem_6 {
    f32 f0;
    f32 f4;
    f32 f8;
    u8 pC[0x4];
} T803A444C_a_elem_6;
typedef struct T803A444C_a_elem_7 {
    u8 f0[0x10];
    u8 f10[0x4];
    s32 f14;
} T803A444C_a_elem_7;
s32 IzVu_BuildMesh(S803A444C *arg0,u32 count,s32 indices) {
M2C_UNK IzStdMemZero(M2C_UNK,M2C_UNK);
#ifdef TARGET_PC
void IzStdMemcpy(void *, const void *, u32); int memcmp(const void *, const void *, __SIZE_TYPE__); void DCFlushRange(void*,u32);
#else
void IzStdMemcpy(); s32 memcmp(); void DCFlushRange(void*,u32);
#endif
u32 h[14]; u32 unique=0,i; T_fn_803A444C_out *out; T803A444C_a_elem *b;
    T803A444C_a_elem *a; u32 offset,k,j; u32 c; u32 *colors;
IzStdMemZero((s32)h,56);
h[13]=IzVu_AlignUp(56,32); h[2]=h[13]; h[0]=count;
h[13]+=IzVu_AlignUp(count*16,16);
if(!arg0->f78){h[3]=h[13];h[13]+=IzVu_AlignUp(count*4,16);}
if(!arg0->f74){h[4]=h[13];h[13]+=IzVu_AlignUp(count*8,16);}
h[5]=h[13];h[13]+=IzVu_AlignUp(count*16,16);
if(arg0->f44){h[6]=h[13];h[13]+=IzVu_AlignUp(count*8,16);}
if(*(s32*)arg0->f4){
for(i=0;i<count;i++){
for(j=0;j<unique;j++){
a=&arg0->f4[j];b=&arg0->f4[i];
if(a->f38==b->f38&&!memcmp(a->f24,b->f24,16)&&!memcmp(&a->f34,&b->f34,4))break;
}
arg0->f14[i]=j;
if(unique==j){
if(i!=j){
offset=j*sizeof(T803A444C_a_elem);
IzStdMemcpy(((T803A444C_a_elem *)((u8 *)arg0->f4+offset))->f24,arg0->f4[i].f24,16);
IzStdMemcpy(&((T803A444C_a_elem *)((u8 *)arg0->f4+offset))->f34,&arg0->f4[i].f34,4);
((T803A444C_a_elem *)((u8 *)arg0->f4+offset))->f38=arg0->f4[i].f38;
} unique++;
}}
h[9]=unique;h[10]=h[13];h[13]+=IzVu_AlignUp(unique*24,16);
}
h[7]=indices;h[8]=h[13];h[13]+=IzVu_AlignUp(indices*2,32);
out=(T_fn_803A444C_out *)IzAlloc32(h[13]);
if(h[2])h[2]=(u32)((u8 *)out+h[2]);
if(h[3])h[3]=(u32)((u8 *)out+h[3]);
if(h[4])h[4]=(u32)((u8 *)out+h[4]);
if(h[5])h[5]=(u32)((u8 *)out+h[5]);
if(h[6])h[6]=(u32)((u8 *)out+h[6]);
if(h[10])h[10]=(u32)((u8 *)out+h[10]);
if(h[8])h[8]=(u32)((u8 *)out+h[8]);
IzStdMemcpy(out,h,56);out->f4=0;
for(i=0;i<count;i++){
out->f8[i].f0=arg0->f4[i].f4;
out->f8[i].f4=arg0->f4[i].f8;
out->f8[i].f8=arg0->f4[i].fC;
if(unique) out->f8[i].fC=arg0->f14[i]; else out->f8[i].fC=arg0->f4[i].f34;
if(i&&out->f8[i-1].fC!=out->f8[i].fC)(out)->f4++;
colors=out->fC;
if(colors){
c=arg0->f4[i].f3C;
colors[i]=SWV_SWAP32(c, ((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)));
}
if(out->f10){
out->f10[i].f0=arg0->f4[i].f40;
out->f10[i].f4=arg0->f4[i].f44;
if(out->f18){
out->f18[i].f0=arg0->f4[i].f48;
out->f18[i].f4=arg0->f4[i].f4C;
}}
if(out->f14){
out->f14[i].f0=arg0->f4[i].f14;
out->f14[i].f4=arg0->f4[i].f18;
out->f14[i].f8=arg0->f4[i].f1C;
}}
for(k=0;k<unique;k++){
IzStdMemcpy(out->f28[k].f0,arg0->f4[k].f24,16);
IzStdMemcpy(out->f28[k].f10,&arg0->f4[k].f34,4);
out->f28[k].f14=arg0->f4[k].f38;
}
for(i=0;i<(u32)indices;i++)(out)->f20[i]=arg0->fC[i];
DCFlushRange(out,out->f34);return (s32)out;
}

s32 IzVu_CommitBatch(S803A31D4 *arg0, s32 arg1, s32 arg2) {
    arg0->f1D8 = (s32) (arg0->f1D8 + 1);
    return 1;
}

s32 IzVu_FlushBatch(S803A31D4 *arg0) {
    s32 result;

    result = IzVu_CommitBatch(arg0, arg0->f8, arg0->f10);
    arg0->f8 = 0;
    arg0->f10 = 0;
    return result;
}

s32 IzVu_FlushMesh(S803A444C *arg0) {
    s32 result;

    result = IzVu_BuildMesh(arg0, arg0->f8, arg0->f10);
    arg0->f8 = 0;
    arg0->f10 = 0;
    return result;
}

#ifdef TARGET_PC
void * IzVu_RegCmd17(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd17(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd17Impl();

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd17Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd17Impl);
#endif
}

#ifdef TARGET_PC
void * IzVu_RegCmd18(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzVu_RegCmd18(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzVu_CallRecordHandler(s32, s32, void (*)());
    s32 IzVu_RegCmd18Impl();

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd18Impl); /* PC: the PPC returned its r3 */
#else
    IzVu_CallRecordHandler(arg0, arg1, (void (*)()) IzVu_RegCmd18Impl);
#endif
}

s32 IzVu_FindIndex(u32 arg0, const u16 *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        if (arg0 == arg1[i]) {
            break;
        }
    }
    return i;
}

#pragma use_lmw_stmw on

s32 IzVu_SplitBatch(S803A31D4 *arg0) {
    T803A5C04_obj buf[2];
    T803A5C04_obj *entries;
    T803A5C04_obj *d;
    s32 i, kept, result;
    s32 count, index, start, j, s, found;
    u16 v;

    result = 0;
    if (IzVu_IsReady((s32)arg0) != 0) {
        count = arg0->f8;
        index = arg0->f10;
        if (count >= 0 && index >= 3) {
            result = IzVu_CommitBatch(arg0, count, index);
            kept = 0;
            start = index - 2;
            for (i = 0, s = start; i < 2; i++, s++) {
                arg0->f1C[i] = arg0->f1C[s];
                v = arg0->fC[s];
                found = (u16)IzVu_FindIndex(v, &arg0->fC[start], i);
                if (found == i) {
                    entries = arg0->f4;
                    buf[kept].f0 = entries[v].f0;
                    buf[kept].f4 = entries[v].f4;
                    arg0->fC[i] = (u16)kept;
                    kept++;
                } else {
                    arg0->fC[i] = arg0->fC[found];
                }
            }
            for (j = 0; j < kept; j++) {
                d = arg0->f4 + j;
                d->f0 = buf[j].f0;
                d->f4 = buf[j].f4;
            }
            arg0->f8 = kept;
            arg0->f10 = 2;
        }
    }
    return result;
}

s32 IzVu_AddVertex(S803A31D4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
    s32 IzVu_IsValid(void *arg0);
#else
    s32 IzVu_IsValid();
#endif
    s32 n;

    if (IzVu_IsValid(arg0) == 0 || arg1 == 0) {
        return 0;
    }
    if (arg0->f1CC(&arg0->f4[arg0->f8], arg1, arg3, (s32)&arg0->f2C) == 0) {
        return 0;
    }
    n = arg0->f8;
    arg0->f8 = n + 1;
    arg0->fC[arg0->f10] = n;
    arg0->f1C[arg0->f10] = arg2;
    arg0->f10++;
    return 1;
}

s32 IzVu_EndStrip(S803A31D4 *arg0) {
#ifdef TARGET_PC
    s32 IzVu_FlushBatch(S803A31D4 *);
#else
    s32 IzVu_FlushBatch();
#endif
    s32 var_r0;

    var_r0 = 0;
    if (arg0 != NULL) {
        if ((s32) arg0->f10 >= 0xFFF9) {
#ifdef TARGET_PC
            var_r0 = IzVu_FlushBatch(arg0); /* PC: r3 still holds arg0 */
#else
            var_r0 = IzVu_FlushBatch();
#endif
        } else {
            arg0->f20 = 1;
            var_r0 = 1;
        }
    }
    return var_r0;
}

s32 IzVu_RestartStrip(S803A31D4 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 IzVu_AddVertex(S803A31D4 *,s32,s32,s32);
s32 oldCount=arg0->f10;
s32 oldVertex=arg0->f8;
if(oldCount&1) {
arg0->fC[oldCount]=arg0->fC[(u32)(oldCount-1)];
arg0->fC[(u32)(arg0->f10+1)]=arg0->fC[(u32)(arg0->f10-1)];
arg0->fC[(u32)(arg0->f10+2)]=arg0->f8;
arg0->f10+=3;
} else {
arg0->fC[oldCount]=arg0->fC[(u32)(oldCount-1)];
arg0->fC[(u32)(arg0->f10+1)]=arg0->f8;
arg0->f10+=2;
}
if(!IzVu_AddVertex(arg0,arg1,arg2,arg3)) {
arg0->f8=oldVertex;
arg0->f10=oldCount;
return 0;
}
return 1;
}

s32 IzVu_ProcessVertex(S803A31D4 *arg0,s32 arg1,s32 arg2,s32 arg3) {
#ifdef TARGET_PC
s32 IzVu_IsValid(void *arg0);
#else
s32 IzVu_IsValid();
#endif
s32 IzVu_SplitBatch(S803A31D4 *);
s32 IzVu_AddVertex(S803A31D4 *,s32,s32,s32);
s32 IzVu_RestartStrip(S803A31D4 *,s32,s32,s32);
#ifdef TARGET_PC
if(!IzVu_IsValid(arg0) || !arg1) return 0; /* PC: r3 still holds arg0 */
#else
if(!IzVu_IsValid() || !arg1) return 0;
#endif
if(arg0->f20) {
arg0->f20=0;
if(arg0->f8>0) {
switch(IzVu_RestartStrip(arg0,arg1,arg2,arg3)) {
case 1:
if((u32)(arg2&0xA000)==0xA000U) return IzVu_EndStrip(arg0);
return 1;
case 2:
if(arg0->f10>=3) IzVu_FlushBatch(arg0);
else {arg0->f8=0;arg0->f10=0;}
break;
default:return 0;
}
}
}
if(!IzVu_AddVertex(arg0,arg1,arg2,arg3)) return 0;
if((u32)(arg2&0xA000)==0xA000U) return IzVu_EndStrip(arg0);
if(arg0->f10>=0xFFFF && !IzVu_SplitBatch(arg0)) return 0;
return 1;
}

s32 IzVu_SetSkinMode(s32 *arg0, s32 arg1, s32 arg2) {
    if ((arg0 == NULL) || (arg2 == 0)) {
        return 0;
    }
    *arg0 = arg1;
    return 1;
}

s32 IzVu_CountWeights(T803A922C_arg0 *arg0) {
    s32 var_r4;

    if (arg0 == NULL) {
        return 0;
    }
    var_r4 = 3;
    if ((s32) arg0->fC == 0) {
        var_r4 = 2;
        if ((s32) arg0->f8_1 == 0) {
            var_r4 = 1;
            if ((s32) arg0->f4_1 == 0) {
                var_r4 = 0;
                if ((s32) arg0->f0_1 == 0) {
                    var_r4 = -1;
                }
            }
        }
    }
    return var_r4 + 1;
}

u8 IzVu_GetBoneIndex(u32 arg0) {
    return (arg0 >> 2U) & 0xF;
}

void IzVu_CalcWeights(T803A5454_a *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32)) {
    f32 w[4];
    f32 sum;
    s32 i;

    sum = 0.0f;
    for (i = 0; i < arg2 - 1; i++) {
        w[i] = arg3(arg1[i]);
        sum += w[i];
    }
    w[i++] = 1.0f - sum;
    for (; i < 4; i++) {
        w[i] = 0.0f;
    }
    arg0->f20 = w[0];
    arg0->f24 = w[1];
    arg0->f28 = w[2];
    arg0->f2C = w[3];
}

s32 IzVu_ParseSkinWeights(T803A5454_a *arg0, T803A922C_arg0 *arg1, u8 arg2, f32 (*arg3)(s32)) {
    u32 *p;
    s32 count, i;
    if(arg0==0 || arg1==NULL) return 0;
    count=IzVu_CountWeights(arg1);
    arg0->f34=count;
    p=(u32 *)arg1+1;
    i=1;
    arg0->f30_1=arg2;
    for(;i<count;p++) { u8 value=IzVu_GetBoneIndex(*p); arg0->f30[i++]=value; }
    for(;(u32)i<4;) (arg0)->f30[i++]=0;
    IzVu_CalcWeights((void *)arg0,(u32 *)arg1,count,(f32 (*)(u32))arg3);
    return count;
}

#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 IzVuPkt_ParseSkinWeights(T803A5454_a *arg0,T803A922C_arg0 *arg1, f32 (*arg2)(s32)) {
    s32 count, i;
    if(arg0==0 || (s32)arg1==0) return 0;
    count=IzVu_CountWeights(arg1);
    arg0->f34=count;
    for(i=0;i<count;i++) arg0->f30[i]=i;
    for(;(u32)i<4;) arg0->f30[i++]=0;
    IzVu_CalcWeights((void *)arg0,(u32 *)arg1,count,(f32 (*)(u32))arg2);
    return count;
}
#pragma opt_strength_reduction reset

/* ---- merged from text_803A5770.c ---- */

f32 IzVu_Fixed23ToF32(s32 arg0) {

    return (f32) (arg0 & ~0x3F) / 8388608.0f;
}

f32 IzVu_Fixed15ToF32(s32 arg0) {

    return (f32) (arg0 & ~0x3F) / 32768.0f;
}

/* ---- merged from text_803A57D8.c ---- */

f32 IzVu_BitsToF32(s32 arg0) {
    union {
        s32 i;
        f32 f;
    } u;

    u.i = arg0;
    return u.f;
}

u8 IzVu_GetRigidBoneIndex(u32 arg0) {
    return (u8) (arg0 >> 0x10U);
}

void IzVu_ClearTexCoord(T803A5454_a *arg0) {
    arg0->f3C = (f32) 0.0f;
    arg0->f40 = (f32) 0.0f;
    arg0->f44 = (f32) 0.0f;
    arg0->f48 = (f32) 0.0f;
}

#ifdef TARGET_PC
void fn_803A580C(void *arg0) { /* PC: callers pass r3 (unused) */
#else
void fn_803A580C(void) {
#endif
}

void fn_803A5810(T803A5454_a *arg0) {
    arg0->f0 = (f32) 0.0f;
    arg0->f4 = (f32) 0.0f;
    arg0->f8 = (f32) 0.0f;
}

void IzVu_SetRigidWeight(T803A5454_a *arg0, u8 arg1) {
    arg0->f30_1 = arg1;
    arg0->f31 = 0;
    arg0->f32 = 0;
    arg0->f33 = 0;
    arg0->f20 = (f32) 1.0f;
    arg0->f24 = (f32) 0.0f;
    arg0->f28 = (f32) 0.0f;
    arg0->f34 = 0;
}

void IzVu_CountVertexStats(T803A5454_a *arg0) {
    extern s32 gIzVuVertexStats;
    if ((u32) ((u32) arg0->f38 >> 0x18U) < 0xC8U) {
        gIzVuVertexStats += 1;
    }
    if (arg0->f3C > 1.0f) {
        gIzVuVertexStats += 1;
    }
    if (arg0->f40 > 1.0f) {
        gIzVuVertexStats += 1;
    }
}

/* ---- merged from text_803A58AC.c ---- */

f32 IzVu_Fixed12ToF32(s32 arg0, s32 arg1) {
    f32 var_f1;

    if (lbl_80570C2C) {
        var_f1 = 0.0f;
    }
    var_f1 = (f32) arg0 / 4096.0f;
    if (var_f1 > 2.0f) {
        var_f1 = (f32) arg0 / 4096.0f;
    }
    return var_f1;
}

/* ---- merged from text_803A5904.c ---- */

M2C_UNK IzVu_ProcPrimType01_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    u32 x;
    f32 c[4];
    u32 t[20];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;
    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x50);
        p = t;
        for (i = 0; i < 20; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[4];
        arg0->f4 = *(f32 *) &t[5];
        arg0->f8 = *(f32 *) &t[6];
        arg0->f10 = *(f32 *) &t[0];
        arg0->f14 = *(f32 *) &t[1];
        arg0->f18 = *(f32 *) &t[2];
        IzVu_ParseSkinWeights(arg0, (T803A922C_arg0 *)(&t[8]), IzVu_GetBoneIndex(t[8]), IzVu_Fixed23ToF32);
        c[3] = *(f32 *)&t[15];
        fb = *(f32 *)&t[14];
        fg = *(f32 *)&t[13];
        c[0] = *(f32 *)&t[12];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        arg0->f38 = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = *(f32 *) &t[16];
        arg0->f40 = *(f32 *) &t[17];
        arg0->f44 = *(f32 *) &t[18];
        arg0->f48 = *(f32 *) &t[19];
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

M2C_UNK IzVu_ProcPrimType01_Rigid(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    u32 x;
    f32 c[4];
    u32 t[16];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;
    if (arg0 != 0 && arg1 != 0) {
        IzStdMemcpy(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[4];
        arg0->f4 = *(f32 *) &t[5];
        arg0->f8 = *(f32 *) &t[6];
        arg0->f10 = *(f32 *) &t[0];
        arg0->f14 = *(f32 *) &t[1];
        arg0->f18 = *(f32 *) &t[2];
        IzVu_SetRigidWeight((void *) arg0, IzVu_GetContextIndex((void *) arg2));
        c[3] = *(f32 *)&t[11];
        fb = *(f32 *)&t[10];
        fg = *(f32 *)&t[9];
        c[0] = *(f32 *)&t[8];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        arg0->f38 = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = *(f32 *) &t[12];
        arg0->f40 = *(f32 *) &t[13];
        arg0->f44 = *(f32 *) &t[14];
        arg0->f48 = *(f32 *) &t[15];
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

s32 IzVu_ProcPrimType01(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType01_Skinned(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType01_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType01_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

/* ---- merged from text_803A5CBC.c ---- */

M2C_UNK IzVu_ProcPrimType10_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    f32 IzVu_Fixed12ToF32();
    u32 x;
    u32 t[20];
    u32 *p;
    s32 i;
    if (arg0 && arg1 && arg2) {
        IzStdMemcpy(t,arg1,0x50);
        p=t;
        for(i=0;i<20;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
        arg0->f0=*(f32 *)&t[4];
        arg0->f4=*(f32 *)&t[5];
        arg0->f8=*(f32 *)&t[6];
        arg0->f10=(f32)(s32)t[0]/32768.0f;
        arg0->f14=(f32)(s32)t[1]/32768.0f;
        arg0->f18=(f32)(s32)t[2]/32768.0f;
        IzVu_ParseSkinWeights(arg0,(T803A922C_arg0 *)(&t[8]),IzVu_GetBoneIndex(t[8]),IzVu_Fixed23ToF32);
        arg0->f38=((t[12]&255) | (t[13]&255)<<8) | (t[15]<<24 | (t[14]&255)<<16);
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C=IzVu_Fixed12ToF32(t[16],0);
        arg0->f40=IzVu_Fixed12ToF32(t[17],0);
        arg0->f44=IzVu_Fixed12ToF32(t[18],0);
        arg0->f48=IzVu_Fixed12ToF32(t[19],0);
        arg0->f4C=t[3];
        IzVu_CountVertexStats(arg0);
    }
}

M2C_UNK IzVu_ProcPrimType10_Rigid(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    f32 IzVu_Fixed12ToF32();
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;
    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *)&t[4];
        arg0->f4 = *(f32 *)&t[5];
        arg0->f8 = *(f32 *)&t[6];
        arg0->f10 = (f32)(s32)t[0] / 32768.0f;
        arg0->f14 = (f32)(s32)t[1] / 32768.0f;
        arg0->f18 = (f32)(s32)t[2] / 32768.0f;
        IzVu_SetRigidWeight((void *)arg0, IzVu_GetContextIndex((void *)arg2));
        arg0->f38 = ((t[8] & 0xFF) | ((t[9] & 0xFF) << 8)) | ((t[11] << 24) | ((t[10] & 0xFF) << 16));
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = IzVu_Fixed12ToF32(t[12], 0);
        arg0->f40 = IzVu_Fixed12ToF32(t[13], 0);
        arg0->f44 = IzVu_Fixed12ToF32(t[14], 1);
        arg0->f48 = IzVu_Fixed12ToF32(t[15], 1);
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

/* ---- merged from text_803A6004.c ---- */

s32 IzVu_ProcPrimType10(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType10_Skinned(T803A5454_a *, s32, s32);
    M2C_UNK IzVu_ProcPrimType10_Rigid(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType10_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType10_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

M2C_UNK IzVu_ProcPrimType2_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[4];
        arg0->f4 = *(f32 *) &t[5];
        arg0->f8 = *(f32 *) &t[6];
        arg0->f10 = *(f32 *) &t[0];
        arg0->f14 = *(f32 *) &t[1];
        arg0->f18 = *(f32 *) &t[2];
        IzVu_ParseSkinWeights(arg0, (T803A922C_arg0 *)(&t[8]), IzVu_GetBoneIndex(t[8]), IzVu_Fixed23ToF32);
        arg0->f38 = -1;
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = *(f32 *) &t[12];
        arg0->f40 = *(f32 *) &t[13];
        arg0->f44 = *(f32 *) &t[14];
        arg0->f48 = *(f32 *) &t[15];
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

M2C_UNK IzVu_ProcPrimType2_Rigid(T803A5454_a *arg0,s32 arg1,s32 arg2) {
#ifdef TARGET_PC
 void IzStdMemcpy(void *, const void *, u32);
#else
 void IzStdMemcpy();
#endif
#ifdef TARGET_PC
 void fn_803A580C(void *);
#else
 void fn_803A580C();
#endif
 void IzVu_ClearTexCoord();
 void IzVu_CountVertexStats();
 u32 x,t[12],*p;
 s32 i;
 if(arg0!=0 && arg1!=0 && arg2!=0) {
 IzStdMemcpy(t,arg1,0x30);
 p=t;
 for(i=0;i<12;i++) {x=*p;*p=__lwbrx(&x,0);p++;}
 arg0->f0=*(f32*)&t[4];
 arg0->f4=*(f32*)&t[5];
 arg0->f8=*(f32*)&t[6];
 arg0->f10=*(f32*)&t[0];
 arg0->f14=*(f32*)&t[1];
 arg0->f18=*(f32*)&t[2];
 IzVu_SetRigidWeight((void*)arg0,IzVu_GetContextIndex((void*)arg2));
 arg0->f38=-1;
 fn_803A580C(arg0);
 IzVu_ClearTexCoord(arg0);
 arg0->f3C=*(f32*)&t[8];
 arg0->f40=*(f32*)&t[9];
 arg0->f44=*(f32*)&t[10];
 arg0->f48=*(f32*)&t[11];
 arg0->f4C=t[3];
 IzVu_CountVertexStats(arg0);
 }
}

s32 IzVu_ProcPrimType2(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType2_Skinned(T803A5454_a *, s32, s32);
    M2C_UNK IzVu_ProcPrimType2_Rigid(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType2_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType2_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

void IzVu_ProcPrimType3_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
    void fn_803A5810();
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    u32 x;
    f32 c[4];
    u32 t[16];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[0];
        arg0->f4 = *(f32 *) &t[1];
        arg0->f8 = *(f32 *) &t[2];
        fn_803A5810((s32)&arg0->f10);
        IzVu_ParseSkinWeights(arg0, (T803A922C_arg0 *)(&t[4]), IzVu_GetBoneIndex(t[4]), IzVu_Fixed23ToF32);
        c[3] = *(f32 *)&t[11];
        fb = *(f32 *)&t[10];
        fg = *(f32 *)&t[9];
        c[0] = *(f32 *)&t[8];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        arg0->f38 = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = *(f32 *) &t[12];
        arg0->f40 = *(f32 *) &t[13];
        arg0->f44 = *(f32 *) &t[14];
        arg0->f48 = *(f32 *) &t[15];
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

M2C_UNK IzVu_ProcPrimType3_Rigid(T803A5454_a *arg0,s32 arg1,s32 arg2) {
#ifdef TARGET_PC
void IzStdMemcpy(void *, const void *, u32);
#else
void IzStdMemcpy();
#endif
void fn_803A5810();
#ifdef TARGET_PC
void fn_803A580C(void *);
#else
void fn_803A580C();
#endif
void IzVu_ClearTexCoord();
void IzVu_CountVertexStats();
u32 t[12];
f32 c[4];
u32 x;
u32 *p;
s32 i;
s32 ig, ir;
f32 fg, fb;
if(arg0 && arg1 && arg2) {
IzStdMemcpy(t,arg1,0x30);
p=t;
for(i=0;i<12;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
arg0->f0=*(f32*)&t[0];
arg0->f4=*(f32*)&t[1];
arg0->f8=*(f32*)&t[2];
fn_803A5810((s32)&arg0->f10);
IzVu_SetRigidWeight((void*)arg0,IzVu_GetContextIndex((void*)arg2));
c[3] = *(f32 *)&t[7];
fb = *(f32 *)&t[6];
fg = *(f32 *)&t[5];
c[0] = *(f32 *)&t[4];
c[1] = fg;
c[2] = fb;
ir = (s32)(255.0f * c[0]);
ig = (s32)(255.0f * fg);
arg0->f38 = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
    (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
fn_803A580C(arg0);
IzVu_ClearTexCoord(arg0);
arg0->f3C=*(f32*)&t[8];
arg0->f40=*(f32*)&t[9];
arg0->f44=*(f32*)&t[10];
arg0->f48=*(f32*)&t[11];
arg0->f4C=t[3];
IzVu_CountVertexStats(arg0);
}
}

s32 IzVu_ProcPrimType3(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType3_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType3_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

M2C_UNK IzVu_ProcPrimType11_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
    void fn_803A5810();
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    f32 IzVu_Fixed12ToF32();
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;
    if (arg0 && arg1 && arg2) {
        IzStdMemcpy(t,arg1,0x40);
        p=t;
        for(i=0;i<16;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
        arg0->f0=*(f32 *)&t[0];
        arg0->f4=*(f32 *)&t[1];
        arg0->f8=*(f32 *)&t[2];
        fn_803A5810((s32)&arg0->f10);
        IzVu_ParseSkinWeights(arg0,(T803A922C_arg0 *)(&t[4]),IzVu_GetBoneIndex(t[4]),IzVu_Fixed15ToF32);
        arg0->f38=((t[8]&255) | (t[9]&255)<<8) | (t[11]<<24 | (t[10]&255)<<16);
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C=IzVu_Fixed12ToF32(t[12],0);
        arg0->f40=IzVu_Fixed12ToF32(t[13],0);
        arg0->f44=IzVu_Fixed12ToF32(t[14],0);
        arg0->f48=IzVu_Fixed12ToF32(t[15],0);
        arg0->f4C=t[3];
        IzVu_CountVertexStats(arg0);
    }
}

M2C_UNK IzVu_ProcPrimType11_Rigid(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    void fn_803A5810();
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    f32 IzVu_Fixed12ToF32();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[0];
        arg0->f4 = *(f32 *) &t[1];
        arg0->f8 = *(f32 *) &t[2];
        fn_803A5810((s32)&arg0->f10);
        IzVu_SetRigidWeight((void *) arg0, IzVu_GetContextIndex((void *) arg2));
        arg0->f38 = ((t[4] & 0xFF) | ((t[5] & 0xFF) << 8)) | ((t[7] << 24) | ((t[6] & 0xFF) << 16));
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = IzVu_Fixed12ToF32(t[8], 0);
        arg0->f40 = IzVu_Fixed12ToF32(t[9], 0);
        arg0->f44 = IzVu_Fixed12ToF32(t[10], 0);
        arg0->f48 = IzVu_Fixed12ToF32(t[11], 0);
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

s32 IzVu_ProcPrimType11(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType11_Skinned(T803A5454_a *, s32, s32);
    M2C_UNK IzVu_ProcPrimType11_Rigid(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType11_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType11_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

M2C_UNK IzVu_ProcPrimType4_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
    void fn_803A5810();
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[0];
        arg0->f4 = *(f32 *) &t[1];
        arg0->f8 = *(f32 *) &t[2];
        fn_803A5810((s32)&arg0->f10);
        IzVu_ParseSkinWeights(arg0, (T803A922C_arg0 *)(&t[4]), IzVu_GetBoneIndex(t[4]), IzVu_Fixed23ToF32);
        arg0->f38 = -1;
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = *(f32 *) &t[8];
        arg0->f40 = *(f32 *) &t[9];
        arg0->f44 = *(f32 *) &t[10];
        arg0->f48 = *(f32 *) &t[11];
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

M2C_UNK IzVu_ProcPrimType4_Rigid(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    void fn_803A5810();
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[0];
        arg0->f4 = *(f32 *) &t[1];
        arg0->f8 = *(f32 *) &t[2];
        fn_803A5810((s32)&arg0->f10);
        IzVu_SetRigidWeight((void *) arg0, IzVu_GetContextIndex((void *) arg2));
        arg0->f38 = -1;
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = *(f32 *) &t[4];
        arg0->f40 = *(f32 *) &t[5];
        arg0->f44 = *(f32 *) &t[6];
        arg0->f48 = *(f32 *) &t[7];
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

s32 IzVu_ProcPrimType4(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType4_Skinned(T803A5454_a *, s32, s32);
    M2C_UNK IzVu_ProcPrimType4_Rigid(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType4_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType4_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

M2C_UNK IzVu_ProcPrimType5_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[4];
        arg0->f4 = *(f32 *) &t[5];
        arg0->f8 = *(f32 *) &t[6];
        arg0->f10 = *(f32 *) &t[0];
        arg0->f14 = *(f32 *) &t[1];
        arg0->f18 = *(f32 *) &t[2];
        IzVu_ParseSkinWeights(arg0, (T803A922C_arg0 *)(&t[8]), IzVu_GetBoneIndex(t[8]), IzVu_Fixed23ToF32);
        arg0->f38 = -1;
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f4C = t[3];
    }
}

M2C_UNK IzVu_ProcPrimType5_Rigid(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[4];
        arg0->f4 = *(f32 *) &t[5];
        arg0->f8 = *(f32 *) &t[6];
        arg0->f10 = *(f32 *) &t[0];
        arg0->f14 = *(f32 *) &t[1];
        arg0->f18 = *(f32 *) &t[2];
        IzVu_SetRigidWeight((void *) arg0, IzVu_GetContextIndex((void *) arg2));
        arg0->f38 = -1;
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f4C = t[3];
    }
}

s32 IzVu_ProcPrimType5(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType5_Skinned(T803A5454_a *, s32, s32);
    M2C_UNK IzVu_ProcPrimType5_Rigid(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType5_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType5_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

M2C_UNK IzVu_ProcPrimType6_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
    void fn_803A5810();
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[0];
        arg0->f4 = *(f32 *) &t[1];
        arg0->f8 = *(f32 *) &t[2];
        fn_803A5810((s32)&arg0->f10);
        IzVu_ParseSkinWeights(arg0, (T803A922C_arg0 *)(&t[4]), IzVu_GetBoneIndex(t[4]), IzVu_Fixed23ToF32);
        arg0->f38 = -1;
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f4C = t[3];
    }
}

M2C_UNK IzVu_ProcPrimType6_Rigid(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    void fn_803A5810();
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    u32 x;
    u32 t[4];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x10);
        p = t;
        for (i = 0; i < 4; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[0];
        arg0->f4 = *(f32 *) &t[1];
        arg0->f8 = *(f32 *) &t[2];
        fn_803A5810((s32)&arg0->f10);
        IzVu_SetRigidWeight((void *) arg0, IzVu_GetContextIndex((void *) arg2));
        arg0->f38 = -1;
        fn_803A580C(arg0);
        IzVu_ClearTexCoord(arg0);
        arg0->f4C = t[3];
    }
}

s32 IzVu_ProcPrimType6(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType6_Skinned(T803A5454_a *, s32, s32);
    M2C_UNK IzVu_ProcPrimType6_Rigid(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType6_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType6_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

/* ---- merged from text_803A7214.c ---- */

#pragma push
#pragma push
#pragma opt_strength_reduction off

void IzVu_ProcPrimType7_Vertex(T803A5454_a *arg0, const T_fn_803A73D0_p *arg1, T_fn_803A7214_arg2 *arg2) {
#ifdef TARGET_PC
void fn_803A580C(void *);
#else
void fn_803A580C();
#endif
f32 IzVu_Fixed12ToF32();
f32 uv[4];
u32 count;
s32 offset;
u8 i;
if(arg0 && arg1 && arg2){
struct {f32 value;} a;
f32 b,c;
u32 color;
f32 y,x,z;
x=arg1->f0; y=arg1->f4; z=arg1->f8;
a.value=(f32)arg1->f10/32768.0f;
b=(f32)arg1->f14/32768.0f;
c=(f32)arg1->f18/32768.0f;
color=((arg1->f30&255)|((arg1->f34&255)<<8))|((arg1->f3C<<24)|((arg1->f38&255)<<16));
arg0->f0=x; arg0->f4=y; arg0->f8=z;
arg0->f10=a.value;arg0->f38=color;arg0->f18=c;arg0->f14=b;
fn_803A580C(arg0);IzVu_ClearTexCoord((void*)arg0);
uv[0]=IzVu_Fixed12ToF32(arg1->f40,1);
uv[1]=IzVu_Fixed12ToF32(arg1->f44,1);
uv[2]=IzVu_Fixed12ToF32(arg1->f50,1);
uv[3]=IzVu_Fixed12ToF32(arg1->f54,1);
count=0;offset=0;
for(i=0;i<arg2->f34;i++){
if(fn_803A351C((void*)arg2,i)){
arg0->uv[i][0]=uv[offset];
arg0->uv[i][1]=uv[offset+1];
count++;offset+=2;if(count>=2)break;
}}
arg0->f4C=arg1->fC;IzVu_CountVertexStats((void*)arg0);
}}

/* ---- merged from text_803A73D0.c ---- */

M2C_UNK IzVu_ProcPrimType7_Skinned(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    void IzVu_ProcPrimType7_Vertex();
    M2C_UNK IzVu_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, u8, f32 (*)(s32));
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != NULL && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        IzVu_ProcPrimType7_Vertex(arg0, t, arg2);
        IzVu_ParseSkinWeights(arg0, (T803A922C_arg0 *)(&t[8]), IzVu_GetBoneIndex(t[8]), IzVu_Fixed23ToF32);
    }
}
#pragma pop

M2C_UNK IzVu_ProcPrimType7_Rigid(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    void IzVu_ProcPrimType7_Vertex();
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        IzVu_ProcPrimType7_Vertex(arg0, t, arg2);
        IzVu_SetRigidWeight((void *) arg0, IzVu_GetRigidBoneIndex(t[3]));
    }
}

s32 IzVu_ProcPrimType7(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType7_Skinned(T803A5454_a *, s32, s32);
    M2C_UNK IzVu_ProcPrimType7_Rigid(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        IzVu_ProcPrimType7_Skinned(&arg0->f4, arg1, arg3);
    } else {
        IzVu_ProcPrimType7_Rigid(&arg0->f4, arg1, arg3);
    }
    return 1;
}

/* ---- merged from text_803A75E4.c ---- */

M2C_UNK IzVu_ProcPrimType13_Rigid(T803A5454_a *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    void IzVu_ClearTexCoord();
    void IzVu_CountVertexStats();
    f32 IzVu_Fixed12ToF32();
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        IzStdMemcpy(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        arg0->f0 = *(f32 *) &t[0];
        arg0->f4 = *(f32 *) &t[1];
        arg0->f8 = *(f32 *) &t[2];
        {
            f32 d = 32768.0f;
            arg0->f10 = (f32) (s32) t[4] / 32768.0f;
            arg0->f14 = (f32) (s32) t[5] / 32768.0f;
            arg0->f18 = (f32) (s32) t[6] / 32768.0f;
        }
        IzVu_SetRigidWeight((void *) arg0, IzVu_GetContextIndex((void *) arg2));
        arg0->f38 = ((t[8] & 0xFF) | ((t[9] & 0xFF) << 8)) | ((t[11] << 24) | ((t[10] & 0xFF) << 16));
        IzVu_ClearTexCoord(arg0);
        arg0->f3C = IzVu_Fixed12ToF32(t[20], 1);
        arg0->f40 = IzVu_Fixed12ToF32(t[21], 1);
        arg0->f4C = t[3];
        IzVu_CountVertexStats(arg0);
    }
}

/* ---- merged from text_803A7760.c ---- */

s32 IzVu_ProcPrimType13(T803A5C04_obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVu_ProcPrimType13_Rigid(T803A5454_a *, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (IzVu_SetSkinMode(&arg0->f0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        return 0;
    }
    IzVu_ProcPrimType13_Rigid(&arg0->f4, arg1, arg3);
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

/* command block: four tag words, then one 0x10-byte argument record per tag */
typedef struct T803A780C_blk { u32 tags[4]; u8 data[3][0x10]; } T803A780C_blk;
s32 IzVu_ProcessRegs(S803A31D4 *arg0,T803A780C_blk *arg1,u32 unused){
s32 raw;
u32 *tags=arg1->tags;
u8 *data=arg1->data[0];
s32 i;
for(i=0;i<3;i++,tags++,data+=0x10){
raw=*tags;
switch(__lwbrx(&raw,0)){
case 0:break;
case 1:IzVu_RegCmd01(&arg0->f2C,(u16*)data);break;
case 2:if(!((s32 (*)(void*,void*))IzVu_RegCmd02)(arg0,data))return 0;break;
case 3:if(!((s32 (*)(void*,void*))IzVu_RegCmd03)(arg0,data))return 0;break;
case 4:if(!((s32 (*)(void*,void*))IzVu_RegCmd04)(arg0,data))return 0;break;
case 5:if(!((s32 (*)(void*,void*))IzVu_RegCmd05)(arg0,data))return 0;break;
case 6:if(!((s32 (*)(void*,void*))IzVu_RegCmd06)(arg0,data))return 0;break;
case 7:if(!((s32 (*)(void*,void*))IzVu_RegCmd07)(arg0,data))return 0;break;
case 8:if(!((s32 (*)(void*,void*))IzVu_RegCmd08)(arg0,data))return 0;break;
case 9:if(!((s32 (*)(void*,void*))IzVu_RegCmd09)(arg0,data))return 0;break;
case 10:if(!((s32 (*)(void*,void*))IzVu_RegCmd10)(arg0,data))return 0;break;
case 11:if(!((s32 (*)(void*,void*))IzVu_RegCmd11)(arg0,data))return 0;break;
case 12:if(!((s32 (*)(void*,void*))IzVu_RegCmd12)(arg0,data))return 0;break;
case 13:if(!((s32 (*)(void*,void*))IzVu_RegCmd13)(arg0,data))return 0;break;
case 14:if(!((s32 (*)(void*,void*))IzVu_RegCmd14)(arg0,data))return 0;break;
case 15:if(!((s32 (*)(void*,void*))IzVu_RegCmd15)(arg0,data))return 0;break;
case 16:if(!((s32 (*)(void*,void*))IzVu_RegCmd16)(arg0,data))return 0;break;
case 17:if(!((s32 (*)(void*,void*))IzVu_RegCmd17)(arg0,data))return 0;break;
case 18:if(!((s32 (*)(void*,void*))IzVu_RegCmd18)(arg0,data))return 0;break;
default:return 0;
}
}
return 1;
}
#pragma global_optimizer reset

void IzVu_ResetPrimState(S803A7A7C_ext *arg0) {
    s32 i;
    
    arg0->f0.f0 = 0;
    arg0->f0.f4 = 0;
    arg0->f0.f8[0] = 0;
    arg0->f0.f10[0] = 0;
    arg0->f0.f24 = 0;
    arg0->f0.f2C = 0;
    arg0->f0.f8[1] = 0;
    arg0->f0.f10[1] = 0;
    arg0->f0.f28 = 0;
    arg0->f0.f30 = 0;
    arg0->f0.f18 = 0;
    arg0->f0.f1C = 0;
    arg0->f0.f20 = 0;
    arg0->f0.f34 = 0;
        for (i = 0; i < 2; i++) {
        arg0->f38[i].f0 = 0;
        arg0->f38[i].f2 = 0;
        arg0->f38[i].f4 = 0;
        arg0->f38[i].fB0 = 0x7f;
        arg0->f38[i].f9C = 5;
        arg0->f38[i].f14 = 0;
        arg0->f38[i].fC = 0;
        arg0->f38[i].f10 = 0;
        arg0->f38[i].f18 = 0;
        arg0->f38[i].f28 = 1.0f;
        arg0->f38[i].f1C = 1.0f;
        arg0->f38[i].f20 = 1.0f;
        arg0->f38[i].f24 = 1.0f;
        arg0->f38[i].f48 = 1.0f;
        arg0->f38[i].f3C = 1.0f;
        arg0->f38[i].f40 = 1.0f;
        arg0->f38[i].f44 = 1.0f;
        arg0->f38[i].f38 = 1.0f;
        arg0->f38[i].f2C = 0.0f;
        arg0->f38[i].f30 = 0.0f;
        arg0->f38[i].f34 = 0.0f;
        arg0->f38[i].f58 = 1.0f;
        arg0->f38[i].f4C = 0.0f;
        arg0->f38[i].f50 = 0.0f;
        arg0->f38[i].f54 = 0.0f;
        arg0->f38[i].f6C = 0.0f;
        arg0->f38[i].f68 = 1.0f;
        arg0->f38[i].f5C = 1.0f;
        arg0->f38[i].f60 = 1.0f;
        arg0->f38[i].f64 = 1.0f;
        arg0->f38[i].f80 = 1;
        arg0->f38[i].f84 = 1;
        arg0->f38[i].f88 = 1;
        arg0->f38[i].f74 = 1;
        arg0->f38[i].f78 = 0;
        arg0->f38[i].f7C = 1;
        arg0->f38[i].f8C = 0.0f;
        arg0->f38[i].f90 = 0.0f;
        arg0->f38[i].f94 = 1.0f;
        arg0->f38[i].f98 = 1.0f;
        arg0->f38[i].fA4 = 0;
        arg0->f38[i].fA8 = 0;
        arg0->f38[i].fAC = 0.0f;
    }
}

s32 IzVu_SetupPrimType(S803A31D4 *arg0,s32 arg1,s32 arg2) { u32 type;
 if(!arg0) return 0;
 arg0->f24=arg1;arg0->f28=arg2;arg0->f2C.f18=0;
switch((u32)arg2) {case 11: {arg0->f64[0].fC=1;arg0->f64[0].f10=0;arg0->f64[0].f14=0;arg0->f1CC=IzVu_ProcPrimType11;arg0->f1D0=12;arg0->f1D4=16;break;}
case 10: case 12: {arg0->f64[0].fC=0;arg0->f64[0].f10=0;arg0->f64[0].f14=0;arg0->f1CC=IzVu_ProcPrimType10;arg0->f1D0=16;arg0->f1D4=20;break;}
case 13: {arg0->f64[0].fC=0;arg0->f64[0].f10=0;arg0->f64[0].f14=0;arg0->f1CC=IzVu_ProcPrimType13;arg0->f1D0=24;arg0->f1D4=24;break;}
default: {type=((u32)arg1>>24)&15;
switch(type) {case 0: case 1: {arg0->f64[0].fC=0;arg0->f64[0].f10=0;arg0->f64[0].f14=0;arg0->f1CC=IzVu_ProcPrimType01;arg0->f1D0=16;arg0->f1D4=20;break;}
case 2: {arg0->f64[0].fC=0;arg0->f64[0].f10=0;arg0->f64[0].f14=1;arg0->f1CC=IzVu_ProcPrimType2;arg0->f1D0=12;arg0->f1D4=16;break;}
case 3: {arg0->f64[0].fC=1;arg0->f64[0].f10=0;arg0->f64[0].f14=0;arg0->f1CC=IzVu_ProcPrimType3;arg0->f1D0=12;arg0->f1D4=16;break;}
case 4: {arg0->f64[0].fC=1;arg0->f64[0].f10=0;arg0->f64[0].f14=1;arg0->f1CC=IzVu_ProcPrimType4;arg0->f1D0=8;arg0->f1D4=12;break;}
case 5: {arg0->f64[0].fC=0;arg0->f64[0].f10=1;arg0->f64[0].f14=1;arg0->f1CC=IzVu_ProcPrimType5;arg0->f1D0=8;arg0->f1D4=12;break;}
case 6: {arg0->f64[0].fC=1;arg0->f64[0].f10=1;arg0->f64[0].f14=1;arg0->f1CC=IzVu_ProcPrimType6;arg0->f1D0=4;arg0->f1D4=8;break;}
case 7: {arg0->f2C.f18=1;arg0->f64[0].fC=0;arg0->f64[0].f10=0;arg0->f64[0].f14=0;arg0->f64[1].fC=0;arg0->f64[1].f10=0;arg0->f64[1].f14=0;arg0->f1CC=IzVu_ProcPrimType7;arg0->f1D0=24;arg0->f1D4=24;break;} default: return 0;
}
}} return 1;}

void IzVu_InitContext(S803A31D4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
    
    M2C_UNK IzVu_SetupPrimType(S803A31D4 *, s32, s32);

    IzStdMemZero((M2C_UNK) arg0, 0x2DC);
    IzVu_ResetPrimState(&arg0->f2C_x);
    IzVu_SetupPrimType(arg0, arg1, arg2);
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void IzVu_ProcessMemory(S803A31D4 *arg0, u32 *arg1, VifStateA9C20 *arg2) {
 u32 v3, v2, v1;
 s32 again;
 u32 index=0;
 s32 done=0;
 u32 size1=arg0->f1D0;
 u32 size2=arg0->f1D4;
 u32 *p; u32 cmd; u32 kind; s32 valid; u32 *q; struct { u32 v; } n1,n3;
 do {
  p=arg1+index;
  cmd=0x9000;
  if(p) {v1=p[3]; cmd=__lwbrx(&v1,0);}
  if((cmd&0x9000)==0x9000) done=1;
  kind=cmd&15;
  switch(kind) {
   case 0: goto valid_command;
   case 1: index+=4; q=arg1+index; n1.v=0; if(q) {v2=*q; n1.v=__lwbrx(&v2,0);} index+=n1.v<<2; goto valid_command;
   case 2: index+=16; goto valid_command;
   case 3: index+=8; q=arg1+index; n3.v=0; if(q) {v3=*q; n3.v=__lwbrx(&v3,0);} index+=n3.v<<4; goto valid_command;
   case 4: index+=24; goto valid_command;
   case 8: index+=size1; goto valid_command;
   case 9: case 10: index+=size2; goto valid_command;
   default: valid=0; break;
  }
  goto checked_command;
valid_command: valid=1;
checked_command: if(!valid) break;
  if(kind-9<=1U) goto do910;
  if(kind==2) goto do2; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
  if(kind==8) goto do8;
  goto tail;
do2: IzVu_ProcessRegs(arg0,(T803A780C_blk *)p,cmd); goto tail;
do8: if(!IzVu_ProcessVertex(arg0,(s32)p,cmd,0)) return; goto tail;
do910: if(!IzVu_ProcessVertex(arg0,(s32)p,cmd,1)) return;
tail:
  if(!done && index<0x1000) again=1; else again=0;
 } while(again);
}

#pragma pop

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_lifetimes off

void IzVif_Execute(void *arg0, u8 *data, u32 size) {
    u8 buf[0x4008];
    VifStateA9C20 s;
    s32 out[9]; u32 colWord,rowWord,maskWord,word;
    const u8 *src; T_fn_803A8004_dst *dst; s32 *values;
    u32 hdr; s32 vl,vn,n2,samples,kind,cl;
    s32 num,valid,more,i,na,nb,ba,bb; s32 wl,q,r,prod,bits,rem;
    u32 lowa,low2; const u8 *p2; u32 t7,t6,t5,t4,t3,t2,t1,t0,mask;
    VifStateA9C20 *st;
    s32 bytes;
    const u8 *p;
    s32 *outp;
    s32 *rowvp;
    s32 *colvp;
    T_fn_803A8004_dst *statep;

    statep = (T_fn_803A8004_dst *)&s;
    rowvp = (s32 *)s.row;
    colvp = (s32 *)s.col;
    
    s.cl = 1;
    s.wl = 1;
    s.cycleSet = 0;
    s.mode = 0;
    s.modeSet = 0;
    s.mask = 0;
    s.selectors[0] = 0;
    s.selectors[1] = 0;
    s.selectors[2] = 0;
    s.selectors[3] = 0;
    s.selectors[4] = 0;
    s.selectors[5] = 0;
    s.selectors[6] = 0;
    s.selectors[7] = 0;
    s.selectors[8] = 0;
    s.selectors[9] = 0;
    s.selectors[10] = 0;
    s.selectors[11] = 0;
    s.selectors[12] = 0;
    s.selectors[13] = 0;
    s.selectors[14] = 0;
    s.selectors[15] = 0;
    s.maskSet = 0;
    s.row[0] = 0;
    s.row[1] = 0;
    s.row[2] = 0;
    s.row[3] = 0;
    s.rowSet = 0;
    s.col[0] = 0;
    s.col[1] = 0;
    s.col[2] = 0;
    s.col[3] = 0;
    s.colSet = 0;
    s.data = data;
    s.size = size;
    s.current = data;
    s.next = data;
    st = &s;
    do {
p=st->current; word=*(u32*)p; hdr=__lwbrx(&word,0);
num=(hdr>>16)&255; st->kind=hdr&0x7F000000; st->immediate=hdr&65535;
if(!num)num=256;
st->num=num;
switch(kind=st->kind) {
case 0: p+=4;goto success;
case 0x01000000: lowa=st->immediate; st->cycleSet=1; st->cl=lowa&255; st->wl=(lowa>>8)&255; p+=4; goto success;
case 33554432:p+=4;goto success;
case 50331648:p+=4;goto success;
case 67108864:p+=4;goto success;
case 0x05000000: st->modeSet=1; st->mode=st->immediate&3; p+=4;goto success;
case 100663296:p+=4;goto success;
case 117440512:p+=4;goto success;
case 268435456:p+=4;goto success;
case 285212672:p+=4;goto success;
case 318767104:p+=4;goto success;
case 335544320:p+=4;goto success;
case 352321536:p+=4;goto success;
case 385875968:p+=4;goto success;
case 0x20000000:
maskWord=*(u32*)(p+4); mask=__lwbrx(&maskWord,0); st->mask=mask;
t0=mask; t0&=3;
st->selectors[0]=t0;
t1=mask; t1>>=2; t1&=3;
st->selectors[1]=t1;
t2=mask; t2>>=4; t2&=3;
st->selectors[2]=t2;
t3=mask; t3>>=6; t3&=3;
st->selectors[3]=t3;
t4=mask; t4>>=8; t4&=3;
st->selectors[4]=t4;
t5=mask; t5>>=10; t5&=3;
st->selectors[5]=t5;
t6=mask; t6>>=12; t6&=3;
st->selectors[6]=t6;
st->selectors[7]=(mask>>14)&3;
t0=mask; t0>>=16; t0&=3;
st->selectors[8]=t0;
t1=mask; t1>>=18; t1&=3;
st->selectors[9]=t1;
t2=mask; t2>>=20; t2&=3;
st->selectors[10]=t2;
t3=mask; t3>>=22; t3&=3;
st->selectors[11]=t3;
t4=mask; t4>>=24; t4&=3;
st->selectors[12]=t4;
t5=mask; t5>>=26; t5&=3;
st->selectors[13]=t5;
t6=mask; t6>>=28; t6&=3;
st->selectors[14]=t6;
t7=mask; t7>>=30;
st->selectors[15]=t7;
st->maskSet=1; p+=8;goto success;
case 0x30000000:
src=p;dst=statep;values=rowvp;
for(i=0;i<4;i++){ src+=4; rowWord=*(u32*)src; dst->f2C=rowWord;dst = (T_fn_803A8004_dst *)dst->f4; *values++=__lwbrx(&rowWord,0); }
st->rowSet=1;p+=20;goto success;
case 0x31000000:
src=p;dst=statep;values=colvp;
for(i=0;i<4;i++){ src+=4; colWord=*(u32*)src; dst->f40=colWord;dst = (T_fn_803A8004_dst *)&dst->f4; *values++=__lwbrx(&colWord,0); }
st->colSet=1;p+=20;goto success;
case 0x4A000000:p+=4; p+=num*8;goto success;
case 0x50000000:
na=st->immediate;if(!na)na=65536; ba=na*16;p+=4;if(ba>0)p+=ba;goto success;
case 0x51000000:
nb=st->immediate;if(!nb)nb=65536; bb=nb*16;p+=4;if(bb>0)p+=bb;goto success;
default:
outp=out;
if((hdr&0x60000000)==0x60000000) {
cl=s.cl;
low2=st->immediate;n2=st->num;
outp[0]=kind&0x10000000;outp[1]=kind&0x0F000000;
vn=(u32)kind>>26&3;vl=(u32)kind>>24&3;outp[2]=vn;outp[3]=vl;
outp[4]=low2&0x8000;outp[5]=low2&0x4000;outp[6]=low2&1023;outp[7]=(low2<<2)&0xFFC;outp[8]=n2;
{
if(cl<0 || (wl=s.wl)<0 || vn<0 || vl<0 || n2<0) { bytes=0; goto size_done; }
if(cl>=wl) samples=n2;
else { q=n2/wl; r=n2%wl; samples=cl*q; if(r>cl) r=cl; samples+=r; }
prod=samples*(32>>vl); bits=prod*(vn+1); rem=bits%32; if(rem) bits+=32-rem; bytes=bits/8;
size_done:;
}
switch(outp[1]){
case 0:IzVif_UnpackS32((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 16777216:IzVif_UnpackS16((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 33554432:IzVif_UnpackS8((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 67108864:IzVif_UnpackV2_32((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 83886080:IzVif_UnpackV2_16((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 100663296:IzVif_UnpackV2_8((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 134217728:IzVif_UnpackV3_32((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 150994944:IzVif_UnpackV3_16((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 167772160:IzVif_UnpackV3_8((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 201326592:IzVif_UnpackV4_32((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 218103808:IzVif_UnpackV4_16((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 234881024:IzVif_UnpackV4_8((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 251658240:IzVif_UnpackV4_5((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
}
p+=4;if(bytes>0)p+=bytes;goto success;
}
goto failure;
}
success:st->next=p;valid=1;goto parsed;
failure:valid=0;
parsed:;
if(!valid)return;
if(st->kind==0x17000000) IzVu_ProcessMemory(arg0,(u32 *)buf,&s);
p2=st->next;
if((u32)(p2-st->data)<st->size) {st->current=p2;more=1;}else more=0;
    } while(more);
}

/* ---- merged from text_803A87C8.c ---- */
/* the parameter types of IzVuPkt_InitVertex (defined at the end of the file), for its callers below */
typedef struct LightSrc803A966C { f32 pos[3]; s32 id; s32 color[3]; } LightSrc803A966C;
typedef struct Light803A966C { f32 pos[3]; f32 unk0C; f32 color[3]; u8 unk1C[0x38 - 0x1C]; s32 flag; u8 unk3C[0x4C - 0x3C]; s32 id; } Light803A966C;
/* LightSlot803A94F8: one 0x54-byte slot of S803A8E50.f4 (f0 = 1 for a light, 0 for the other kind) */
typedef struct LightSlot803A94F8 { s32 f0; Light803A966C f4; } LightSlot803A94F8;

void IzDma_ExecuteChain(void *arg0,void *arg1){
 void IzVif_Execute(void*,u8*,u32);
 Stream87C8 state;
 state.depth=0;state.done=0;state.data=0;state.size=0;state.returns[0]=0;state.returns[1]=0;
 StreamParse87C8(&state,arg1);
 do{
 switch(state.kind){
 case 0x10000000: IzVif_Execute(arg0,state.data,state.size); break;
 case 0x30000000: IzVif_Execute(arg0,state.data,state.size); break;
 case 0x40000000: IzVif_Execute(arg0,state.data,state.size); break;
 case 0: IzVif_Execute(arg0,state.data,state.size); break;
 case 0x20000000: IzVif_Execute(arg0,state.data,state.size); break;
 case 0x50000000: IzVif_Execute(arg0,state.data,state.size); break;
 case 0x60000000: IzVif_Execute(arg0,state.data,state.size); break;
 }
 }while(StreamNext87C8(&state));
}

s32 IzVuPkt_GetVertexFlags(S803A8CBC *arg0) {
    s32 var_r0;

    var_r0 = 0x9000;
    if (arg0 != NULL) {
        var_r0 = arg0->fC;
    }
    return var_r0;
}

void *IzVuPkt_ReadHeader(S803A8CD8 *arg0, const T_fn_803A8D24_arg1 *arg1) {
u16 spA; u16 sp8;
u32 b;
spA=arg1->f0;
arg0->f4 = arg1->f4;
b=arg1->f2;
arg0->f0=__lhbrx(&spA,0);
sp8=b;
arg0->f2=__lhbrx(&sp8,0);
return arg0;
}

s32 IzVuPkt_Parse(S803A8E50 *arg0, void *arg1) {
    s32 IzVuPkt_ParseFirst(S803A8E50 *, T_fn_803A8EA8_arg1 *);
    s32 IzVuPkt_ParseNext(S803A8E50 *, T_fn_803A8EA8_arg1 *);
    u8 sp8[0x10];
    u16 *hdr;

    if (arg1 == NULL) {
        return 0;
    }
    hdr = IzVuPkt_ReadHeader((S803A8CD8 *)sp8, arg1);
    if (!(hdr[0] & 0xFFF) || hdr[1] == 0) {
        return 0;
    }
    if (IzVuPkt_ParseFirst(arg0, (T_fn_803A8EA8_arg1 *)hdr) == 0) {
        return 0;
    }
    arg1 = (u8 *)arg1 + (hdr[1] * 0x10 + 0x10);
    hdr = IzVuPkt_ReadHeader((S803A8CD8 *)sp8, arg1);
    while ((hdr[0] & 0xFFF) && hdr[1] != 0) {
        if (IzVuPkt_ParseNext(arg0, (T_fn_803A8EA8_arg1 *)hdr) == 0) {
            return 0;
        }
        arg1 = (u8 *)arg1 + (hdr[1] * 0x10 + 0x10);
        hdr = IzVuPkt_ReadHeader((S803A8CD8 *)sp8, arg1);
    }
    if ((hdr[0] & 0xFFF) || hdr[1] != 0) {
        return 0;
    }
    return 1;
}

s32 IzVuPkt_FetchVertex(T803A922C_arg0 *, s32 *, s32 *, s32 *);

s32 IzVuPkt_ParseFirst(S803A8E50 *arg0, T_fn_803A8EA8_arg1 *arg1);

s32 IzVuPkt_ParseFirst(S803A8E50 *arg0,T_fn_803A8EA8_arg1 *arg1) {
    s32 IzVuPkt_ParseVerts(S803A8E50 *, T_fn_803A8EA8_arg1 *, s32);
    s32 IzVuPkt_StartStrip(S803A8E50 *, T_fn_803A8EA8_arg1 *);
    if (IzVuPkt_StartStrip(arg0, arg1) != 0) {
        return IzVuPkt_ParseVerts(arg0, arg1, 1);
    }
    return 0;
}

s32 IzVuPkt_ParseNext(S803A8E50 *arg0, T_fn_803A8EA8_arg1 *arg1);

s32 IzVuPkt_ParseNext(S803A8E50 *arg0,T_fn_803A8EA8_arg1 *arg1) {
    M2C_UNK IzVuPkt_ParseVerts(S803A8E50 *, T_fn_803A8EA8_arg1 *, M2C_UNK);

    return IzVuPkt_ParseVerts(arg0, arg1, 0);
}

s32 IzVuPkt_ParseVerts(S803A8E50 *arg0, T_fn_803A8EA8_arg1 *arg1, s32 arg2);

s32 IzVuPkt_ParseVerts(S803A8E50 *arg0, T_fn_803A8EA8_arg1 *arg1, s32 arg2) {
    s32 IzVuPkt_FetchVertex(T803A922C_arg0 *, s32 *, s32 *, s32 *);
    s32 IzVuPkt_AddVertex(S803A8E50 *, s32);
    s32 IzVuPkt_RestartStrip(S803A8E50 *, s32);
    s32 z, y, x;
    s32 c;
    volatile s32 a, b, d; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
    u32 buf[24];
    s32 n;
    T803A922C_arg0 *p;

    if (arg0 == 0 || arg1 == 0 || arg2 < 0 || (arg1->f0 & 0xFFF) <= arg2) {
        return 0;
    }
    x = ((const volatile s32 *)arg1)[1];
    y = arg1->f8;
    z = arg1->fC;
    c = arg2;
    p = (T803A922C_arg0 *)buf;
    a = x;
    b = y;
    d = z;
    for (; c > 0; c--) {
        if (IzVuPkt_FetchVertex(p, (s32 *)&a, (s32 *)&b, (s32 *)&d) == 0) {
            return 0;
        }
    }
    for (c = (arg1->f0 & 0xFFF) - arg2; c > 0; c--) {
        if (IzVuPkt_FetchVertex(p, (s32 *)&a, (s32 *)&b, (s32 *)&d) == 0) {
            return 0;
        }
        n = (s32)arg0->f10;
        if (n >= 1 && !(((u32 *)arg0->f1C)[n - 1] & 0x4000) && (buf[3] & 0x4000)) {
            arg0->f20 = 1;
        }
        if (arg0->f20 == 0) {
            if (IzVuPkt_AddVertex(arg0, (s32)buf) == 0) {
                return 0;
            }
        } else {
            arg0->f20 = 0;
            if (IzVuPkt_RestartStrip(arg0, (s32)buf) != 1) {
                return 0;
            }
        }
    }
    return 1;
}

s32 IzVuPkt_AddVertex(S803A8E50 *arg0, s32 arg1);
#pragma push
#pragma scheduling 603 /* kept (removing it changes the object): instruction scheduling setting for this code; no C form reproduces it */
s32 IzVuPkt_StartStrip(S803A8E50 *arg0, T_fn_803A8EA8_arg1 *arg1);

s32 IzVuPkt_StartStrip(S803A8E50 *arg0,T_fn_803A8EA8_arg1 *arg1) {
    struct {
        u8 pad[0xC];
        s32 unkC;
        u8 pad2[0x50];
    } sp18;
    volatile s32 sp10; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
    s32 spC;
    volatile s32 sp8;
    T803A922C_arg0 *info;
    s32 z;
    s32 y;
    s32 x;
    s32 flags;
    const volatile s32 *src;

    info = (T803A922C_arg0 *)(&sp18);
    if (arg0 == 0 || arg0->f8 != 0 || (s32)arg0->f10 != 0 || (s32)arg1 == 0) {
        return 0;
    }
    src = (const s32 *) arg1;
    x = src[1];
    y = src[2];
    z = src[3];
    sp10 = x;
    spC = y;
    sp8 = z;
    if (IzVuPkt_FetchVertex(info, (s32 *)&sp10, &spC, (s32 *)&sp8) == 0) {
        return 0;
    }
    if (IzVuPkt_AddVertex(arg0, (s32)info) == 0) {
        return 0;
    }
    flags = sp18.unkC;
    if (flags & 0x10) {
        arg0->f1C->f0 = flags ^ 0x10;
        arg0->fC[1] = 0;
        arg0->f1C->f4 = flags;
        arg0->f10 = (s32)arg0->f10 + 1;
    }
    return 1;
}
#pragma pop

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 IzVuPkt_RestartStrip(S803A8E50 *arg0,s32 arg1);

s32 IzVuPkt_RestartStrip(S803A8E50 *arg0,s32 arg1) {
 s32 IzVuPkt_AddVertex(S803A8E50 *,s32);
 u32 oldCount=(s32)arg0->f10;
 s32 oldSize=arg0->f8;
 if(oldCount&1) {
 arg0->fC[oldCount]=arg0->fC[oldCount-1];
 arg0->fC[arg0->f10+1]=arg0->fC[arg0->f10-1];
 arg0->fC[arg0->f10+2]=arg0->f8;
 arg0->f10+=3;
 } else {
 arg0->fC[oldCount]=arg0->fC[oldCount-1];
 arg0->fC[arg0->f10+1]=arg0->f8;
 arg0->f10+=2;
 }
 if(!IzVuPkt_AddVertex(arg0,arg1)) {
 arg0->f8=oldSize;arg0->f10=oldCount;return 0;
 }
 return 1;
}

s32 IzVuPkt_FetchVertex(T803A922C_arg0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    f32 a,b,c;
    s32 d,e,f,g,h;
    s32 *out;
    u32 i;
    s32 *swap;
    if (!arg0 || !arg1 || !*arg1 || !arg2 || !*arg2 || !arg3) return 0;
    arg0->f0_1 = IzVif_Fetch32(0,(s32**)arg1);
    arg0->f4_1 = IzVif_Fetch32(0,(s32**)arg1);
    arg0->f8_1 = IzVif_Fetch32(0,(s32**)arg1);
    arg0->fC = IzVif_Fetch32(0,(s32**)arg1);
    arg0->f10 = IzVif_Fetch16(0,(u16**)arg2);
    arg0->f14 = IzVif_Fetch16(0,(u16**)arg2);
    arg0->f18 = IzVif_Fetch16(0,(u16**)arg2);
    if (!*arg3) {
        arg0->f20 = 0;
        arg0->f24 = 0;
        arg0->f28 = 0;
        arg0->f2C = 0;
    } else {
        out = (s32*)arg0;
        for(i=0;i<4;i++,out++) out[8]=IzVif_Fetch32(0,(s32**)arg3);
    }
    a = arg0->f0; arg0->f0_1=__lwbrx(&a,0);
    b = arg0->f4; arg0->f4_1=__lwbrx(&b,0);
    c = arg0->f8; arg0->f8_1=__lwbrx(&c,0);
    d = arg0->fC; arg0->fC=__lwbrx(&d,0);
    e = arg0->f10; arg0->f10=__lwbrx(&e,0);
    f = arg0->f14; arg0->f14=__lwbrx(&f,0);
    g = arg0->f18; arg0->f18=__lwbrx(&g,0);
    swap = &arg0->f20;
    for(i=0;i<4;i++,swap++,arg0=(T803A922C_arg0 *)&arg0->f4_1) { h=arg0->f20; *swap=__lwbrx(&h,0); }
    return 1;
}

#pragma pop

s32 IzVuPkt_AddVertex(S803A8E50 *arg0, s32 arg1) {
    s32 IzVuPkt_StoreVertex(S803A8E50 *, s32, s32, s32);
    u32 type;

    if (arg0 == NULL || arg1 == 0 || arg0->f8 < 0 || (s32)arg0->f10 < 0) {
        return 0;
    }
    if (IzVu_IsValidCounts(arg0->f8, arg0->f10) == 0) {
        return 0;
    }
    type = IzVuPkt_GetVertexFlags((void *) arg1);
    switch (type & 0xF) {
    case 8:
        return IzVuPkt_StoreVertex(arg0, arg1, type, 0);
    case 9:
    case 10:
        return IzVuPkt_StoreVertex(arg0, arg1, type, 1);
    default:
        return 0;
    }
}
#pragma pop
s32 IzVuPkt_StoreVertex(S803A8E50 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 IzVuPkt_StoreVertex(S803A8E50 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void IzVuPkt_StoreSkinned(Light803A966C *, s32);
    void IzVuPkt_StoreRigid(void *, T_fn_803A9610_arg1 *);
    LightSlot803A94F8 *temp;

    if ((arg0 == NULL) || (arg1 == 0)) {
        return 0;
    }
    temp = &arg0->f4[arg0->f8];
    temp->f0 = arg3;
    if (arg3 != 0) {
        IzVuPkt_StoreSkinned(&temp->f4, arg1);
    } else {
        IzVuPkt_StoreRigid(&temp->f4, (void *)arg1);
    }
    arg0->fC[arg0->f10] = arg0->f8;
    arg0->f1C_s[arg0->f10] = arg2;
    arg0->f10++;
    arg0->f8++;
    return 1;
}

void IzVuPkt_StoreRigid(void *arg0, T_fn_803A9610_arg1 *arg1);

void IzVuPkt_StoreRigid(void *arg0, T_fn_803A9610_arg1 *arg1) {
    void IzVuPkt_InitVertex(Light803A966C *, const LightSrc803A966C *);
    if ((arg0 != NULL) && (arg1 != NULL)) {
        IzVuPkt_InitVertex((Light803A966C *)arg0, (const LightSrc803A966C *)arg1);
        IzVu_SetRigidWeight(arg0, IzVu_GetRigidBoneIndex(arg1->fC));
    }
}

void IzVuPkt_StoreSkinned(Light803A966C *arg0, s32 arg1);

void IzVuPkt_StoreSkinned(Light803A966C *arg0, s32 arg1) {
    void IzVuPkt_InitVertex(Light803A966C *, const LightSrc803A966C *);
    s32 IzVuPkt_ParseSkinWeights(T803A5454_a *, T803A922C_arg0 *, f32 (*)(s32));
    if ((arg0 != 0) && (arg1 != 0)) {
        IzVuPkt_InitVertex(arg0, (const LightSrc803A966C *)arg1);
        IzVuPkt_ParseSkinWeights((T803A5454_a *)arg0, (T803A922C_arg0 *)(arg1 + 0x20), IzVu_BitsToF32);
    }
}

/* ---- merged from text_803A966C.c ---- */

void IzVuPkt_InitVertex(Light803A966C *d, const LightSrc803A966C *s)
{
#ifdef TARGET_PC
    void fn_803A580C(void *);
#else
    void fn_803A580C();
#endif
    void IzVu_ClearTexCoord();
    s32 i;

    if (d && s) {
        for (i = 0; i < 3; i++) d->pos[i] = s->pos[i];
        for (i = 0; i < 3; i++) d->color[i] = s->color[i] / 32768.0f;
        d->flag = -1;
        fn_803A580C(d);
        IzVu_ClearTexCoord(d);
        d->id = s->id;
    }
}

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
/* tentative definitions (mwcc emits them in reverse order); lbl_80570C2C is read as a const object */
__declspec(section ".sdata") SWV_DATA_CONST s32 lbl_80570C2C;  /* 0x80570C2C */
s32 gIzVuVertexStats;  /* 0x80570C28 */

const u32 lbl_803DB968[4] = {
    1, 0, 1, 0
};  /* 0x803DB968 size 0x10 */
