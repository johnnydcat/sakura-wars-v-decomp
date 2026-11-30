/* Functions from 0x800B8F94 to 0x800BC65C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/IzBase.h"
#include "cls/GnkTask.h"
#include "cls/GnuTextBuf.h"
#include "cls/GnuParts.h"
typedef struct StrPool_803B9640 { char s0[23]; char s17[25]; char s30[16]; char s40[15]; char s4F[33]; char s70[56]; } StrPool_803B9640;
/* structs of this unit (struct conversion, hgen) */
/* GnuTextBuf: object behind GnuTextGtpaInitParam:arg0 (inferred from its accesses, s51) */
/* T_GnuText_AddBuf_arg0: first parameter of GnuText_AddBuf */
#define T_GnuText_AddBuf_arg0_MEMBERS \
    u8 p0[0x1610]; \
    GnuTextBuf *f1610;
typedef struct T_GnuText_AddBuf_arg0 { T_GnuText_AddBuf_arg0_MEMBERS } T_GnuText_AddBuf_arg0;
/* T_GnuText_FontNextFrame_arg0: first parameter of GnuText_FontNextFrame */
#define T_GnuText_FontNextFrame_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct T_GnuText_FontNextFrame_arg0 { T_GnuText_FontNextFrame_arg0_MEMBERS } T_GnuText_FontNextFrame_arg0;
/* S800BA7A4: first parameter of GnuTextBuf_DisableGlyphs; merged: S800BA7B4 */
/* T_GnuTextParts_AddBuf_arg0: first parameter of GnuTextParts_AddBuf */
#define T_GnuTextParts_AddBuf_arg0_MEMBERS \
    u8 p0[0x110]; \
    struct T_GnuTextParts_AddBuf_arg0_f110 *f110;
typedef struct T_GnuTextParts_AddBuf_arg0 { T_GnuTextParts_AddBuf_arg0_MEMBERS } T_GnuTextParts_AddBuf_arg0;
/* T_GnuTextParts_RemoveBuf_arg0: first parameter of GnuTextParts_RemoveBuf */
/* a node of the list headed at f110 (prev/next at 0x60/0x64) */
typedef struct Node800BC238 {
    u8 pad[0x60];
    struct Node800BC238 *prev;
    struct Node800BC238 *next;
    s32 unk68;
} Node800BC238;
#define T_GnuTextParts_RemoveBuf_arg0_MEMBERS \
    u8 p0[0x110]; \
    Node800BC238 *f110;
typedef struct T_GnuTextParts_RemoveBuf_arg0 { T_GnuTextParts_RemoveBuf_arg0_MEMBERS } T_GnuTextParts_RemoveBuf_arg0;
/* T_GnuText_AddTextInfo_entry: one of the 125 0x2C-byte glyph-style cache entries of GnuText (0x1C-byte key, hash, use count, list links) */
#define T_GnuText_AddTextInfo_entry_MEMBERS \
    u8 f0[0x1C]; \
    u16 f1C; \
    u16 f1E; \
    s32 f20; \
    struct T_GnuText_AddTextInfo_entry *f24; \
    struct T_GnuText_AddTextInfo_entry *f28;
struct T_GnuText_AddTextInfo_entry { T_GnuText_AddTextInfo_entry_MEMBERS };
/* GnuText: vtable GnuText_vtbl (auto/text_800B8F94.c); ctor/dtor GnuText_ctor, GnuText_dtor; alloc size 0x1614; base GnkTask */
typedef struct GnuText {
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
    struct T_GnuText_AddTextInfo_entry f34[125];
    u8 f15B0[0x4A];
    u16 f15FA;
    u32 f15FC;
    u32 f1600;
    void *f1604;
    struct T_GnuText_AddTextInfo_entry *f1608;
    struct T_GnuText_AddTextInfo_entry *f160C;
    GnuTextBuf *f1610;
} GnuText;
/* HyFont: vtable HyFont_vtbl (Izumi/text_80363E1C.c); ctor/dtor HyFont_ctor, HyFont_dtor; alloc size 0xE60; base IzBase */
#define Obj80438AF8_MEMBERS \
    Obj803DF4E0_MEMBERS \
    u8 p80[0xD14]; \
    s32 fD94; \
    s32 fD98; \
    s32 fD9C; \
    s32 fDA0; \
    s32 fDA4; \
    s32 fDA8; \
    s32 fDAC; \
    s32 fDB0; \
    void *fDB4; \
    void *fDB8; \
    void *fDBC; \
    s32 fDC0; \
    s32 fDC4; \
    s32 fDC8; \
    s32 fDCC; \
    s32 fDD0; \
    u32 fDD4; \
    s32 fDD8; \
    u16 fDDC; \
    u16 fDDE; \
    u16 fDE0; \
    u16 fDE2; \
    u16 fDE4; \
    u16 fDE6; \
    u16 fDE8; \
    u8 pDEA[0x4A]; \
    s32 fE34; \
    void *fE38; \
    void *fE3C; \
    s32 fE40; \
    void *fE44; \
    s32 fE48; \
    void *fE4C; \
    void *fE50; \
    s16 fE54; \
    u16 fE56; \
    f32 fE58; \
    f32 fE5C;
typedef struct HyFont { Obj80438AF8_MEMBERS } HyFont;
/* T_GnuText_RemoveBuf_2: pointer type inferred from use (tinf): GnuText_RemoveBuf:arg0 */
#define T_GnuText_RemoveBuf_2_MEMBERS \
    u8 p0[0x1610]; \
    void *f1610;
typedef struct T_GnuText_RemoveBuf_2 { T_GnuText_RemoveBuf_2_MEMBERS } T_GnuText_RemoveBuf_2;
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnuTextParts_AddBuf_arg0_f110 T_GnuTextParts_AddBuf_arg0_f110;
typedef struct T_GnuText_ctor_base T_GnuText_ctor_base;
typedef struct GnuTextParts GnuTextParts;
typedef struct T_GnuText_AddTextInfo_entry T_GnuText_AddTextInfo_entry;
typedef struct T_GnuTextBuf_dtor_ptr T_GnuTextBuf_dtor_ptr;
typedef struct T_GnuTextParts_dtor_var_r4 T_GnuTextParts_dtor_var_r4;
typedef struct T_GnuTextParts_Draw_q T_GnuTextParts_Draw_q;
typedef struct T_GnuTextBuf_DrawText_arg2 T_GnuTextBuf_DrawText_arg2;
typedef struct T_GnuTextBuf_GetLineWidth_glyph T_GnuTextBuf_GetLineWidth_glyph;
#define T_GnuTextParts_AddBuf_arg0_f110_MEMBERS \
    u8 p0[0x60]; \
    struct T_GnuTextParts_AddBuf_arg0_f110 *f60; \
    struct T_GnuTextParts_AddBuf_arg0_f110 *f64; \
    struct T_GnuTextParts_AddBuf_arg0 *f68;
struct T_GnuTextParts_AddBuf_arg0_f110 { T_GnuTextParts_AddBuf_arg0_f110_MEMBERS };
#define T_GnuText_ctor_base_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_GnuText_ctor_base { T_GnuText_ctor_base_MEMBERS };
#define T_GnuTextBuf_dtor_ptr_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_GnuTextBuf_dtor_ptr { T_GnuTextBuf_dtor_ptr_MEMBERS };
#define T_GnuTextParts_dtor_var_r4_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    struct T_GnuTextParts_dtor_var_r4 *f64; \
    s32 f68;
struct T_GnuTextParts_dtor_var_r4 { T_GnuTextParts_dtor_var_r4_MEMBERS };
#define T_GnuTextParts_Draw_q_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
struct T_GnuTextParts_Draw_q { T_GnuTextParts_Draw_q_MEMBERS };
#define T_GnuTextBuf_DrawText_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    u32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    u32 f5C;
struct T_GnuTextBuf_DrawText_arg2 { T_GnuTextBuf_DrawText_arg2_MEMBERS };
#define T_GnuTextBuf_GetLineWidth_glyph_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u8 f10; \
    u8 f11; \
    u8 p12[0x2]; \
    f32 f14; \
    u32 f18;
struct T_GnuTextBuf_GetLineWidth_glyph { T_GnuTextBuf_GetLineWidth_glyph_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
typedef struct Outline803B9588 { u8 rec[5][10]; u8 pad[2]; } Outline803B9588;
extern const Outline803B9588 lbl_803B9588;
extern const u32 GnuTextHankakuKanaTable[];
extern const StrPool_803B9640 lbl_803B9640;

void IzFree();



static inline u32 Swap32_B071C(u32 x) { return SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))); }

static inline s32 IsHalfChar_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0xE0) <= 0x5E) r = 1; return r; }
static inline s32 IsLeadLow_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0x7F) <= 0x1E) r = 1; return r; }
static inline s32 IsLeadHigh_BB44C(u8 c) { s32 r = 0; if (c >= 0xE0) r = 1; return r; }
static inline s32 IsLeadByte_BB44C(u8 c) { s32 r = 1; if (!IsLeadLow_BB44C(c) && !IsLeadHigh_BB44C(c)) r = 0; return r; }
static inline s32 IsKana_BAA9C(u8 c) { s32 r=0; if((u8)(c+0x60)<=0x3F)r=1;return r; }
static inline u16 ConvertKana_BAA9C(u8 c) {
 extern u8 *gGnuTextHankakuKana;
 s32 offset;
 u8 *base;
 s8 hi,lo;
 if(!IsKana_BAA9C(c))return 0;
 offset=(c-0xA0)*2;
 base=gGnuTextHankakuKana;
 hi=base[offset];lo=((s8 *)base)[offset+1]; /* the second byte of the pair, read signed */
 return ((u16)hi<<8)|lo;
}
static inline s32 CharType_BB44C(u8 c) { s32 t; s32 l; if (IsHalfChar_BB44C(c)) { t = 0; } else { l = IsLeadByte_BB44C(c); t = 3; if (l) t = 1; } return t; }

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

typedef struct UnkBB714 { f32 unk0, unk4, unk8; s32 unkC; u8 unk10, unk11; s16 unk12; f32 unk14; s32 unk18; } UnkBB714;
typedef u8 BB714Arg;

extern T_lbl_8043B210 gGnkSequenceParam;

M2C_UNK GnkDelete(void *);

M2C_UNK GnkDeleteArray(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK GnkTagErrorf(s32, void *, ...);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

u32 GnuGtpa_GetCount(void *arg0);

void * GnuGtpa_GetString(void *arg0, u32 arg1);

s32 GnuGtpa_GetParamInt(void *arg0, u32 arg1, s32 arg2, s32 arg3);

f32 GnuGtpa_GetParamFloat(void *arg0, u32 arg1, s32 arg2, f32 arg3);

M2C_UNK GnuParts_ctor(void *arg0);

void GnuParts_CalcMatrix(Transform7230 *arg0);

void GnuParts_GetNodeMatrix(void *arg0, void *arg1);

s32 GnuParts_GetNodeIndex(void);

s32 GnuParts_SetPrim(void *arg0, s32 arg1, u32 arg2);

s32 GnuParts_IsBatching(void);

s32 GnuText_ctor(GnuText *arg0, s32 arg1) {
M2C_UNK GnkTask_ctor2(void *,s32);
s32 GnkMemMapGetAddr(u32);
u32 IzFourCC(u32);
void *HyFont_Create(void*,void*,void*,void*,void*);
void *HyFont_Get(void *);
void HyFont_SetPalette(void *,s32);
extern void *GnuText_vtbl[14];

extern struct GnuText *gGnuText;
GnuTextParts *a; GnuTextParts *b;
struct { u32 v; } sig;
GnuTextParts *c;
struct { u32 v; } magic;
GnuTextParts *d; u8 *e; T_GnuText_ctor_base *base;
void *font;
u32 offset, size;
int i;
GnkTask_ctor2(arg0,arg1);
arg0->f10=GnuText_vtbl;
if(!gGnuText)gGnuText=arg0;
arg0->f0 = 0x4D585447;
arg0->f1610=0;
sig.v=*(u32*)GnkMemMapGetAddr(5);
if(sig.v!=IzFourCC(SWV_FOURCC(0x53464E54))) {GnkTagErrorf((s32)arg0,(void*)lbl_803B9640.s0);goto error;}
base=(T_GnuText_ctor_base *)GnkMemMapGetAddr(5);
a=(GnuTextParts *)((u8 *)base+Swap32_B071C(base->f8));
offset=a->f4; size=a->f8;
b=(GnuTextParts *)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)a));
offset=b->f4; size=b->f8;
c=(GnuTextParts *)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)b));
offset=c->f4; size=c->f8;
d=(GnuTextParts *)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)c));
offset=d->f4; size=d->f8;
e=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)d));
magic.v=*(u32*)e;
if(magic.v!=IzFourCC(SWV_FOURCC(0x48465052)))e=0;
font=HyFont_Create(a,b,c,d,e);
if(!font){GnkTagErrorf((s32)arg0,(void*)(lbl_803B9640.s17));goto error;}
HyFont_SetPalette(HyFont_Get(font),7);
arg0->f34[0].f28=0;
arg0->f34[0].f24=&arg0->f34[1];
arg0->f34[0].f20=0;
arg0->f34[0].f1E=0;
arg0->f1604=arg0->f15B0;
arg0->f1600=0;
arg0->f15FC=0;
arg0->f15FA=0;
for(i=1;i<125;i++) {
arg0->f34[i].f28=&arg0->f34[i-1];
arg0->f34[i].f24=&arg0->f34[i+1];
arg0->f34[i].f20=0;
arg0->f34[i].f1E=0;
}
arg0->f160C=arg0->f34;
arg0->f1608=0;
arg0->f4=(arg0->f4&0x7fffffff)|0x20000000;
return (s32)arg0;
error:
arg0->f4=(arg0->f4&0x7fffffff)|0x40000000;
return (s32)arg0;
}

void *GnuText_dtor(GnuText *arg0, s32 arg1) {
    M2C_UNK HyFont_Destroy(void);
    extern void *GnuText_vtbl[14];

    extern struct GnuText *gGnuText;

    if (arg0 != NULL) {
        arg0->f10 = GnuText_vtbl;
        if (((s32)arg0->f1608) != 0) {
            GnkTagErrorf((s32) arg0, (void *) (lbl_803B9640.s30));
        }
        if ((u32) gGnuText == (u32) arg0) {
            gGnuText = NULL;
        }
        HyFont_Destroy();
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuText_AddBuf(T_GnuText_AddBuf_arg0 *arg0, GnuTextBuf *arg1) {
    void GnuText_RemoveBuf();
    GnuTextBuf *temp_r0;

#ifdef TARGET_PC
    GnuText_RemoveBuf(arg0, arg1); /* PC: r3, r4 = arg0, arg1 per asm */
#else
    GnuText_RemoveBuf();
#endif
    temp_r0 = arg0->f1610;
    if (temp_r0 == NULL) {
        arg0->f1610 = arg1;
        arg1->f5C = NULL;
        arg1->f58 = 0;
        return;
    }
    arg1->f5C = temp_r0;
    arg0->f1610->f58 = arg1;
    arg0->f1610 = arg1;
}

void GnuText_RemoveBuf(T_GnuText_RemoveBuf_2 *arg0, void *arg1);
void GnuText_RemoveBuf(T_GnuText_RemoveBuf_2 *arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x58];
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = arg1;
    Node *next;

    if (arg0->f1610 == node) {
        next = node->next;
        arg0->f1610 = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->next = NULL;
    node->prev = NULL;
}

void GnuText_RefreshBufs(GnuText *arg0) {
    volatile GnuText *va = arg0;
    void GnuTextBuf_AcquireGlyphs(GnuTextBuf *);
    M2C_UNK GnuTextBuf_UpdateTimer(GnuTextBuf *);
    M2C_UNK HyFont_Reload();
    GnuTextBuf *var_r31;

    var_r31 = ((void*)arg0->f1610);
    if (va->f4 & 0x8000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 &= ~0x8000;
        while (var_r31 != NULL) {
            GnuTextBuf_AcquireGlyphs(var_r31);
            GnuTextBuf_UpdateTimer(var_r31);
            var_r31 = var_r31->f5C;
        }
        HyFont_Reload();
        arg0->f4 |= 0x4000;
    } else {
        while (var_r31 != NULL) {
            GnuTextBuf_UpdateTimer(var_r31);
            var_r31 = var_r31->f5C;
        }
    }
}

void GnuText_FontNextFrame(T_GnuText_FontNextFrame_arg0 *arg0) {
    volatile T_GnuText_FontNextFrame_arg0 *va = arg0;
    M2C_UNK HyFont_NextFrame();

    if (va->f4 & 0x4000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 &= ~0x4000;
        HyFont_NextFrame();
    }
}

s8 GnuText_AddTextInfo(GnuText *arg0, UnkBB714 *arg1, u8 arg2) {
u16 GnuText_HashTextInfo(GnuText *,u16*);
s32 memcmp(void*,s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
M2C_UNK GnkTagErrorf(s32,void*,...);

T_GnuText_AddTextInfo_entry *entry;
u16 hash;
T_GnuText_AddTextInfo_entry *p;
hash=GnuText_HashTextInfo(arg0,(u16*)arg1);
for(p=arg0->f1608;p;p=p->f24) {
if(p->f1C==hash && memcmp(p,(s32)arg1,0x1C)==0) {
p->f20++;
return (s8)(((u32)p-(u32)&arg0->f34[0])/sizeof(arg0->f34[0]));
}
}
entry=arg0->f160C;
if(!entry){GnkTagErrorf((s32)arg0,(void*)(lbl_803B9640.s40));return 0;}
if(entry->f24) entry->f24->f28=0;
arg0->f160C=entry->f24;
entry->f24=arg0->f1608;
if(arg0->f1608) arg0->f1608->f28=entry;
arg0->f1608=entry;
IzMemCopy((s32)entry,(s32)arg1,0x1C);
entry->f20=1;
entry->f1C=hash;
entry->f1E=1;
return (s8)(((u32)entry-(u32)&arg0->f34[0])/sizeof(arg0->f34[0]));
}

void GnuText_ReleaseTextInfo(GnuText *arg0, s8 arg1) {
    T_GnuText_AddTextInfo_entry *node = &arg0->f34[arg1];
    T_GnuText_AddTextInfo_entry *head;

    if (--node->f20 <= 0) {
        if (node->f28 != NULL) {
            node->f28->f24 = node->f24;
        } else {
            arg0->f1608 = node->f24;
        }
        if (node->f24 != NULL) {
            node->f24->f28 = node->f28;
        }
        node->f28 = NULL;
        node->f24 = arg0->f160C;
        head = arg0->f160C;
        if (head != NULL) {
            head->f28 = node;
        }
        arg0->f160C = node;
        node->f1E = 0;
    }
}

s32 GnuText_GetTextInfo(s32 arg0, s8 arg1) {
    return arg0 + (arg1 * 0x2C) + 0x34;
}

u16 GnuText_HashTextInfo(GnuText *arg0, u16 *arg1);
u16 GnuText_HashTextInfo(GnuText *arg0, u16 *arg1) {
    u32 hash;
    s32 i;

    hash = 0;
    for (i = 0; i < 0xE; i++) {
        hash *= 17;
        hash = (hash + *arg1) & 0xFFFF;
        arg1++;
    }
    return hash;
}

M2C_UNK GnuTextBuf_ctor(GnuTextBuf *arg0, s32 arg1, s32 arg2) {
    void GnuTextBuf_Resize(GnuTextBuf *, s32, s32);
    void GnuText_AddBuf(T_GnuText_AddBuf_arg0 *, GnuTextBuf *);
    extern void *GnuTextBuf_vtbl[];

    extern struct GnuText *gGnuText;

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = GnuTextBuf_vtbl;
    arg0->f1C = arg1;
    arg0->f20 = arg2;
    arg0->f90 = 0;
    arg0->f24 = 0.0f;
    arg0->f28 = 0.0f;
    arg0->f2C = 640.0f;
    arg0->f30 = 480.0f;
    arg0->f74 = 0.0f;
    arg0->f78 = 0.0f;
    arg0->f7C = 640.0f;
    arg0->f80 = 480.0f;
    arg0->f34 = 24.0f;
    arg0->f54 = 24.0f;
    arg0->f38 = 0.0f;
    arg0->f3C = 2.0f;
    arg0->f40 = -1;
    arg0->f44 = 0xFF808080;
    arg0->f48 = 0;
    arg0->f49 = 0;
    arg0->f4A = 0;
    arg0->f4C = 0.0f;
    arg0->f50 = 24.0f;
    arg0->f8C = -1;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    GnuTextBuf_Resize(arg0, arg1, arg2);
    if (gGnuText != 0) {
        GnuText_AddBuf((void *) gGnuText, (GnuTextBuf *)arg0);
    }
    arg0->f0 = 0x54584554;
    return (M2C_UNK) arg0;
}

void *GnuTextBuf_dtor(GnuTextBuf *arg0,s32 arg1) {
void IzFree(void *,s32);
M2C_UNK GnkDelete(void *);
M2C_UNK GnkDeleteArray(s32);
#ifdef TARGET_PC
void GnuTextParts_RemoveBuf(T_GnuTextParts_RemoveBuf_arg0 *,void *);
#else
void GnuTextParts_RemoveBuf(void *,void *);
#endif
extern void *GnuTextBuf_vtbl[]; extern u8 IzBase_vtbl[];
extern struct GnuText *gGnuText;
s32 count,i;
s8 value;
struct {u8 pad[0x90]; void *ref;} *self=(void *)arg0;
if(arg0) {
arg0->f10=GnuTextBuf_vtbl;
if(arg0->f14) {
count=(arg0->f1C+1)*arg0->f20;
for(i=0;i<count;i++) {
value=arg0->f14[i].f1;
if(value>=0) GnuText_ReleaseTextInfo((void *)gGnuText,value);
}
if(arg0->f14) {GnkDeleteArray(((s32)arg0->f14)); arg0->f14=NULL;}
}
if(arg0->f18) {GnkDeleteArray(((s32)arg0->f18)); arg0->f18=NULL;}
if(gGnuText) GnuText_RemoveBuf((void *)gGnuText,arg0);
#ifdef TARGET_PC
if(arg0->f68) GnuTextParts_RemoveBuf((T_GnuTextParts_RemoveBuf_arg0 *)arg0->f68,arg0);
#else
if(arg0->f68) GnuTextParts_RemoveBuf((void *)arg0->f68,arg0);
#endif
if(&self->ref != NULL) {
T_GnuTextBuf_dtor_ptr *ptr =self->ref;
if(ptr && --ptr->f8==0) IzFree(ptr,0);
}
if(arg0) {arg0->f10=IzBase_vtbl; arg0->f0=0x44414544;}
if(arg1>0) GnkDelete(arg0);
}
return arg0;
}

void GnuTextBuf_Resize(GnuTextBuf *arg0, s32 arg1, s32 arg2);
void GnuTextBuf_Resize(GnuTextBuf *arg0, s32 arg1, s32 arg2) {
    extern struct GnuText *gGnuText;
    s32 GnkNewArray(s32);
    void GnuTextBuf_ClearLine(GnuTextBuf *, GnuTextBuf_line *, s32);
    s32 i;
    s32 k;
    s32 n;
    u8 c;
    s32 src;
    s32 ent;

    if (arg0->f14 != NULL) {
        n = (arg0->f1C + 1) * arg0->f20;
        i = 0;
        while (i < n) {
            c = arg0->f14[i].f1;
            if ((s8) c >= 0) {
                GnuText_ReleaseTextInfo((void *) gGnuText, (s8) c);
            }
            i++;
        }
        if (arg0->f14 != NULL) {
            GnkDeleteArray(((s32)arg0->f14));
            arg0->f14 = 0;
        }
    }
    if (((s32)arg0->f18) != 0) {
        GnkDeleteArray(((s32)arg0->f18));
        arg0->f18 = 0;
    }
    arg0->f1C = arg1;
    arg0->f20 = arg2;
    arg0->f14 = (GnuTextBuf_cell *)GnkNewArray((arg1 + 1) * arg2 * 2);
    arg0->f18 = (GnuTextBuf_line *)GnkNewArray(arg0->f20 * 0x18);
    k = 0;
    while (k < arg0->f20) {
        src = ((s32)arg0->f14);
        arg0->f18[k].f0 = (u8 *)(src + k * (arg0->f1C + 1) * 2);
        GnuTextBuf_ClearLine(arg0, &arg0->f18[k], src);
        arg0->f18[k].f0_c[arg0->f1C].f0 = 0x0A;
        arg0->f18[k].f0_c[arg0->f1C].f1 = -1;
        k++;
    }
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
}

void GnuTextBuf_Clear(GnuTextBuf *arg0) {
    f32 GnuTextBuf_SetCell(GnuTextBuf *, u8 *, BB714Arg, s32, s32);
    GnuTextBuf_line *temp_r4;

    temp_r4 = arg0->f18;
    if (temp_r4 != NULL) {
        GnuTextBuf_SetCell(arg0, temp_r4->f0, 0, 0, 0);
        arg0->f18->fE = 0;
        arg0->f18->f10 = 0;
        arg0->f18->f12 = 0;
        arg0->f18->f14 = 0;
        arg0->f84 = 0;
        arg0->f88 = 0;
        arg0->f70 = 0;
        arg0->f6C = 0;
    }
}

void GnuTextBuf_SetRectColor(GnuTextBuf *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern struct GnuText *gGnuText;
    UnkBB714 buf;
    s32 x;
    s32 rowOff;
    s32 xEnd;
    s32 yEnd;
    GnuTextBuf_cell *cell;
    s32 y;
    GnuTextBuf_cell *rowPtr;
    s32 col;
    s32 type;
    s32 var_r6, var_r7, var_r0, var_r5;

    var_r6 = arg3;
    var_r7 = arg4;
    x = arg1;
    var_r0 = arg0->f1C;
    if (arg1 > var_r0) x = var_r0;
    if (x < 0) x = 0;
    var_r5 = arg0->f20;
    y = arg2;
    if (arg2 > var_r5) y = var_r5;
    if (y < 0) y = 0;
    var_r0 = var_r0 - x;
    if (var_r6 > var_r0) var_r6 = var_r0;
    if (var_r6 < 0) var_r6 = 0;
    var_r0 = var_r5 - y;
    if (var_r7 > var_r0) var_r7 = var_r0;
    if (var_r7 < 0) var_r7 = 0;
    rowOff = y * 0x18;
    xEnd = x + var_r6;
    yEnd = y + var_r7;
    for (; y < yEnd; rowOff += 0x18, y++) {
        {
        GnuTextBuf_line *vObj803EC724_line = (GnuTextBuf_line *)((u8 *)arg0->f18 + rowOff);
        rowPtr = vObj803EC724_line->f0_c;
        }
        for (col = x; col < xEnd; col++) {
            cell = &rowPtr[col];
            type = CharType_BB44C(cell->f0);
            if (type != 3) {
                IzMemCopy((s32) &buf, GnuText_GetTextInfo((s32)gGnuText, (s8) cell->f1), 0x1C);
                GnuText_ReleaseTextInfo((void *) gGnuText, (s8) cell->f1);
                if (arg6 != 0) {
                    buf.unk18 = arg5;
                } else {
                    buf.unkC = arg5;
                }
#ifdef TARGET_PC
                cell->f1 = ((s8 (*)(void *, UnkBB714 *, u8))GnuText_AddTextInfo)((void *) gGnuText, &buf, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
                cell->f1 = ((s8 (*)(void *, UnkBB714 *)) GnuText_AddTextInfo)((void *) gGnuText, &buf);
#endif
                if (type == 1) {
                    col++;
                }
            }
        }
    }
}

f32 GnuTextBuf_GetTextHeight(GnuTextBuf *arg0) {

s32 i;
f32 sum=0.0f;
for(i=0;i<arg0->f84;i++) {
GnuTextBuf_line *p =&arg0->f18[i];
sum+=p->f8+p->f4;
}
if(arg0->f88>0) return sum+arg0->f18[arg0->f84].f8;
if(i>0) return sum-arg0->f18[(u32)(i-1)].f4;
return sum;
}

#ifdef TARGET_PC
/* PORT platform/gfx, text edges (sharp text above 640x480): GnuTextBuf_DrawText notes for every quad it puts out
   whether it is a copy of an outline style (two or more copies round the glyph; a single shadow copy is not), in
   the order of the vertex buffer. GnuText_AddQuads_PC hands the quads to HyPrim as the game does, but in runs of
   one kind, each run after a list node that tells the GX bridge (HyPrim_AddTextEdge_PC): the bridge puts the
   alpha edge of outline copies lower, so that they join. Vertices and draw order are unchanged; nothing of this
   happens while the bridge does not treat text (640x480, or the setting off). */
int swv_gfx_text_edges_active(void);
int swv_gfx_text_outline_solid(void);
static u8 sGnuTextQuadOutline_PC[0x1000];
static s32 sGnuTextQuadCount_PC;
static void GnuText_ClassPut_PC(s32 outline) {
    if (sGnuTextQuadCount_PC < (s32)sizeof(sGnuTextQuadOutline_PC)) {
        sGnuTextQuadOutline_PC[sGnuTextQuadCount_PC] = (u8)outline;
    }
    sGnuTextQuadCount_PC++;
}
static void GnuText_AddQuads_PC(s32 buf, s32 verts, s32 mtx) {
    M2C_UNK HyPrim_AddTexVerts(s32, s32, s32);
    s32 HyPrim_AddTexVertsMtx(s32, s32, s32, s32);
    s32 HyPrim_AddTextEdge_PC(s32);
    s32 nq = verts / 4, q, e, any = 0;

    if (swv_gfx_text_edges_active() && nq == sGnuTextQuadCount_PC && nq <= (s32)sizeof(sGnuTextQuadOutline_PC)) {
        for (q = 0; q < nq; q++) any |= sGnuTextQuadOutline_PC[q];
    }
    if (!any) {
        if (mtx != 0) HyPrim_AddTexVertsMtx(buf, verts, 4, mtx);
        else HyPrim_AddTexVerts(buf, verts, 4);
        return;
    }
    for (q = 0; q < nq; q = e) {
        for (e = q + 1; e < nq && sGnuTextQuadOutline_PC[e] == sGnuTextQuadOutline_PC[q]; e++) {
        }
        HyPrim_AddTextEdge_PC(sGnuTextQuadOutline_PC[q]);
        if (mtx != 0) HyPrim_AddTexVertsMtx(buf + q * 4 * 0x18, (e - q) * 4, 4, mtx);
        else HyPrim_AddTexVerts(buf + q * 4 * 0x18, (e - q) * 4, 4);
    }
    HyPrim_AddTextEdge_PC(0);
}
#endif

M2C_UNK GnuTextBuf_Draw(GnuTextBuf *arg0) {
    s32 GnkNewArray(s32);
    M2C_UNK GnkDeleteArray(s32);
    s32 GnuTextBuf_DrawText(GnuTextBuf *, s32, s32, s32, s32 *);
    M2C_UNK HyPrim_Begin();
    M2C_UNK HyPrim_End();
    s32 HyPrim_BeginPacket(s32, u32);
    M2C_UNK HyPrim_SetTexture(s32);
    M2C_UNK HyPrim_AddTexVerts(s32, s32, s32);
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 temp_r3;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;

    if ((arg0->f8C >> 24) == 0) {
        return;
    }
    temp_r4 = arg0->f70;
    temp_r0 = arg0->f6C;
    var_r31 = temp_r4 * 4;
    if (temp_r0 > temp_r4) {
        var_r31 = temp_r0 * 4;
    }
#ifdef TARGET_PC
    if (swv_gfx_text_outline_solid()) {
        var_r31 *= 2; /* room for the sixteen copies of a solid outline */
    }
#endif
    if (var_r31 != 0) {
        var_r30 = GnkNewArray(var_r31 * 0x18);
        var_r29 = 1;
    } else {
        var_r30 = 0;
        var_r29 = 0;
    }
    sp8 = 0;
    HyPrim_Begin();
    HyPrim_BeginPacket(3, 1);
#ifdef TARGET_PC
    sGnuTextQuadCount_PC = 0;
#endif
    temp_r3 = GnuTextBuf_DrawText(arg0, 0, var_r30, var_r31, &sp8);
    if (temp_r3 > 0 && sp8 != 0) {
        HyPrim_SetTexture(sp8);
#ifdef TARGET_PC
        GnuText_AddQuads_PC(var_r30, temp_r3, 0);
#else
        HyPrim_AddTexVerts(var_r30, temp_r3, 4);
#endif
    }
    sp8 = 0;
#ifdef TARGET_PC
    sGnuTextQuadCount_PC = 0;
#endif
    var_r31 = GnuTextBuf_DrawText(arg0, 1, var_r30, var_r31, &sp8);
    if (var_r31 > 0 && sp8 != 0) {
        HyPrim_SetTexture(sp8);
#ifdef TARGET_PC
        GnuText_AddQuads_PC(var_r30, var_r31, 0);
#else
        HyPrim_AddTexVerts(var_r30, var_r31, 4);
#endif
    }
    HyPrim_End();
    if (var_r29 != 0) {
        GnkDeleteArray(var_r30);
    }
}

s32 GnuTextBuf_DrawText(GnuTextBuf *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
/* one glyph quad of the vertex output (4 vertices of 0x18 bytes) */
typedef struct GlyphQuad800BA7E8 { u8 v[4][0x18]; } GlyphQuad800BA7E8;
s32 GnuTextBuf_DrawText(GnuTextBuf *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 GnuText_GetTextInfo(s32, s8);
    s32 GnuTextBuf_PutGlyphQuad(GnuTextBuf *, T_GnuTextBuf_DrawText_arg2 *, u32, f32, f32, f32, f32, f32, f32, f32, f32);
    f32 GnuTextBuf_GetLineWidth(GnuTextBuf *, u8 **);
    void *HyFont_Get();
    s32 HyFont_GetAsciiUV(void *, f32 *, u32);
    s32 HyFont_GetKanjiUV(void *, f32 *, u32);

    extern struct GnuText *gGnuText;

    f32 lineHeight;
    f32 advance;
    f32 lineAdvance;
    f32 fade;
    f32 offsetY;
    f32 x, y, h;
    f32 sp8[4];
    s32 c, t;
#ifdef TARGET_PC
    s32 pcOutline;
#endif
    u32 flags;
    u8 *p;
    s32 lineIndex;
    s32 type;
    u8 *tp;
    u32 color;
    s32 count;
    GnuTextBuf_line *entry;
    s32 i;
    T_GnuTextBuf_GetLineWidth_glyph *glyph;
    s32 alpha;
    const u8 *tbl;
    s32 col;
    s32 row;

    if (HyFont_Get() == 0) {
        return 0;
    }
    if (arg0->f18 == 0) {
        return 0;
    }
    advance = 0.0f;
    lineAdvance = advance;
    fade = arg0->f94;
    count = 0;
    for (lineIndex = 0; lineIndex < arg0->f20; lineIndex++) {
        entry = &arg0->f18[lineIndex];
        if (arg0->f4 & 0x8000) {
            lineHeight = arg0->f30;
        } else {
            lineHeight = arg0->f2C;
        }
        h = 0.0f;
        if (entry->fC != 0) {
            h = GnuTextBuf_GetLineWidth(arg0, &entry->f0);
        }
        switch (entry->fC) {
        case 0:
            advance = 0.0f;
            break;
        case 1:
            advance = (lineHeight - h) / 2.0f;
            break;
        case 2:
            advance = lineHeight - h;
            break;
        }
        for (i = 0; i < arg0->f1C; i++) {
            glyph = NULL;
            p = entry->f0 + i * 2;
            if ((s8) p[1] >= 0) {
                glyph = (void *) GnuText_GetTextInfo((s32)gGnuText, (s8) p[1]);
            }
            c = p[0];
            type = CharType_BB44C(c);
            if (c == 9) {
                advance = glyph->f4;
                continue;
            }
            if (c == 0) {
                goto done;
            }
            if (c == 10) {
                break;
            }
            if (type == 3) {
                continue;
            }
            flags = arg0->f4;
            alpha = 0xFF;
            if (flags & 0x1000) {
                alpha = (s32) (255.0f * (fade / arg0->f98));
                if (alpha > 0xFF) alpha = 0xFF;
                if (alpha < 0) alpha = 0;
                if (flags & 0x800) alpha = 0xFF - alpha;
                fade = fade - arg0->f9C;
            }
            if (type == arg1) {
                if (arg1 == 0) {
                    t = HyFont_GetAsciiUV(HyFont_Get(), sp8, (u8) c);
                } else {
                    t = HyFont_GetKanjiUV(HyFont_Get(), sp8, (u16) ((p[2] & ~0xFF00) | ((c << 8) & 0xFF00)));
                }
                if (t != 0) {
                    if (*arg4 == 0) {
                        *arg4 = t;
                    } else if ((u32) *arg4 != (u32) t) {
                        GnkErrorf((char *) (lbl_803B9640.s4F));
                        return count;
                    }
                    if (arg0->f4 & 0x8000) {
                        h = glyph->f4;
                    } else {
                        h = glyph->f0;
                    }
                    switch (glyph->f10) {
                    case 0:
                        offsetY = 0.0f;
                        break;
                    case 1:
                        offsetY = (entry->f8 - h) / 2.0f;
                        break;
                    case 2:
                        offsetY = entry->f8 - h;
                        break;
                    }
                    if (glyph->f11 != 0) {
                        tbl = lbl_803B9588.rec[glyph->f11];
                        color = glyph->f18;
                        color = (color & 0xFFFFFF) | ((((color >> 24) * alpha + 0xFF) << 16) & 0xFF000000);
#ifdef TARGET_PC
                        /* PORT text edges "Sharp, solid outline" (docs/deviations/README.md entry 11): the copies
                           of an outline are opaque, so that their overlaps do not show, and the eight copies of
                           the square (style 2: movie subtitles) become sixteen on a circle of the same radius,
                           for an even rim. Only above 640x480 with that setting. */
                        pcOutline = tbl[0] >= 3 && swv_gfx_text_outline_solid();
                        if (pcOutline != 0) {
                            color = (color & 0xFFFFFF) | ((u32) alpha << 24);
                        }
                        if (pcOutline != 0 && tbl[0] == 9) {
                            static const f32 ring[16][2] = {
                                { 1.0f, 0.0f }, { 0.92388f, 0.382683f }, { 0.707107f, 0.707107f }, { 0.382683f, 0.92388f },
                                { 0.0f, 1.0f }, { -0.382683f, 0.92388f }, { -0.707107f, 0.707107f }, { -0.92388f, 0.382683f },
                                { -1.0f, 0.0f }, { -0.92388f, -0.382683f }, { -0.707107f, -0.707107f }, { -0.382683f, -0.92388f },
                                { 0.0f, -1.0f }, { 0.382683f, -0.92388f }, { 0.707107f, -0.707107f }, { 0.92388f, -0.382683f } };
                            s32 k;
                            for (k = 0; k < 16; k++) {
                                if (count + 4 > arg3) {
                                    GnkErrorf((char *) (lbl_803B9640.s70));
                                    return count;
                                }
                                if (arg0->f4 & 0x8000) {
                                    x = ring[k][0] * glyph->f14 + ((arg0->f24 + arg0->f2C) - lineAdvance) - offsetY - glyph->f4;
                                    y = ring[k][1] * glyph->f14 + (arg0->f28 + advance);
                                } else {
                                    x = ring[k][0] * glyph->f14 + (arg0->f24 + advance);
                                    y = offsetY + (ring[k][1] * glyph->f14 + (arg0->f28 + lineAdvance));
                                }
                                if (GnuTextBuf_PutGlyphQuad(arg0, (void *) arg2, color, x, y, glyph->f4, glyph->f0,
                                        sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                                    arg2 = (s32) ((GlyphQuad800BA7E8 *) arg2 + 1);
                                    count += 4;
                                    GnuText_ClassPut_PC(1);
                                }
                            }
                        } else
#endif
                        for (col = 0; col < 3; col++) {
                            for (row = 0; row < 3; row++) {
                                if (tbl[col + row * 3 + 1] != 0) {
                                    if (count + 4 > arg3) {
                                        GnkErrorf((char *) (lbl_803B9640.s70));
                                        return count;
                                    }
                                    if (arg0->f4 & 0x8000) {
                                        x = (f32) (col - 1) * glyph->f14
                                          + ((arg0->f24 + arg0->f2C) - lineAdvance)
                                          - offsetY - glyph->f4;
                                        y = (f32) (row - 1) * glyph->f14
                                          + (arg0->f28 + advance);
                                    } else {
                                        x = (f32) (col - 1) * glyph->f14
                                          + (arg0->f24 + advance);
                                        y = offsetY + ((f32) (row - 1) * glyph->f14
                                          + (arg0->f28 + lineAdvance));
                                    }
                                    if (GnuTextBuf_PutGlyphQuad(arg0, (void *) arg2, color, x, y,
                                            glyph->f4, glyph->f0,
                                            sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                                        arg2 = (s32) ((GlyphQuad800BA7E8 *) arg2 + 1);
                                        count += 4;
#ifdef TARGET_PC
                                        GnuText_ClassPut_PC(tbl[0] >= 3); /* the glyph and two copies or more */
#endif
                                    }
                                }
                            }
                        }
                    }
                    if (count + 4 > arg3) {
                        GnkErrorf((char *) (lbl_803B9640.s70));
                        return count;
                    }
                    if (arg0->f4 & 0x8000) {
                        x = ((arg0->f24 + arg0->f2C) - lineAdvance)
                          - offsetY - glyph->f4;
                        y = arg0->f28 + advance;
                    } else {
                        x = arg0->f24 + advance;
                        y = offsetY + (arg0->f28 + lineAdvance);
                    }
                    color = glyph->fC;
                    color = (color & 0xFFFFFF) | ((((color >> 24) * alpha + 0xFF) << 16) & 0xFF000000);
                    if (GnuTextBuf_PutGlyphQuad(arg0, (void *) arg2, color, x, y,
                            glyph->f4, glyph->f0,
                            sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                        arg2 = (s32) ((GlyphQuad800BA7E8 *) arg2 + 1);
                        count += 4;
#ifdef TARGET_PC
                        GnuText_ClassPut_PC(0);
#endif
                    }
                }
            }
            if (arg0->f4 & 0x8000) {
                advance = advance + glyph->f8
                        + glyph->f0;
            } else {
                advance = advance + glyph->f8
                        + glyph->f4;
            }
            if (type == 1) {
                i++;
            }
        }
        lineAdvance = lineAdvance + entry->f8
                    + entry->f4;
    }
done:
    if (fade >= arg0->f98) {
        fade = 0.0f;
    }
    return count;
}

void GnuTextBuf_DisableGlyphs(GnuText *arg0) {
    arg0->f4 = (s32) (arg0->f4 | 0x40);
}

void GnuTextBuf_EnableGlyphs(GnuText *arg0) {
    extern struct GnuText *gGnuText;

    if (arg0->f4 & 0x40) {
        if (gGnuText != 0) {
            gGnuText->f4 |= 0x8000;
        }
        arg0->f4 &= ~0x40;
    }
}

s32 GnuTextBuf_PutGlyphQuad(GnuTextBuf *arg0, T_GnuTextBuf_DrawText_arg2 *arg1, u32 color, f32 x, f32 y, f32 w, f32 h, f32 u0, f32 v0, f32 u1, f32 v1);
s32 GnuTextBuf_PutGlyphQuad(GnuTextBuf *arg0, T_GnuTextBuf_DrawText_arg2 *arg1, u32 color, f32 x, f32 y, f32 w, f32 h, f32 u0, f32 v0, f32 u1, f32 v1) {
    
    u32 v;
    f32 dx, dy;
    f32 uu0, vv0;
    f32 x0, y0, w0, h0;

    v = arg0->f8C;
    if ((u32) (v + 0x10000) != 0xFFFFU) {
        color = (((u32) (((color & 0xFF) * (v & 0xFF)) + 0xFF) >> 8)
               | (((((color >> 8) & 0xFF) * ((v >> 8) & 0xFF)) + 0xFF) & 0xFFFFFF00))
              | ((((((color >> 24) * (v >> 24)) + 0xFF) << 16) & 0xFF000000)
               | ((((((color >> 16) & 0xFF) * ((v >> 16) & 0xFF)) + 0xFF) << 8) & 0xFFFF0000));
    }
    if (!(arg0->f4 & 0x2000)) {
        arg1->f0 = x;
        arg1->f4 = y;
        arg1->f8 = 0.0f;
        arg1->fC = u0;
        arg1->f10 = v0;
        arg1->f14 = color;
        arg1->f18 = x;
        arg1->f1C = y + h;
        arg1->f20 = 0.0f;
        arg1->f24 = u0;
        arg1->f28 = v1;
        arg1->f2C = color;
        arg1->f30 = x + w;
        arg1->f34 = y;
        arg1->f38 = 0.0f;
        arg1->f3C = u1;
        arg1->f40 = v0;
        arg1->f44 = color;
        arg1->f48 = x + w;
        arg1->f4C = y + h;
        arg1->f50 = 0.0f;
        arg1->f54 = u1;
        arg1->f58 = v1;
        arg1->f5C = color;
        return 1;
    }
    dx = x - arg0->f74;
    dy = y - arg0->f78;
    if ((dx >= (arg0->f24 + arg0->f7C))
     || (dy >= (arg0->f28 + arg0->f80))
     || ((dx + w) <= arg0->f24)
     || ((dy + h) <= arg0->f28)) {
        return 0;
    }
    uu0 = u0;
    vv0 = v0;
    x0 = dx;
    y0 = dy;
    w0 = w;
    h0 = h;
    if (dx < arg0->f24) {
        x0 = arg0->f24;
        uu0 = u0 + (((u1 - u0) * (arg0->f24 - dx)) / w);
        w0 = w - (arg0->f24 - dx);
    }
    if (dy < arg0->f28) {
        y0 = arg0->f28;
        vv0 = v0 + (((v1 - v0) * (arg0->f28 - dy)) / h);
        h0 = h - (arg0->f28 - dy);
    }
    if ((dx + w) > (arg0->f24 + arg0->f7C)) {
        u1 -= (((u1 - u0) * ((dx + w) - (arg0->f24 + arg0->f7C))) / w);
        w0 -= (dx + w) - (arg0->f24 + arg0->f7C);
    }
    if ((dy + h) > (arg0->f28 + arg0->f80)) {
        v1 -= (((v1 - v0) * ((dy + h) - (arg0->f28 + arg0->f80))) / h);
        h0 -= (dy + h) - (arg0->f28 + arg0->f80);
    }
    arg1->f0 = x0;
    arg1->f4 = y0;
    arg1->f8 = 0.0f;
    arg1->fC = uu0;
    arg1->f10 = vv0;
    arg1->f14 = color;
    arg1->f18 = x0;
    arg1->f1C = y0 + h0;
    arg1->f20 = 0.0f;
    arg1->f24 = uu0;
    arg1->f28 = v1;
    arg1->f2C = color;
    arg1->f30 = x0 + w0;
    arg1->f34 = y0;
    arg1->f38 = 0.0f;
    arg1->f3C = u1;
    arg1->f40 = vv0;
    arg1->f44 = color;
    arg1->f48 = x0 + w0;
    arg1->f4C = y0 + h0;
    arg1->f50 = 0.0f;
    arg1->f54 = u1;
    arg1->f58 = v1;
    arg1->f5C = color;
    return 1;
}

u8 *GnuTextBuf_PrintChar(GnuTextBuf *arg0, u8 *arg1) {
    void GnuTextBuf_InitLineMetrics(GnuTextBuf *,GnuTextBuf_line *);
    void GnuTextBuf_NewLine();
    f32 GnuTextBuf_SetCell(GnuTextBuf *,u8*,BB714Arg,s32,s32);
    s32 GnuTextBuf_ReadFloatArg(GnuTextBuf *,u8**,f32*);
    s32 GnuTextBuf_ReadHexArg(GnuTextBuf *,u8**,s32*);
    void GnuTextBuf_SetLineSpace(GnuTextBuf *,f32);
    void GnuTextBuf_SetLineAlign(GnuTextBuf *,s32);
    void GnuTextBuf_SetLineHeight(GnuTextBuf *,f32);
    void GnuText_ReleaseTextInfo(GnuText *,s8);
    s8 GnuText_AddTextInfo(GnuText *,UnkBB714*,u8);
    M2C_UNK IzMemSet(s32,u8,s32);
    extern struct GnuText *gGnuText;
    extern u8 *gGnuTextHankakuKana;

    u8 *p;
    GnuTextBuf_line *line;
    u8 *cur;
    u8 c;
    u32 v;
    s32 islead,half;
    f32 fTab;
    u32 fontColor;
    f32 fontSize,fontKern,fontMargin,fontAlpha;
    u32 drawColor;
    f32 drawBorder,drawType;
    f32 move,align,leading;
    UnkBB714 buf;

    if(gGnuText) gGnuText->f4|=0x8000;
    p=arg1;
loop:
    line=&arg0->f18[arg0->f84];

    cur=line->f0+arg0->f88*2;
    GnuTextBuf_InitLineMetrics(arg0,line);
    if(arg0->f88>=arg0->f1C) {
        if((s32)*p!=0x0A) { GnuTextBuf_NewLine((s32)arg0); goto loop; }
    }
    c=*p;
    if((s32)c==0) { GnuTextBuf_SetCell(arg0,cur,0,0,0); return p; }
    if((s32)c==0x0A) { GnuTextBuf_NewLine((s32)arg0); p++; goto loop; }
    if(!(arg0->f4&0x400)) {
        if((s32)c=='/' && (s32)p[1]=='/') { GnuTextBuf_NewLine((s32)arg0); p+=2; goto loop; }
        if((s32)c!='@') goto charpath;
        p++;
        c=*p;
        switch(c) {
        case '/':case '@':goto charpath;
        case 'X':case 'x':GnuTextBuf_Clear(arg0);p++;goto loop;
        case 'N':case 'n':GnuTextBuf_NewLine((s32)arg0);p++;goto loop;
        case 'T':case 't':p++;if(!GnuTextBuf_ReadFloatArg(arg0,&p,&fTab))goto loop;
        IzMemSet((s32)&buf,0,0x1c);buf.unk4=fTab;cur[0]=9;
        if((s8)cur[1]>=0)GnuText_ReleaseTextInfo((void*)gGnuText,(s8)cur[1]);
#ifdef TARGET_PC
        cur[1]=((s8 (*)(void*,UnkBB714*, u8))GnuText_AddTextInfo)((void*)gGnuText,&buf, 0);goto end; /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
        cur[1]=((s8(*)(void*,UnkBB714*))GnuText_AddTextInfo)((void*)gGnuText,&buf);goto end;
#endif
        case 'F':case 'f':
            p++;switch((s32)*p){
            case 'C':case 'c':p++;if(GnuTextBuf_ReadHexArg(arg0,&p,(s32*)&fontColor))arg0->f40 = (s32)((((fontColor>>16)&0xFF)|(fontColor&0xFF00)) | ((fontColor&0xFF000000)|((fontColor&0xFF)<<16)));goto loop;
            case 'S':case 's':p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&fontSize))arg0->f34=fontSize;goto loop;
            case 'K':case 'k':p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&fontKern)){arg0->f54=fontKern;arg0->f4|=0x4000;}goto loop;
            case 'M':case 'm':p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&fontMargin))arg0->f38=fontMargin;goto loop;
            case 'A':case 'a':p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&fontAlpha))arg0->f49=(s32)fontAlpha;goto loop;
            default:goto loop;
            }
        case 'D':case 'd':
            p++;
            switch((s32)*p){
            case 'c':case 'C':goto cmdDc;
            case 'b':case 'B':goto cmdDb;
            case 't':case 'T':goto cmdDt;
            }
            goto loop;

            cmdDc: {p++;if(GnuTextBuf_ReadHexArg(arg0,&p,(s32*)&drawColor))arg0->f44 = (s32)((((drawColor>>16)&0xFF)|(drawColor&0xFF00)) | ((drawColor&0xFF000000)|((drawColor&0xFF)<<16)));goto loop;}
            cmdDb: {p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&drawBorder))arg0->f3C=drawBorder;goto loop;}
            cmdDt: {p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&drawType))arg0->f48=(s32)drawType;goto loop;}
            goto loop;
        case 'L':case 'l':p++;
            switch((s32)*p){
            case 'm':case 'M':goto cmdPm;
            case 't':case 'T':goto cmdPt;
            case 'l':case 'L':goto cmdPl;
            }
            goto loop;

        cmdPm: {p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&move))GnuTextBuf_SetLineSpace(arg0,move);goto loop;}
        cmdPt: {p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&align))GnuTextBuf_SetLineAlign(arg0,(s32)align);goto loop;}
        cmdPl: {p++;if(GnuTextBuf_ReadFloatArg(arg0,&p,&leading))GnuTextBuf_SetLineHeight(arg0,leading);goto loop;}
        default:goto loop;
        }
    }
charpath:
    c=*p;
    half=IsHalfChar_BB44C(c);
    if(half) {
        GnuTextBuf_SetCell(arg0,cur,c,1,0);
        line->f10++;
        line->f14+=lbl_803B9588.rec[arg0->f48][0];
        arg0->f6C+=lbl_803B9588.rec[arg0->f48][0];
        p++;
        goto end;
    }
    if(!IsLeadByte_BB44C(c) && !IsKana_BAA9C(c)) goto invalid;
    if(arg0->f88>=arg0->f1C-1) { GnuTextBuf_NewLine((s32)arg0); goto loop; }
    islead=1;half=0;if((u8)((u32)c+0x7FU)<=0x1E)half=1;
    if(!half){half=0;if((u32)c>=0xE0)half=1;if(!half)islead=0;}
    if(islead) {
        v=p[1];
        p+=2;
    } else {
        v=ConvertKana_BAA9C(c);
        c=(v>>8)&255;v&=255;p++;
    }
    half=0;if((u16)((((c<<8)&0xFF00)|(u8)v)+0x7D61)<=0xF7)half=1;
    GnuTextBuf_SetCell(arg0,cur,(u8)c,1,half);
    line->fE++;
    line->f12+=lbl_803B9588.rec[arg0->f48][0];
    arg0->f70+=lbl_803B9588.rec[arg0->f48][0];
    arg0->f88++;
    GnuTextBuf_SetCell(arg0,cur+2,(u8)(v&0xFF),0,0);
    goto end;
invalid:
    return p+1;
end:
    arg0->f88++;
    GnuTextBuf_SetCell(arg0,(u8*)(((u32)line->f0)+arg0->f88*2),0,0,0);
    return p;
}

M2C_UNK GnuTextBuf_Print(void *arg0, void *arg1) {
    u8 *GnuTextBuf_PrintChar(GnuTextBuf *, u8 *);

    while (*(s8 *) arg1 != 0) {
        arg1 = GnuTextBuf_PrintChar(arg0, (u8 *)arg1);
    }
}

void GnuTextBuf_SetSpeed(GnuTextBuf *arg0, s32 arg1, f32 farg0, f32 farg1) {

    void GnuTextBuf_Restart(GnuTextBuf *, s32);
    f64 d = farg1;

    arg0->f94 = 0.0f;
    arg0->f98 = farg0;
    arg0->f9C = farg1;
    if ((f32)d < 0.0f) {
        arg0->f9C = 0.0f;
    }
    if (arg0->f98 <= 1.0f) {
        arg0->f98 = 1.0f;
        arg0->f94 = 1.0f;
    }
    GnuTextBuf_Restart(arg0, arg1);
}

void GnuTextBuf_Restart(GnuTextBuf *arg0, s32 arg1) {
    
    s32 temp_r0;

    temp_r0 = arg0->f4 | 0x1000;
    arg0->f94 = (f32) 0.0f;
    arg0->f4 = temp_r0;
    if (arg1 == 0) {
        arg0->f4 = (s32) (temp_r0 | 0x800);
        return;
    }
    arg0->f4 = (s32) (temp_r0 & 0xFFFFF7FF);
}

f32 GnuTextBuf_GetCharWidth(GnuTextBuf *arg0, u32 arg1, f32 farg0) {
void *HyFont_Get(void *);
u8 HyFont_GetCharWidth(void *, u8);

f32 var_f0, var_f1;
s32 var_r0, var_r4, var_r4_2, var_r4_3, var_r5;
HyFont *temp_r3;
temp_r3 = HyFont_Get(arg0);
if (!temp_r3) return 0.0f;
var_r4=0;
if((u8)arg1>=0x20U && (u8)arg1<=0x7EU) var_r4=1;
if(var_r4) var_r0=0;
else {
var_r5=1; var_r4_2=0;
if((u8)arg1>=0x81U && (u8)arg1<=0x9FU) var_r4_2=1;
if(!var_r4_2) {
var_r4_3=0;
if((u8)arg1>=0xE0U) var_r4_3=1;
if(!var_r4_3) var_r5=0;
}
var_r0=3; if(var_r5) var_r0=1;
}
if(!var_r0) {
var_f1=(f32)HyFont_GetCharWidth(temp_r3,arg1);
var_f0=(f32)temp_r3->fDE2;
} else {
var_f1=(f32)temp_r3->fDE0;
var_f0=(f32)temp_r3->fDE2;
}
return var_f1*(farg0/var_f0);
}

f32 GnuTextBuf_GetLineWidth(GnuTextBuf *arg0, u8 **arg1);
f32 GnuTextBuf_GetLineWidth(GnuTextBuf *arg0, u8 **arg1) {
    struct Iter { void *vt; s32 pad[2]; u8 name[4]; s32 state; };
    
    extern struct GnuText *gGnuText;
    extern u8 IzSjisStrIter_vtbl[];
    s32 strcmp(void *, void *);
    void IzStrIter_ctor(void *);
    void IzStrIter_dtor(void *, s32);
    void IzStrIter_Attach(void *, void *);
    void IzStrIter_Begin(void *);
    void IzStrIter_Next(void *, s32);
    u8 *last;
    s32 i;
    u8 *p;
    s32 type;
    f32 total;
    f32 adv;
    f32 width;
    f32 prev;
    u8 ch;
    s32 c;
    f32 *glyph;
    u8 buf[4];
    struct Iter it;

    total = 0.0f;
    last = NULL;
    adv = total;
    width = total;
    prev = total;
    for (i = 0; i < arg0->f1C; i++) {
        p = *arg1 + i * 2;
        c = *p;
        if (c == 0 || c == 10) break;
        type = CharType_BB44C(c);
        if (type != 3) {
            glyph = (f32 *)GnuText_GetTextInfo((s32)gGnuText, (s8)p[1]);
            prev = width;
            if (arg0->f4 & 0x8000) {
                width = glyph[2];
                adv = glyph[0];
            } else {
                width = glyph[2];
                adv = glyph[1];
            }
            last = p;
            total += width + adv;
            if (type == 1) {
                i++;
            }
        }
    }
    total -= width;
    if ((arg0->f4 & 0x200) && last) {
        IzStrIter_ctor(&it);
        it.vt = IzSjisStrIter_vtbl;
        IzStrIter_Attach(&it, &arg0->f90);
        ch = last[0];
        if (CharType_BB44C(ch) == 0) {
            buf[0] = ch;
            buf[1] = 0;
        } else {
            buf[0] = ch;
            buf[1] = last[2];
            buf[2] = 0;
        }
        IzStrIter_Begin(&it);
        while (it.state != 2) {
            if (strcmp(it.name, buf) == 0) {
                total -= adv + prev;
                break;
            }
            IzStrIter_Next(&it, 1);
        }
        IzStrIter_dtor(&it, 0);
    }
    return total;
}

f32 GnuTextBuf_SetCell(GnuTextBuf *arg0,u8 *arg1,BB714Arg arg2,s32 arg3,s32 arg4);
f32 GnuTextBuf_SetCell(GnuTextBuf *arg0,u8 *arg1,BB714Arg arg2,s32 arg3,s32 arg4){
extern struct GnuText *gGnuText;

void GnuText_ReleaseTextInfo(GnuText *,s8);

UnkBB714 sp;
s8 temp;

temp=arg1[1];
if(temp>=0) GnuText_ReleaseTextInfo((void *)gGnuText,temp);
arg1[0]=arg2;
if(arg3==0){
((s8 *)arg1)[1]=-1;
return 0.0f;
}
if((arg0->f4&0x4000)&&arg4!=0){
sp.unk0=arg0->f54;
}else{
sp.unk0=arg0->f34;
}
sp.unk4=GnuTextBuf_GetCharWidth(arg0,arg2,sp.unk0);
sp.unk8=arg0->f38;
sp.unkC=arg0->f40;
sp.unk10=arg0->f49;
sp.unk11=arg0->f48;
sp.unk12=0;
sp.unk14=arg0->f3C;
sp.unk18=arg0->f44;
arg1[1]=GnuText_AddTextInfo((void *)gGnuText,&sp,arg0->f48);
return sp.unk4;
}

void GnuTextBuf_InitLineMetrics(GnuTextBuf *arg0, GnuTextBuf_line *arg1);
void GnuTextBuf_InitLineMetrics(GnuTextBuf *arg0, GnuTextBuf_line *arg1) {
    arg1->f4 = (f32) arg0->f4C;
    arg1->f8 = (f32) arg0->f50;
    arg1->fC = (u16) arg0->f4A;
}

void GnuTextBuf_ClearLine(GnuTextBuf *arg0, GnuTextBuf_line *arg1, s32 arg2);
void GnuTextBuf_ClearLine(GnuTextBuf *arg0, GnuTextBuf_line *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg0->f1C; i++) {
        arg1->f0_c[i].f0 = 0;
        arg1->f0_c[i].f1 = -1;
    }
    GnuTextBuf_InitLineMetrics(arg0, arg1);
    arg1->fE = 0;
    arg1->f10 = 0;
    arg1->f12 = 0;
    arg1->f14 = 0;
}

void GnuTextBuf_AcquireGlyphs(GnuTextBuf *self);
void GnuTextBuf_AcquireGlyphs(GnuTextBuf *self) {
 void *HyFont_Get(void *);
 void HyFont_AcquireGlyph(void *, u16);
 
 s32 lineoff;
 void *font;
 s32 line;
 GnuTextBuf_line *row;
 s32 col;
 GnuTextBuf *arg0 =self;
 f32 y;
 if (((u32)arg0->f4)&0x40) return;
 font=HyFont_Get(arg0);
 if (!font) return;
 y=0.0f;
 for(line=0,lineoff=0;line<arg0->f20;lineoff+=0x18,line++) {
 row=&arg0->f18[line];
 if(((u32)arg0->f4)&0x8000) {
 f32 top, sum, h;
 h=row->f8;
 top=arg0->f74;
 sum=y+h;
 if(sum<=-top) continue;
 if(y>=arg0->f7C-top) continue;
 y-=h+row->f4;
 } else {
 f32 top=arg0->f78;
 f32 h=row->f8;
 if(y+h<=top) continue;
 if(y>=top+arg0->f80) continue;
 y+=h+row->f4;
 }
 for(col=0;col<arg0->f1C;col++) {
 u8 c=row->f0[col+col]; /* col+col (not col*2): the target keeps this index apart from p's */
 u8 *p=row->f0+col*2;
 if(!c) return;
 if((s32)c==10) break;
 switch(CharType_BB44C(c)) {
 case 1: HyFont_AcquireGlyph(font,(u16)((c<<8)|p[2])); col++;break;
 case 0: HyFont_AcquireGlyph(font,c);break;
 }
 }
 }
}
void GnuTextBuf_SetLineSpace(GnuTextBuf *arg0, f32 farg0);
void GnuTextBuf_SetLineSpace(GnuTextBuf *arg0, f32 farg0) {
    arg0->f4C = farg0;
    arg0->f18[arg0->f84].f4 = farg0;
}

void GnuTextBuf_SetLineAlign(GnuTextBuf *arg0, s32 arg1);
void GnuTextBuf_SetLineAlign(GnuTextBuf *arg0, s32 arg1) {
    arg0->f4A = arg1;
    arg0->f18[arg0->f84].fC = arg1;
}

void GnuTextBuf_SetLineHeight(GnuTextBuf *arg0, f32 farg0);
void GnuTextBuf_SetLineHeight(GnuTextBuf *arg0, f32 farg0) {
    arg0->f50 = farg0;
    arg0->f18[arg0->f84].f8 = farg0;
}

f32 GnuTextBuf_ParseFloat(GnuTextBuf *arg0,u8 **arg1) {

f32 value;
f32 scale;
u8 ch;
s32 digit;
s32 decimal;
s32 negative;
u8 *p;
decimal=0;
value=0.0f;
negative=0;
p=*arg1;
scale=1.0f;
if((s32)*p=='-') {negative=1;p++;}
for(;;p++) {
ch=*p;digit=ch-'0';
if((u32)digit<=9) {
if(!decimal) value=10.0f*value+(f32)digit;
else {value+=scale*(f32)digit;scale*=0.100000001f;}
} else if((s32)ch=='.' && !decimal) {decimal=1;scale=0.100000001f;}
else break;
}
*arg1=p;
if(negative) value=-value;
return value;
}

s32 GnuTextBuf_ParseHex(GnuTextBuf *arg0, u8 **arg1) {
    u8 c;
    u8 *p;
    s32 result;
    u32 digit;

    result = 0;
    p = *arg1;
    while (1) {
        c = *p;
        if ((u32) (c - 0x30) <= 9) {
            digit = c - 0x30;
        } else if ((u32) (c - 0x61) <= 5) {
            digit = c - 0x57;
        } else if ((u32) (c - 0x41) <= 5) {
            digit = c - 0x37;
        } else {
            break;
        }
        result = digit + (result << 4);
        p++;
    }
    *arg1 = p;
    return result;
}

s32 GnuTextBuf_ReadFloatArg(GnuTextBuf *arg0, u8 **arg1, f32 *arg2);
s32 GnuTextBuf_ReadFloatArg(GnuTextBuf *arg0, u8 **arg1, f32 *arg2) {
    f32 GnuTextBuf_ParseFloat(GnuTextBuf *, u8 **);
    u8 *sp8;
    u8 *var_r3;

    sp8 = *arg1;
    *arg2 = GnuTextBuf_ParseFloat(arg0, &sp8);
    var_r3 = sp8;
    if ((s32) *var_r3 == 0x3A) {
        var_r3 += 1;
    }
    *arg1 = var_r3;
    return 1;
}

s32 GnuTextBuf_ReadHexArg(GnuTextBuf *arg0, u8 **arg1, s32 *arg2);
s32 GnuTextBuf_ReadHexArg(GnuTextBuf *arg0, u8 **arg1, s32 *arg2) {
    s32 GnuTextBuf_ParseHex(GnuTextBuf *, u8 **);
    u8 *sp8;
    u8 *var_r3;

    sp8 = *arg1;
    *arg2 = GnuTextBuf_ParseHex(arg0, &sp8);
    var_r3 = sp8;
    if ((s32) *var_r3 == 0x3A) {
        var_r3 += 1;
    }
    *arg1 = var_r3;
    return 1;
}

M2C_UNK GnuTextBuf_UpdateTimer(GnuTextBuf *arg0);
M2C_UNK GnuTextBuf_UpdateTimer(GnuTextBuf *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 temp_f1;

    if (arg0->f4 & 0x1800) {
        temp_f1 = (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f94 = arg0->f94 + temp_f1;
    }
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void GnuTextBuf_NewLine(void *arg0);
void GnuTextBuf_NewLine(void *arg0) {
    f32 GnuTextBuf_SetCell(GnuTextBuf *, u8 *, BB714Arg, s32, s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    GnuTextBuf *state=arg0;
    u8 *first;
    s32 i;
    s32 n;

    i = state->f84;
    state->f18[i].f0[state->f88 * 2] = 0xA;
    i = state->f84 + 1;
    n = state->f20;
    state->f84 = i;
    state->f88 = 0;
    if (i == n) {
        GnuTextBuf_line *elem;
        GnuTextBuf_line *array;

        i--;
        n--;
        array = state->f18;
        state->f84 = i;
        elem = &array[i];
        state->f70 = state->f70 - elem->f12;
        state->f6C = state->f6C - elem->f14;
        first = array[0].f0;
        IzMemCopy((s32) array, (s32) (array + 1), n * 0x18);
        state->f18[state->f84].f0 = first;
    }
    {
        GnuTextBuf_line *elem = &state->f18[state->f84];

        GnuTextBuf_SetCell(arg0, elem->f0, 0, 0, 0);
        elem->fE = 0;
        elem->f10 = 0;
        elem->f12 = 0;
        elem->f14 = 0;
    }
}

M2C_UNK GnuTextParts_ctor(GnuTextParts *arg0) {
    M2C_UNK GnuParts_ctor();
    extern void *GnuTextParts_vtbl[8];

    GnuParts_ctor(arg0);
    arg0->fF4 = 1;
    arg0->f10 = GnuTextParts_vtbl;
    arg0->f110 = 0;
    return (M2C_UNK) arg0;
}

void *GnuTextParts_dtor(GnuTextParts *arg0, s32 arg1) {
    M2C_UNK GnuParts_dtor(void *, s32);
    T_GnuTextParts_dtor_var_r4 *var_r4;
    T_GnuTextParts_dtor_var_r4 *temp_r5;

    if (arg0 != NULL) {
        var_r4 = ((void *)arg0->f110);
        while (var_r4 != NULL) {
            temp_r5 = var_r4->f64;
            var_r4->f60 = 0;
            var_r4->f64 = 0;
            var_r4->f68 = 0;
            var_r4 = temp_r5;
        }
        if (arg0 != NULL) {
            GnuParts_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void GnuTextParts_Draw(void *arg0) {
    s32 GnkNewArray(s32);
    M2C_UNK GnkDeleteArray(s32);
    s32 GnuParts_SetPrim(void *, s32, u32);
#ifdef TARGET_PC
    s32 GnuParts_IsBatching(void);
#else
    s32 GnuParts_IsBatching();
#endif
    s32 GnuTextBuf_DrawText(GnuTextBuf *, s32, s32, s32, s32 *);
    M2C_UNK HyPrim_SetTexture(s32);
    M2C_UNK HyPrim_SetBlendMode(s32);
    M2C_UNK HyPrim_AddTexVerts(s32, s32, s32);
    s32 HyPrim_AddTexVertsMtx(s32, s32, s32, s32);
    u32 check;
    u32 m16;
    u32 m24;
    u32 m8;
    u32 m0;
    s32 i;
    s32 count;
    void *buf;
    s32 alloced;
    s32 used;
    GnuTextParts *self;
    GnuTextBuf *node;
    u32 mul;
    void *p;
    s32 left;
    T_GnuTextParts_Draw_q *q;
    s32 size;
    s32 n;
    s32 max;
    s32 sp8;
    u32 color;
    s32 j;
    GnuTextBuf *cur;

    self = arg0;
    cur = ((void*)self->f110);
    if ((s32) cur == 0) {
        return;
    }
    if ((((u32)self->f74) >> 24) == 0) {
        return;
    }
    count = 0;
    while ((s32) cur != 0) {
        max = cur->f70;
        n = cur->f6C;
        size = max * 4;
        if (n > max) {
            size = n * 4;
        }
        count += size;
        cur = cur->f64;
    }
#ifdef TARGET_PC
    if (swv_gfx_text_outline_solid()) {
        count *= 2; /* room for the sixteen copies of a solid outline */
    }
#endif
    if (count != 0) {
        buf = (void *) GnkNewArray(count * 0x18);
        alloced = 1;
    } else {
        buf = NULL;
        alloced = 0;
    }
    mul = self->f84;
    GnuParts_SetPrim(self, 3, 1);
    m16 = (mul >> 16) & 0xFF;
    m24 = mul >> 24;
    m8 = (mul >> 8) & 0xFF;
    m0 = mul & 0xFF;
    check = mul + 0x10000;
    for (i = 0; i < 2; i++) {
        used = 0;
        sp8 = 0;
        p = buf;
        left = count;
        node = ((void*)self->f110);
#ifdef TARGET_PC
        sGnuTextQuadCount_PC = 0;
#endif
        while ((s32) node != 0) {
            n = GnuTextBuf_DrawText(node, (u16) i, (s32) p, left, &sp8);
            node = node->f64;
            left -= n;
            used += n;
            p = (T_GnuTextParts_Draw_q *) p + n;
        }
        if (check != 0xFFFFU) {
            q = buf;
            for (j = 0; j < used; j++) {
                color = q->f14;
                q->f14 =
                    (((u32) (((color & 0xFF) * m0) + 0xFF) >> 8)
                    | (((((color >> 8) & 0xFF) * m8) + 0xFF) & 0xFFFFFF00))
                    | ((((((color >> 24) * m24) + 0xFF) << 16) & 0xFF000000)
                    | ((((((color >> 16) & 0xFF) * m16) + 0xFF) << 8) & 0xFFFF0000));
                q++;
            }
        }
        if (sp8 != 0 && used > 0) {
            HyPrim_SetTexture(sp8);
            HyPrim_SetBlendMode(self->f98);
#ifdef TARGET_PC
            if (GnuParts_IsBatching() != 0) {
                GnuText_AddQuads_PC((s32) buf, used, (s32)&self->f14);
            } else {
                GnuText_AddQuads_PC((s32) buf, used, 0);
            }
#else
            if (GnuParts_IsBatching(self) != 0) {
                HyPrim_AddTexVertsMtx((s32) buf, used, 4, (s32)&self->f14);
            } else {
                HyPrim_AddTexVerts((s32) buf, used, 4);
            }
#endif
        }
    }
    if (alloced != 0) {
        GnkDeleteArray((s32) buf);
    }
}
#pragma global_optimizer reset

void GnuTextParts_AddBuf(T_GnuTextParts_AddBuf_arg0 *arg0, T_GnuTextParts_AddBuf_arg0_f110 *arg1) {
#ifdef TARGET_PC
    void GnuTextParts_RemoveBuf(T_GnuTextParts_RemoveBuf_arg0 *, void *);
#else
    void GnuTextParts_RemoveBuf();
#endif
    T_GnuTextParts_AddBuf_arg0_f110 *temp_r0;

#ifdef TARGET_PC
    GnuTextParts_RemoveBuf((T_GnuTextParts_RemoveBuf_arg0 *)arg0, arg1);
#else
    GnuTextParts_RemoveBuf();
#endif
    temp_r0 = arg0->f110;
    if (temp_r0 == NULL) {
        arg0->f110 = arg1;
        arg1->f64 = NULL;
        arg1->f60 = 0;
    } else {
        arg1->f64 = temp_r0;
        arg0->f110->f60 = arg1;
        arg0->f110 = arg1;
    }
    arg1->f68 = arg0;
}

void GnuTextParts_RemoveBuf(T_GnuTextParts_RemoveBuf_arg0 *arg0, void *arg1);
void GnuTextParts_RemoveBuf(T_GnuTextParts_RemoveBuf_arg0 *arg0, void *arg1) {
    Node800BC238 *node = arg1;
    Node800BC238 *next;

    if (arg0->f110 == node) {
        next = node->next;
        arg0->f110 = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->next = NULL;
    node->prev = NULL;
    node->unk68 = 0;
}

s32 GnuTextGtpaInitParam(GnuTextBuf *arg0,void *arg1,s32 index){

u8 table[16];s32 width,lines,maxwidth; s32 ascii,lead,low,high; s8 *p;u32 color,packed,flags;u8 ch; f32 a,b,c,d;
GnuGtpa_Init(table,arg1);
if(index<0 || index>=(s32)GnuGtpa_GetCount(table))return 0;
width=0;lines=1;maxwidth=0;
p=(s8*)GnuGtpa_GetString(table,index);
while(*p){
ch=*p;
if(IsHalfChar_BB44C(ch)){width++;p++;}
else{
if(IsLeadByte_BB44C(ch)){width+=2;p+=2;}
else if((s8)ch==10){if(maxwidth<width)maxwidth=width;width=0;p++;lines++;}
else p++;
}}
if(maxwidth<width)maxwidth=width;
GnuTextBuf_Clear(arg0);
lines=lines>GnuGtpa_GetParamInt(table,index,1,0)?lines:GnuGtpa_GetParamInt(table,index,1,0);
maxwidth=maxwidth>GnuGtpa_GetParamInt(table,index,0,0)?maxwidth:GnuGtpa_GetParamInt(table,index,0,0);
GnuTextBuf_Resize(arg0,maxwidth,lines);
a=GnuGtpa_GetParamFloat(table,index,5,0.0f);
b=GnuGtpa_GetParamFloat(table,index,4,0.0f);
c=GnuGtpa_GetParamFloat(table,index,3,0.0f);
arg0->f24=GnuGtpa_GetParamFloat(table,index,2,0.0f);
arg0->f28=c;arg0->f2C=b;arg0->f30=a;
color=GnuGtpa_GetParamInt(table,index,6,0);
packed=(color&0xFF000000)|(color&0xFF00);
packed=(packed&~0xFF0000)|((color<<16)&0xFF0000);packed=(packed&~0xFF)|((color>>16)&0xFF);
arg0->f34=18.0f;
arg0->f40=packed;
GnuTextBuf_SetLineHeight(arg0,18.0f);
d=GnuGtpa_GetParamFloat(table,index,9,0.0f);
flags=arg0->f4|0x4000;
arg0->f54=d;arg0->f4=flags;
arg0->f38=GnuGtpa_GetParamFloat(table,index,10,0.0f);
GnuTextBuf_SetLineSpace(arg0,GnuGtpa_GetParamFloat(table,index,11,0.0f));
arg0->f49=GnuGtpa_GetParamInt(table,index,12,0);
GnuTextBuf_SetLineAlign(arg0,GnuGtpa_GetParamInt(table,index,13,0));
color=GnuGtpa_GetParamInt(table,index,14,0);
arg0->f44=(color&0xFF000000)|(color&0xFF00)|((color<<16)&0xFF0000)|((color>>16)&0xFF);
arg0->f3C=GnuGtpa_GetParamFloat(table,index,15,0.0f);
arg0->f48=GnuGtpa_GetParamInt(table,index,16,0);
GnuTextBuf_SetSpeed((GnuTextBuf *)arg0,1,GnuGtpa_GetParamFloat(table,index,17,0.0f),GnuGtpa_GetParamFloat(table,index,18,0.0f));
return 1;
}

u8 GnuMovie_vtbl[];

extern void IzTask_Kill();

extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *GnuTextBuf_vtbl[3] = {
    0, 0, &GnuTextBuf_dtor
};  /* 0x803EC724 size 0xC */
void *GnuTextParts_vtbl[8] = {
    0, 0, &GnuTextParts_dtor, &GnuTextParts_Draw,
    &GnuParts_GetNodeMatrix, &GnuParts_GetNodeIndex, &GnuParts_CalcMatrix, 0
};  /* 0x803EC730 size 0x20 */
void *GnuText_vtbl[14] = {
    0, 0, &GnuText_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x803EC750 size 0x38 */
/* .rodata 803B9588-803B96E8 */
const Outline803B9588 lbl_803B9588 = { { { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 2, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, { 9, 1, 1, 1, 1, 0, 1, 1, 1, 1 }, { 5, 0, 1, 0, 1, 0, 1, 0, 1, 0 }, { 2, 0, 0, 0, 0, 0, 0, 0, 1, 0 } } };
const u32 GnuTextHankakuKanaTable[33] = {
    SWV_FOURCC(0x81408142), SWV_FOURCC(0x81758176), SWV_FOURCC(0x81418145), SWV_FOURCC(0x83928340), SWV_FOURCC(0x83428344), SWV_FOURCC(0x83468348), SWV_FOURCC(0x83838385), SWV_FOURCC(0x83878362),
    SWV_FOURCC(0x815B8341), SWV_FOURCC(0x83438345), SWV_FOURCC(0x83478349), SWV_FOURCC(0x834A834C), SWV_FOURCC(0x834E8350), SWV_FOURCC(0x83528354), SWV_FOURCC(0x83568358), SWV_FOURCC(0x835A835C),
    SWV_FOURCC(0x835E8360), SWV_FOURCC(0x83638365), SWV_FOURCC(0x83678369), SWV_FOURCC(0x836A836B), SWV_FOURCC(0x836C836D), SWV_FOURCC(0x836E8371), SWV_FOURCC(0x83748377), SWV_FOURCC(0x837A837D),
    SWV_FOURCC(0x837E8380), SWV_FOURCC(0x83818382), SWV_FOURCC(0x83848386), SWV_FOURCC(0x83888389), SWV_FOURCC(0x838A838B), SWV_FOURCC(0x838C838D), SWV_FOURCC(0x838F8393), SWV_FOURCC(0x814A814B),
    0
};
const StrPool_803B9640 lbl_803B9640 = { "[FTL] Font not Loaded.", "[FTL] Font Startup Fail.", "Use List Remain", "Text Info Full", "[ERR] Font Texture Surface Error", "[ERR] GnuText : Buffer Overflow!\000[ERR] Text Format\000\000\000\000\000" };

struct GnuText *gGnuText = NULL;

u8 *gGnuTextHankakuKana = (u8 *)&GnuTextHankakuKanaTable;
