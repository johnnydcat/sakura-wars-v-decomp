/* Functions from 0x80366F68 to 0x803698A0, a part of text_80366F68.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyBase.h"
#include "cls/IzPadClient.h"
/* HyDebugViewer: pointer type inferred from use (tinf): HyDebugViewer_ReadInput:arg0, HyDebugViewer_DrawBackground:arg0, HyDebugViewer_DrawKeyPage:arg0, HyDebugViewer_DrawPerformancePage:arg0, HyDebugViewer_DrawDrawBufferPage:arg0, HyDebugViewer_DrawTextureManagePage:arg0, HyDebugViewer_Draw:arg0 */
typedef struct HyDebugViewer {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x14];
    void *f28;
    u8 p2C[0xF4];
    struct T_fn_80369160_state *f120;
    u8 p124[0xD0];
    struct IzPadClient *f1F4;
    s32 f1F8;
    s32 f1FC;
    s32 f200;
    s32 f204;
    s32 f208;
    s32 f20C;
    s32 f210;
    s32 f214;
    f32 f218;
    s32 f21C;
    s32 f220;
    s32 f224;
} HyDebugViewer;
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80368424_info T_fn_80368424_info;
typedef struct T_fn_80368624_info T_fn_80368624_info;
typedef struct T_fn_80369160_state T_fn_80369160_state;
typedef struct T_fn_8036888C_info T_fn_8036888C_info;
#define T_fn_80368424_info_MEMBERS \
    u64 f0; \
    u8 p8[0x10]; \
    u64 f18;
struct T_fn_80368424_info { T_fn_80368424_info_MEMBERS };
#define T_fn_80368624_info_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94;
struct T_fn_80368624_info { T_fn_80368624_info_MEMBERS };
#ifdef TARGET_PC
/* PC: bitfields reversed (mwcc allocates from the MSB): mode is the low 3 bits of f4D */
typedef struct T_fn_80369160_state { u8 p0[0x4C]; s8 f4C; union { u8 f4D; struct { u8 mode:3; u8 upper:5; } f4D_b; }; } T_fn_80369160_state;
#else
typedef struct T_fn_80369160_state { u8 p0[0x4C]; s8 f4C; union { u8 f4D; struct { u8 upper:5; u8 mode:3; } f4D_b; }; } T_fn_80369160_state;
#endif
#define T_fn_8036888C_info_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u32 f10; \
    u8 p14[0x10]; \
    s32 f24;
struct T_fn_8036888C_info { T_fn_8036888C_info_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef struct TexturedQuadVertex { f32 x,y,z,u,v; u32 color; } TexturedQuadVertex;
#ifdef TARGET_PC
void IzDbgPrint(f32, f32, const char *, ...);
#else
M2C_UNK IzDbgPrint(void *, ...);
#endif

#pragma cplusplus on

class HashCache { public: u8 pad[16]; 
#ifdef TARGET_PC
    void *swv_vt_HashCache; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_HashCache, 0x8, void (*)(void *))((void *)this); }
    s32 load(u32 a0, u32 a1, u32 a2) { return SWV_VFN(swv_vt_HashCache, 0xC, s32 (*)(void *, u32, u32, u32))((void *)this, a0, a1, a2); }
#else
    virtual void v0(); virtual s32 load(u32, u32, u32);
#endif
     };
static inline s32 HashCacheLoad(void *cache, u32 id, u32 key, u32 value) {
    HashCache *self = (HashCache *)cache; return self->load(id,key,value); }
#pragma cplusplus reset

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct DisplayObj {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2C];
    u8 unk68[1];
} DisplayObj;

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { 
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
     };


struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    s32 slot1() { return SWV_VFN(swv_vt_Obj, 0xC, s32 (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
    void slot4(void *a0) { return SWV_VFN(swv_vt_Obj, 0x18, void (*)(void *, void *))((void *)this, a0); }
    void slot5() { return SWV_VFN(swv_vt_Obj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Obj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Obj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Obj, 0x28, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
#endif
};
struct DrawObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_DrawObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_DrawObj, 0x8, void (*)(void *))((void *)this); }
    void draw(s32 a0) { return SWV_VFN(swv_vt_DrawObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void slot0();
    virtual void draw(s32);
#endif
};



#pragma cplusplus reset

/* the hash cache (HashCache above is its C++ view: vtable HyGlyphCache_vtbl at +0x10): 256 entries, 32 buckets of
   (head, used, free) lists */
typedef struct Ent66 { u16 idx; u16 a; u16 b; struct Ent66 *next; } Ent66;
typedef struct { Ent66 *a, *b, *c; } Bkt66;
typedef struct { s32 magic; s32 f4; s32 f8; s32 fC; void **vtable; Ent66 ent[256]; Bkt66 bkt[32]; s32 flag; } Pool66;

void HyGlyphCache_dtor();
void *HyGlyphCache_vtbl[4] = { 0, 0, (void *)HyGlyphCache_dtor, 0 };

Pool66 *HyGlyphCache_ctor(Pool66 *arg0) {
    void HyGlyphCache_Reset(Pool66 *);

    arg0->magic = 0x45534142; /* 'BASE' */
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->vtable = HyGlyphCache_vtbl;
    HyGlyphCache_Reset(arg0);
    return arg0;
}

/* j is a one-member struct so its register is numbered above the bucket pointer's;
   the int copy of the unsigned index keeps each unrolled copy's index a separate web. */
void HyGlyphCache_Reset(Pool66 *pool) {
    int i;
    struct { u32 v; } j;
    int k;

    for (i = 0; i < 256; i++) {
        pool->ent[i].idx = i;
        pool->ent[i].a = 0;
        pool->ent[i].b = 0;
        pool->ent[i].next = &pool->ent[i + 1];
    }
    for (k = 0, j.v = 0; k < 32; k++, j.v += 8) {
        i = j.v;
        pool->bkt[k].a = pool->bkt[k].b = pool->bkt[k].c = &pool->ent[i];
        pool->ent[i + 7].next = PC_CAST(struct Ent66 *)NULL;
    }
    pool->flag = 1;
}

void HyGlyphCache_NextFrame(Pool66 *arg0) {
    s32 i;

    for (i = 0; i < 32; i++) {
        arg0->bkt[i].c = arg0->bkt[i].b;
        arg0->bkt[i].b = arg0->bkt[i].a;
    }
    arg0->flag = 0;
}

s32 HyGlyphCache_Acquire(Pool66 *arg0, u32 arg1, u32 arg2) {
    Ent66 *node;
    Ent66 **first, **bucket, **link;
    Ent66 *scan;
    s32 index = (s32)arg1 % 32;
    bucket = &arg0->bkt[index].a;
    first = bucket;
    link = bucket;
    while ((scan = *link) != NULL) {
        if (scan->a==arg1 && scan->b==arg2) {
move:
            node = *link;
            if (node == bucket[1]) bucket[1] = node->next;
            if (node == bucket[2]) bucket[2] = node->next;
            *link = node->next;
            node->next = *first;
            *first = node;
            return node->idx;
        }
        link = &scan->next;
    }
    do {
        if(bucket[2]) {
            link=bucket;
            while((*link)->next) link=&(*link)->next;
            node=*link;
            if (!HashCacheLoad(arg0,node->idx,arg1,arg2)) return -1;
            node->b=arg2;
            node->a=arg1;
            arg0->flag=1;
            goto move;
        }
        index=(index+1)%32;
        bucket=&arg0->bkt[index].a;
    } while(bucket!=first);
    return -1;
}

s32 HyGlyphCache_Find(Pool66 *arg0, u32 arg1, u32 arg2) {
    Ent66 **link = &arg0->bkt[(s32)arg1 % 32].a;

    while (*link != NULL) {
        Ent66 *node = *link;
        if (node->a == arg1 && node->b == arg2) {
            return node->idx;
        }
        link = &node->next;
    }
    return -1;
}

s32 HyGlyphCache_CountUsed(Pool66 *arg0) {
    Ent66 *node;
    s32 i;
    s32 count = 0;

    for (i = 0; i < 32; i++) {
        for (node = arg0->bkt[i].b; node != NULL; node = node->next) {
            count++;
        }
    }
    return count;
}

HyDebugViewer *gHyDebugViewer = 0;
struct Obj *gHyDebugViewerScreen = 0;
u64 lbl_805709C0 = 0;
u64 lbl_805709C8 = 0;
u32 gHyDebugViewerInfoUs = 0;

s32 HyDebugViewer_Create(s32 arg0) {
    void *GnkNew(M2C_UNK);
    void *HyDebugViewer_ctor(HyDebugViewer *, s32);
    void *HyScreen_ctor(void *);
    extern HyDebugViewer *gHyDebugViewer;
    extern struct Obj *gHyDebugViewerScreen;
    void *obj;

    obj = GnkNew(0x228);
    if (obj != NULL) {
        obj = HyDebugViewer_ctor(PC_CAST(HyDebugViewer *)obj, arg0);
    }
    gHyDebugViewer = PC_CAST(HyDebugViewer *)obj;
    if (gHyDebugViewerScreen == NULL) {
        obj = GnkNew(0x88);
        if (obj != NULL) {
            obj = HyScreen_ctor(obj);
        }
        gHyDebugViewerScreen = PC_CAST(struct Obj *)obj;
    }
    if (gHyDebugViewer == NULL) {
        return 0;
    }
    return !(gHyDebugViewer->f4 & 0x40000000);
}

#pragma cplusplus on
extern "C" void HyDebugViewer_Destroy(void) {
    extern HyDebugViewer *gHyDebugViewer;
    extern Obj *gHyDebugViewerScreen;

    if (gHyDebugViewer != NULL) {
        SWV_VDELETE((DelObj10 *)gHyDebugViewer);
        gHyDebugViewer = 0;
    }
    if (gHyDebugViewerScreen != 0) {
        gHyDebugViewerScreen->slot3();
        gHyDebugViewerScreen = 0;
    }
}
#pragma cplusplus reset

s32 HyDebugViewer_Update(s32 arg0) {
    extern HyDebugViewer *gHyDebugViewer;
    extern u64 lbl_805709C0;
    extern u64 lbl_805709C8;
    extern u32 gHyDebugViewerInfoUs;
    s32 HyDebugViewer_Draw(HyDebugViewer *);
    s32 HyDebugViewer_IsValid(HyDebugViewer *);
    u64 IzGetTime(void);
    u64 IzTicksToMicroseconds(u64);
    s32 ret = 0;

    if ((gHyDebugViewer != NULL) && !(gHyDebugViewer->f4 & 0x40000000)) {
        gHyDebugViewerInfoUs = IzTicksToMicroseconds(lbl_805709C8 - lbl_805709C0);
        lbl_805709C0 = IzGetTime();
        switch (arg0) {
        case 0:
            ret = HyDebugViewer_IsValid(gHyDebugViewer);
            break;
        case 1:
            ret = HyDebugViewer_Draw(gHyDebugViewer);
            break;
        }
        lbl_805709C8 = IzGetTime();
    }
    return ret;
}

void HyDebugViewer_SetEnable(s32 arg0) {
    extern HyDebugViewer *gHyDebugViewer;
    if ((gHyDebugViewer != NULL) && !(gHyDebugViewer->f4 & 0x40000000)) {
        gHyDebugViewer->f1F8 = arg0 != 0;
    }
}

void HyDebugViewer_SetTextSize(s32 arg0) {
    extern HyDebugViewer *gHyDebugViewer;
    if ((gHyDebugViewer != NULL) && !(gHyDebugViewer->f4 & 0x40000000)) {
        gHyDebugViewer->f204 = arg0;
    }
}

void HyDebugViewer_SetTextColor(s32 arg0) {
    extern HyDebugViewer *gHyDebugViewer;
    if ((gHyDebugViewer != NULL) && !(gHyDebugViewer->f4 & 0x40000000)) {
        gHyDebugViewer->f208 = arg0;
    }
}

void HyDebugViewer_SetBgColor(s32 arg0) {
    extern HyDebugViewer *gHyDebugViewer;
    if ((gHyDebugViewer != NULL) && !(gHyDebugViewer->f4 & 0x40000000)) {
        gHyDebugViewer->f20C = arg0;
    }
}

void HyDebugViewer_DrawRect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void HyDebugViewer_DrawRectScaled(s32, s32, s32, u32, u32, s32, f32, f32);
    
    HyDebugViewer_DrawRectScaled(arg0, arg1, arg2, arg3, arg4, arg5, 1.0f, 1.0f);
}

void HyDebugViewer_DrawRectScaled(s32 arg0,s32 arg1,s32 arg2,u32 arg3,u32 arg4,s32 arg5,f32 farg0,f32 farg1) {
 typedef struct Vertex {f32 x,y,z; s32 color;} Vertex;
 M2C_UNK HyDrawColorStripProj(void *,s32,s32);
 Vertex v[4]; f32 z,y1,x1;
 v[0].x=arg0; v[0].y=arg1;
 x1=v[0].x+arg3*farg0; y1=v[0].y+arg4*farg1; z=arg2;
 
 v[3].x=x1; v[3].y=y1;
 v[1].x=v[0].x; v[2].x=x1; v[1].y=y1; v[2].y=v[0].y;
 v[3].z=z; v[2].z=z; v[1].z=z; v[0].z=z;
 v[3].color=arg5; v[2].color=arg5; v[1].color=arg5; v[0].color=arg5;
 HyDrawColorStripProj(v,4,1);
}

/* .rodata: name tables (ROM order) */
const char HyDebugViewerOtherTypeName[] = "Other Type";
const char HyDebugViewerColorFormatNames[12][14] = { "RGBA_5551", "RGBA_8888", "RGB_888", "ARGB_8888", "ARGB_4444", "ARGB_1555", "RGB_565", "General 8bit", "General 16bit", "General 24bit", "General 32bit", "XRGB_8888" };
const char HyDebugViewerPixelFormatNames[5][10] = { "RAW", "INDEX_4", "INDEX_8", "PALETTE_4", "PALETTE_8" };
const char HyDebugViewerOrderNames[5][16] = { "INTERLEAVED", "TWIDDLED", "RASTER", "MPEG MACROBLOCK", "SWIZZLED" };
const char HyDebugViewerBufferNames[2][8] = { "Single", "Double" };
const char HyDebugViewerSpecialNames[5][13] = { "PS2FIXFONT_H", "PS2FIXFONT_L", "FRAME_BUFFER", "LOCAL_BUFFER", "MEMORY_REFER" };

u8 *HyDebugViewer_ColorFormatName(s32 arg0) {

    switch ((u8) arg0) {
    case 1:
        return (u8 *)HyDebugViewerColorFormatNames[0];
    case 2:
        return (u8 *)HyDebugViewerColorFormatNames[1];
    case 3:
        return (u8 *)HyDebugViewerColorFormatNames[2];
    case 4:
        return (u8 *)HyDebugViewerColorFormatNames[3];
    case 5:
        return (u8 *)HyDebugViewerColorFormatNames[4];
    case 6:
        return (u8 *)HyDebugViewerColorFormatNames[5];
    case 7:
        return (u8 *)HyDebugViewerColorFormatNames[6];
    case 0x10:
        return (u8 *)HyDebugViewerColorFormatNames[7];
    case 0x11:
        return (u8 *)HyDebugViewerColorFormatNames[8];
    case 0x12:
        return (u8 *)HyDebugViewerColorFormatNames[9];
    case 0x13:
        return (u8 *)HyDebugViewerColorFormatNames[10];
    case 8:
        return (u8 *)HyDebugViewerColorFormatNames[11];
    default:
        return (u8 *)HyDebugViewerOtherTypeName;
    }
}

/* .data: name tables that follow HyDebugViewer_ColorFormatName's jump table */
char HyDebugViewerBlendNames[8][16] = { "CUSTOM", "ZERO", "ONE", "RATIO", "ADDITION", "SUBTRACTION", "MODULATION", "INVERSION" };
char HyDebugViewerFilterNames[3][10] = { "Point", "Bilinear", "Trilinear" };

u8 *HyDebugViewer_PixelFormatName(u32 arg0) {

    switch (arg0 & 0xF00) {
    case 0x0:
        return (u8 *)HyDebugViewerPixelFormatNames[0];
    case 0x100:
        return (u8 *)HyDebugViewerPixelFormatNames[1];
    case 0x200:
        return (u8 *)HyDebugViewerPixelFormatNames[2];
    case 0x800:
        return (u8 *)HyDebugViewerPixelFormatNames[3];
    case 0x900:
        return (u8 *)HyDebugViewerPixelFormatNames[4];
    default:
        return (u8 *)HyDebugViewerOtherTypeName;
    }
}

u8 *HyDebugViewer_OrderName(u32 arg0) {

    switch (arg0 & 0xF000) {
    case 0x0:
        return (u8 *)HyDebugViewerOrderNames[0];
    case 0x1000:
        return (u8 *)HyDebugViewerOrderNames[1];
    case 0x2000:
        return (u8 *)HyDebugViewerOrderNames[2];
    case 0x3000:
        return (u8 *)HyDebugViewerOrderNames[3];
    case 0x4000:
        return (u8 *)HyDebugViewerOrderNames[4];
    default:
        return (u8 *)HyDebugViewerOtherTypeName;
    }
}

u8 *HyDebugViewer_BufferName(u32 arg0) {

    switch (arg0 & 0xF0000) {
    case 0x0:
        return (u8 *)HyDebugViewerBufferNames[0];
    case 0x10000:
        return (u8 *)HyDebugViewerBufferNames[1];
    default:
        return (u8 *)HyDebugViewerOtherTypeName;
    }
}

u8 *HyDebugViewer_SpecialName(u32 arg0) {

    switch (arg0 & 0xFF000000) {
    case 0xF2000000:
        return (u8 *)HyDebugViewerSpecialNames[2];
    case 0xF3000000:
        return (u8 *)HyDebugViewerSpecialNames[3];
    case 0xF4000000:
        return (u8 *)HyDebugViewerSpecialNames[4];
    default:
        return (u8 *)HyDebugViewerOtherTypeName;
    }
}

void *HyDebugViewer_SvrColorName(void) {

    return (void *)HyDebugViewerOtherTypeName;
}

void *HyDebugViewer_SvrTypeName(void) {

    return (void *)HyDebugViewerOtherTypeName;
}

u8 *HyDebugViewer_BlendName(u32 arg0) {

    switch (arg0) {
    case 1:
        return (u8 *)HyDebugViewerBlendNames[1];
    case 2:
        return (u8 *)HyDebugViewerBlendNames[2];
    case 3:
        return (u8 *)HyDebugViewerBlendNames[3];
    case 4:
        return (u8 *)HyDebugViewerBlendNames[4];
    case 5:
        return (u8 *)HyDebugViewerBlendNames[5];
    case 6:
        return (u8 *)HyDebugViewerBlendNames[6];
    case 7:
        return (u8 *)HyDebugViewerBlendNames[7];
    default:
        return (u8 *)HyDebugViewerOtherTypeName;
    }
}

u8 *HyDebugViewer_FilterName(u32 arg0) {

    switch (arg0) {
    case 0:
        return (u8 *)HyDebugViewerFilterNames[0];
    case 1:
        return (u8 *)HyDebugViewerFilterNames[1];
    case 3:
        return (u8 *)HyDebugViewerFilterNames[2];
    default:
        return (u8 *)HyDebugViewerOtherTypeName;
    }
}

#pragma push
#pragma pool_strings off
char *HyDebugViewerResidentNames[2] = { "Resident", "Dynamic" };
#pragma pop

s32 HyDebugViewer_ResidentName(s32 arg0) {
    if (arg0 != 0) {
        return (s32)HyDebugViewerResidentNames[0];
    }
    return (s32)HyDebugViewerResidentNames[1];
}

void *HyDebugViewer_dtor(void *arg0, s32 arg1);
void HyEnv_Render();
void HyEnv_RenderToTexture();
void *HyDebugViewer_vtbl[6] = { 0, 0, (void *)HyDebugViewer_dtor, (void *)HyEnv_Render, (void *)HyEnv_RenderToTexture, 0 };

void *HyDebugViewer_ctor(HyDebugViewer *arg0, s32 arg1) {
    M2C_UNK HyEnv_ctor(void *, s32);

    HyEnv_ctor(arg0, 0x40);
    arg0->f10 = (u8 *)HyDebugViewer_vtbl;
    arg0->f1F8 = 0;
    arg0->f204 = 0xC;
    arg0->f1FC = 0;
    arg0->f200 = 0;
    arg0->f208 = -1;
    arg0->f20C = 0xCC000000;
    arg0->f214 = 0;
    arg0->f1F4 = 0;
    arg0->f210 = 0;
    arg0->f21C = 1;
    arg0->f220 = 0;
    arg0->f224 = 3;
    arg0->f218 = 1.0f;
    if (!(arg0->f4 & 0x40000000)) {
        arg0->f1F4 = PC_CAST(struct IzPadClient *)(void *)arg1;
    }
    return arg0;
}

void *HyDebugViewer_dtor(void *arg0, s32 arg1) {
    M2C_UNK HyEnv_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        HyEnv_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 HyDebugViewer_GetTextureInfo(void *arg0, s32 *arg1, s32 arg2) {
    s32 HyTexSystem_GetUnitCount(void);
    s32 HyTexSystem_GetUnit(s32);
    s32 IzTexInfo_GetWidth(void *);
    s32 IzTexInfo_GetHeight(void *);
    s32 HyTexUnit_GetSize(void *);
#ifdef TARGET_PC
    s32 HyTexUnit_GetFormat(const s32 *);
#else
    s32 HyTexUnit_GetFormat();
#endif
    DisplayObj *obj;

    arg1[1] = arg2;
    arg1[0] = HyTexSystem_GetUnitCount();
    obj = (DisplayObj *)HyTexSystem_GetUnit(arg2);
    arg1[9] = (s32)obj;
    if (obj == NULL) {
        return 0;
    }
    arg1[2] = obj->unk38;
    arg1[3] = IzTexInfo_GetWidth(obj->unk68);
    arg1[4] = IzTexInfo_GetHeight(obj->unk68);
    arg1[5] = HyTexUnit_GetSize(obj);
    arg1[6] = HyTexUnit_GetFormat(PC_CAST(const s32 *)obj);
    arg1[7] = 0;
    return 1;
}

#pragma global_optimizer off /* needed for the target's code (pmin-verified) */
s32 HyDebugViewer_ReadInput(HyDebugViewer *arg0) {
s16 IzPadClient_GetAxis(s32);
s32 IzPadClient_HasAxis(void*,M2C_UNK);
s16 axis;
if(IzPadClient_HasAxis(arg0->f1F4,1)) {
axis=((s16(*)(void*,s32))IzPadClient_GetAxis)(arg0->f1F4,1);
if(axis>96) arg0->f1FC+=6;
else if(axis<=96 && axis>64) arg0->f1FC+=1;
else if(axis<=-64 && axis>-96) arg0->f1FC-=1;
else if(axis<=-96 && axis>=-128) arg0->f1FC-=6;
}
if(IzPadClient_HasAxis(arg0->f1F4,0)) {
axis=((s16(*)(void*,s32))IzPadClient_GetAxis)(arg0->f1F4,0);
if(axis>96) arg0->f200-=6;
else if(axis<=96 && axis>64) arg0->f200-=1;
else if(axis<=-64 && axis>-96) arg0->f200+=1;
else if(axis<=-96 && axis>=-128) arg0->f200+=6;
}
if(arg0->f1F4->f48&0x440) {
if((arg0->f1F4->f50&0xA00) && arg0->f210>0) --arg0->f210;
if((arg0->f1F4->f50&0x41000) && arg0->f210<4) ++arg0->f210;
if(arg0->f1F4->f48&1) arg0->f200-=6;
if(arg0->f1F4->f48&2) arg0->f200+=6;
if(arg0->f1F4->f48&4) arg0->f1FC-=6;
if(arg0->f1F4->f48&8) arg0->f1FC+=6;
if(arg0->f1F4->f60&0x10080) ++arg0->f204;
if((arg0->f1F4->f60&0x20100) && ((u32)arg0->f204)>1) --arg0->f204;
if(arg0->f1F4->f50&0x200020) {
arg0->f204=12;
arg0->f1FC=0;
arg0->f200=0;
}
}
return 1;
}
#pragma global_optimizer reset

#pragma dont_inline on /* from here to the end of the file; needed for the target's code (pmin-verified) */
void HyDebugViewer_DrawBackground(HyDebugViewer *arg0, s32 *arg1) {
    void HyDebugViewer_DrawRect(s32, s32, s32, s32, s32, s32);

    arg1[2] += 8;
    arg1[3] += 8;
    HyDebugViewer_DrawRect(arg1[0] - 4, arg1[1] - 4, -1, arg1[2], arg1[3], arg0->f20C);
}

void HyDebugViewer_DrawKeyPage(HyDebugViewer *arg0, s32 x, s32 y, s32 *rect) {
s32 h = arg0->f204;
s32 width = h*30;
s32 height = h*12;
s32 indent;
s32 xpos;
rect[0]=x; rect[1]=y; rect[2]=width; rect[3]=height;
indent=arg0->f204*3;
#ifdef TARGET_PC
IzDbgPrint((f32)x, (f32)y, "[ Key ]"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("[ Key ]",(f32)x,(f32)y);
#endif
xpos=x+indent;
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "On / Off  : L1 + L2"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("On / Off  : L1 + L2",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Prev Page : L1 + R1"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Prev Page : L1 + R1",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Next Page : L1 + R2"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Next Page : L1 + R2",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Move      : L1 + U,D,L,R"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Move      : L1 + U,D,L,R",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Scale     : L1 + X,Y"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Scale     : L1 + X,Y",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Reset     : L1 + A"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Reset     : L1 + A",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Prev Tex  : R1"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Prev Tex  : R1",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Next Tex  : R2"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Next Tex  : R2",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Trans     : A"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Trans     : A",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Filter & Blend : B"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Filter & Blend : B",(f32)xpos,(f32)y);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)xpos, (f32)y, "Texture Scale  : X,Y"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("Texture Scale  : X,Y",(f32)xpos,(f32)y);
#endif
}

void HyDebugViewer_DrawPerformancePage(HyDebugViewer *arg0, s32 x, s32 y, s32 *rect) {
void *HySystem_GetPerfInfo(void);
#ifdef TARGET_PC
void IzDbgPrint(f32, f32, const char *, ...);
#else
M2C_UNK IzDbgPrint(void *, ...);
#endif
extern u32 gHyDebugViewerInfoUs;
s32 h = arg0->f204;
s32 width = h*24;
s32 height = h*4;
s32 indent, offset;
T_fn_80368424_info *info;
rect[0]=x; rect[1]=y; rect[2]=width; rect[3]=height;
info=PC_CAST(T_fn_80368424_info *)(void *)HySystem_GetPerfInfo();
offset=arg0->f204*4;
#ifdef TARGET_PC
IzDbgPrint((f32)x, (f32)y, "[ Performance ]"); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("[ Performance ]",(f32)x,(f32)y);
#endif
indent=x+offset;
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)indent, (f32)y, "INFO   : %6d [us]",gHyDebugViewerInfoUs); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("INFO   : %6d [us]",(f32)indent,(f32)y,gHyDebugViewerInfoUs);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)indent, (f32)y, "CPU    : %6d [us]",info->f0); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("CPU    : %6d [us]",(f32)indent,(f32)y,info->f0);
#endif
y+=arg0->f204;
#ifdef TARGET_PC
IzDbgPrint((f32)indent, (f32)y, "RENDER : %6d [us]",info->f18); /* PC: real order is (x, y, fmt, ...) */
#else
IzDbgPrint("RENDER : %6d [us]",(f32)indent,(f32)y,info->f18);
#endif
}
void HyDebugViewer_DrawDrawBufferPage(HyDebugViewer *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void *HySystem_GetPerfInfo(void);
#ifdef TARGET_PC
    void IzDbgPrint(f32, f32, const char *, ...);
#else
    M2C_UNK IzDbgPrint(void *, ...);
#endif
    s32 scale;

    scale = arg0->f204;
    arg3[0] = arg1;
    arg3[1] = arg2;
    arg3[2] = scale * 0x2F;
    arg3[3] = scale * 6;
    HySystem_GetPerfInfo();
#ifdef TARGET_PC
    IzDbgPrint((f32)arg1, (f32)arg2, "[ Draw Buffer ]  Current     Peak      Max"); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("[ Draw Buffer ]  Current     Peak      Max", (f32)arg1, (f32)arg2);
#endif
}

void HyDebugViewer_DrawTextureManagePage(HyDebugViewer *arg0, s32 x, s32 y, s32 *rect) {
    void *HySystem_GetPerfInfo(void);
#ifdef TARGET_PC
    void IzDbgPrint(f32, f32, const char *, ...);
#else
    M2C_UNK IzDbgPrint(void *, ...);
#endif
    s32 h;
    int x2;
    T_fn_80368624_info *info;

    h = arg0->f204;
    rect[0] = x;
    rect[1] = y;
    rect[2] = h * 25;
    rect[3] = h * 8;
    info = PC_CAST(T_fn_80368624_info *)HySystem_GetPerfInfo();
    h = arg0->f204;
    x2 = h * 4;
#ifdef TARGET_PC
    IzDbgPrint((f32)x, (f32)y, "[   Texture Manage  ]", h); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("[   Texture Manage  ]", (f32)x, (f32)y, h);
#endif
    x2 = x + x2;
    y += arg0->f204;
#ifdef TARGET_PC
    IzDbgPrint((f32)x2, (f32)y, "FreeMax   : %9d", info->f84); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("FreeMax   : %9d", (f32)x2, (f32)y, info->f84);
#endif
    y += arg0->f204;
#ifdef TARGET_PC
    IzDbgPrint((f32)x2, (f32)y, "FreeTotal : %9d", info->f80); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("FreeTotal : %9d", (f32)x2, (f32)y, info->f80);
#endif
    y += arg0->f204;
#ifdef TARGET_PC
    IzDbgPrint((f32)x2, (f32)y, "FreeMAX   : %9d", info->f7C); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("FreeMAX   : %9d", (f32)x2, (f32)y, info->f7C);
#endif
    y += arg0->f204;
#ifdef TARGET_PC
    IzDbgPrint((f32)x, (f32)y, "Texture count : %9d", info->f88); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("Texture count : %9d", (f32)x, (f32)y, info->f88);
#endif
    y += arg0->f204;
#ifdef TARGET_PC
    IzDbgPrint((f32)x, (f32)y, "Auto Reload   : %9s", info->f94 ? "Enable" : "Disable"); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("Auto Reload   : %9s", (f32)x, (f32)y, info->f94 ? "Enable" : "Disable");
#endif
    y += arg0->f204;
#ifdef TARGET_PC
    IzDbgPrint((f32)x, (f32)y, "LoadCount/Frm : %9d", info->f8C); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("LoadCount/Frm : %9d", (f32)x, (f32)y, info->f8C);
#endif
    y += arg0->f204;
#ifdef TARGET_PC
    IzDbgPrint((f32)x, (f32)y, "LoadSize/Frm  : %9d", info->f90); /* PC: real order is (x, y, fmt, ...) */
#else
    IzDbgPrint("LoadSize/Frm  : %9d", (f32)x, (f32)y, info->f90);
#endif
}

void HyDebugViewer_DrawTextureInfoPage(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {

    /* only this function uses them: function-local statics (their stores don't alias arg0's) */
    static s32 lbl_805709D4;
    static s32 lbl_805709D8;
    s32 HyTexSystem_GetUnitCount(void);
#ifdef TARGET_PC
    void HyDebugViewer_DrawTexture(HyDebugViewer *, s32, s32, s32, s32, T_fn_8036888C_info *);
#else
    void HyDebugViewer_DrawTexture();
#endif
    u32 info[10];
    s32 count;
    s32 cx;
    s32 w;
    s32 v;
    f32 f;
    s32 reset;
    HyDebugViewer *self = PC_CAST(HyDebugViewer *)arg0;
#define PRINT ((void (*)(f32, f32, const char *, ...))IzDbgPrint)

    count = self->f204;
    arg3[0] = arg1;
    arg3[1] = arg2;
    arg3[2] = count * 0x1D;
    arg3[3] = count * 0x18;
    HyTexSystem_GetUnitCount();
    if (HyDebugViewer_GetTextureInfo(arg0, (s32 *) info, self->f214) != 0) {
        if (!(self->f1F4->f48 & 0x440)) {
            if (self->f1F4->f50 & 0x200020) {
                self->f21C = (self->f21C == 0);
            }
            if (self->f1F4->f50 & 0x100010) {
                v = self->f220 == 0;
                self->f220 = v;
                if (v == 1) {
                    v = self->f224 + 1;
                    self->f224 = v;
                    if (v > 7) {
                        self->f224 = 1;
                    }
                }
            }
            if (self->f1F4->f60 & 0xA00) {
                if (self->f214 != 0) {
                    self->f214--;
                    lbl_805709D8 = 0;
                    lbl_805709D4 = 0;
                    self->f218 = 1.0f;
                }
            }
            if (self->f1F4->f60 & 0x20100) {
                f = self->f218;
                if (f > 0.100000001f) {
                    self->f218 = f - 0.100000001f;
                }
            }
            if (self->f1F4->f60 & 0x10080) {
                self->f218 += 0.100000001f;
            }
            if (self->f1F4->f48 & 1) {
                v = lbl_805709D8 + 8;
                if ((f32) info[4] * self->f218 - 256.0f >= (f32) v) {
                    lbl_805709D8 = v;
                }
            }
            if (self->f1F4->f48 & 2) {
                v = lbl_805709D8 - 8;
                if (v >= 0) {
                    lbl_805709D8 = v;
                }
            }
            if (self->f1F4->f48 & 4) {
                v = lbl_805709D4 + 8;
                if ((f32) info[3] * self->f218 - 256.0f >= (f32) v) {
                    lbl_805709D4 = v;
                }
            }
            if (self->f1F4->f48 & 8) {
                v = lbl_805709D4 - 8;
                if (v >= 0) {
                    lbl_805709D4 = v;
                }
            }
        }
        w = self->f204 * 4;
        PRINT((f32) arg1, (f32) arg2, "[ Texture Info ]  %4d / %4d", info[1] + 1, info[0]);
        cx = arg1 + w;
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Size    : %8d", info[5]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Width   : %8d", info[3]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Height  : %8d", info[4]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "RefCount: %8d", info[2]);
        arg2 += self->f204;
        PRINT((f32) arg1, (f32) arg2, "[ Env ]");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Trans  : %s", self->f21C != 0 ? "True" : "False");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Blend  : %s", HyDebugViewer_BlendName(self->f224));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Filter : %s", HyDebugViewer_FilterName(self->f220));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Scale  : %5.2f", self->f218);
        arg2 += self->f204;
        PRINT((f32) arg1, (f32) arg2, "[ Texture Format ]");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Value  : %-16x", info[6]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Color  : %-16s", HyDebugViewer_ColorFormatName(info[6]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Pixel  : %-16s", HyDebugViewer_PixelFormatName(info[6]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Order  : %-16s", HyDebugViewer_OrderName(info[6]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Buffer : %-16s", HyDebugViewer_BufferName(info[6]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Special: %-16s", HyDebugViewer_SpecialName(info[6]));
        arg2 += self->f204;
        PRINT((f32) arg1, (f32) arg2, "[ SVR Format ]");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Value  : %-16x", info[7]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Color  : %-16s", ((void *(*)(u32))HyDebugViewer_SvrColorName)(info[7]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Type   : %-16s", ((void *(*)(u32))HyDebugViewer_SvrTypeName)(info[7]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Mipmap : %s", (info[7] >> 8) & 1 ? "True" : "False");
        arg2 += self->f204;
        PRINT((f32) arg1, (f32) arg2, "[ Other Info ]");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Resident : %-14s", HyDebugViewer_ResidentName(info[8]));
        HyDebugViewer_DrawTexture(PC_CAST(HyDebugViewer *)arg0, arg3[0] + arg3[2] + 0xA, arg3[1], lbl_805709D4, lbl_805709D8, PC_CAST(T_fn_8036888C_info *)info);
    }
#undef PRINT
}

void HyDebugViewer_DrawTexture(HyDebugViewer *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,T_fn_8036888C_info *arg5) {
 f32 IzUtoF(u32);
 f32 IzItoF(s32);
 void HyEnv_CommitAttr(void*);
 void HyEnv_LoadTextureUnit(void*,s32);
 void HyDrawTexStripProj(void*,s32,s32);
 
 TexturedQuadVertex v[4];
 f32 width,height;
 s32 h,w;
 s32 savedFlags;
 s32 mode,flags;
 s32 savedMode;
 T_fn_80369160_state *state;
 width=arg0->f218*IzUtoF(arg5->fC);
 height=arg0->f218*IzUtoF(arg5->f10);
 w=(s32)(width>=256.0f?256.0f:width);
 h=(s32)(height>=256.0f?256.0f:height);
 if(arg3<0) arg3=0;
 if(arg4<0) arg4=0;
 if((f32)(arg3+w)>=width) arg3=width-(f32)w;
 if((f32)(arg4+h)>=height) arg4=height-(f32)h;
 v[0].x=arg1;v[0].y=arg2;v[3].x=v[0].x+w;v[3].y=v[0].y+h;
 v[0].u=IzItoF(arg3)/width;
 v[0].v=IzItoF(arg4)/height;
 v[3].u=IzItoF(arg3+w)/width;
 v[3].v=IzItoF(arg4+h)/height;
 v[1].u=v[0].u;v[2].u=v[3].u;v[1].v=v[3].v;v[2].v=v[0].v;
 v[1].x=v[0].x;v[2].x=v[3].x;v[1].y=v[3].y;v[2].y=v[0].y;
 v[0].z=v[1].z=v[2].z=v[3].z=-1.0f;
 v[0].color=v[1].color=v[2].color=v[3].color=-1;
 state=arg0->f120;
 savedMode=state->f4C;savedFlags=state->f4D&7;
 mode=arg0->f224;
 HyEnv_CommitAttr(arg0);
 arg0->f120->f4C=mode;
 flags=arg0->f220;
 HyEnv_CommitAttr(arg0);
 state=arg0->f120;
 state->f4D&=0xF8;
 state->f4D_b.mode=flags;
 HyEnv_LoadTextureUnit(arg0,arg5->f24);
 HyDrawTexStripProj(v,4,arg0->f21C);
 HyEnv_CommitAttr(arg0);
 arg0->f120->f4C=savedMode;
 HyEnv_CommitAttr(arg0);
 state=arg0->f120;
 state->f4D&=0xF8;
 state->f4D_b.mode=savedFlags;
}

s32 HyDebugViewer_Draw(HyDebugViewer *arg0) {
    void HyDbgPrint_Disable(void);
    void HyDbgPrint_Enable(void);
    s32 HyDbgPrint_IsEnabled(void);
    void HyDbgPrint_SetColor(s32);
    void HyDbgPrint_SetSize(s32);
    void HyDbgPrint_Push(void);
    void HyDbgPrint_Pop(void);
    s32 HyDebugViewer_ReadInput(HyDebugViewer *);
    void HyDebugViewer_DrawKeyPage(HyDebugViewer *, s32, s32, s32 *);
    void HyDebugViewer_DrawTextureManagePage(HyDebugViewer *, s32, s32, s32 *);
    void HyDebugViewer_DrawTextureInfoPage(void *, s32, s32, s32 *);
#ifdef TARGET_PC
    void IzDbgPrint(f32, f32, const char *, ...);
#else
    M2C_UNK IzDbgPrint(void *, ...);
#endif
    extern s32 gHyCurrentEnv;
    extern struct Obj *gHyDebugViewerScreen;
    s32 rect[4];
    s32 mode;
    s32 saved;
    s32 y;
    s32 x;
    s32 top;

    if (((u32)arg0->f4) & 0x40000000) return 0;
    if (arg0->f1F4->f48_w[SWV_W64LO] & 0x440) {
        arg0->f1F8 = arg0->f1F8 == 0;
    }
    if (arg0->f1F8 != 0) {
        HyDebugViewer_ReadInput(arg0);
        saved = gHyCurrentEnv;
        gHyCurrentEnv = (s32)arg0;
        mode = HyDbgPrint_IsEnabled();
        HyDbgPrint_Enable();
        HyDbgPrint_Push();
        HyDbgPrint_SetSize(arg0->f204);
        HyDbgPrint_SetColor(arg0->f208);
        x = arg0->f1FC;
        y = arg0->f200;
#ifdef TARGET_PC
        IzDbgPrint((f32)x, (f32)y, "[ Page ] %2d / %2d", arg0->f210 + 1, 5); /* PC: real order is (x, y, fmt, ...) */
#else
        IzDbgPrint("[ Page ] %2d / %2d", arg0->f210 + 1, 5, (f32)x, (f32)y);
#endif
        top = y + arg0->f204;
        switch (arg0->f210) {
        case 0: HyDebugViewer_DrawKeyPage(arg0, x, top, rect); break;
        case 1: HyDebugViewer_DrawPerformancePage(arg0, x, top, rect); break;
        case 2: HyDebugViewer_DrawDrawBufferPage(arg0, x, top, rect); break;
        case 3: HyDebugViewer_DrawTextureManagePage(arg0, x, top, rect); break;
        case 4: HyDebugViewer_DrawTextureInfoPage(arg0, x, top, rect); break;
        }
        rect[1] = arg0->f200;
        rect[3] += arg0->f204;
        HyDebugViewer_DrawBackground(arg0, rect);
        HyDbgPrint_Pop();
        if (mode != 0) HyDbgPrint_Enable();
        else HyDbgPrint_Disable();
        arg0->f28 = gHyDebugViewerScreen;
        ((struct DrawObj *)arg0)->draw(1);
        gHyCurrentEnv = saved;
    }
    return 1;
}

s32 HyDebugViewer_IsValid(HyDebugViewer *arg0) {
    s32 flag;

    flag = arg0->f4 & 0x40000000;
    return !flag;
}

void HyLight_DisableAll(void) {
    M2C_UNK IzLight_EnableAll(M2C_UNK);
    IzLight_EnableAll(0);
}

s32 HyLight_InitSystem(void) {
    HyLight_DisableAll();
    return 1;
}

void *HyLight_dtor(HyBase *arg0, s32 arg1);
void HyLight_Slot0C(void);
void HyLight_Slot10(void);
void HyBase_Release();
void HyBase_Slot18();
void HyBase_Slot1C();
void *HyLight_vtbl[8] = { 0, 0, (void *)HyLight_dtor, (void *)HyLight_Slot0C, (void *)HyLight_Slot10, (void *)HyBase_Release, (void *)HyBase_Slot18, (void *)HyBase_Slot1C };

s32 HyLight_ExitSystem(void) {
    return 1;
}

void *HyLight_ctor(HyLight *arg0) {
    HyLight *self = arg0;
    M2C_UNK HyBase_ctor(void *, s32);
    void HyLight_Init(void *, u8 *);

    HyBase_ctor(arg0, 0);
    arg0->f10 = (u8 *)HyLight_vtbl;
    HyLight_Init(arg0, (u8 *)HyLight_vtbl);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    arg0->f1C = 0;
    /* hack: the volatile read makes the target reload the flags word after the 0x1C store (`|=` reuses the
       earlier load, 4 bytes shorter) */
    {
        volatile HyLight *v = arg0;
        arg0->f4 = (s32) (v->f4 | 0x20000000);
    }
    return arg0;
}

#pragma global_optimizer off /* needed for the target's code (pmin-verified) */
void *HyLight_ctor2(HyLight *arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyBase_ctor(void *, s32);
    void HyLight_Init(void *, u8 *);
    s32 HyLightData_LoadChunk(void *, s32);
    s32 HyLightData_GetType(void *);
    void HyLight_SetType(void *, s32);
    M2C_UNK HyError(s32, s32);
    s32 state;

    HyBase_ctor(arg0, arg1);
    arg0->f10 = (u8 *)HyLight_vtbl;
    HyLight_Init(arg0, (u8 *)HyLight_vtbl);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    if (HyLightData_LoadChunk(&arg0->f3C, arg0->f20) == 0) {
        arg0->f4 |= 0x40000000;
        HyError(3, 0x4D);
        return arg0;
    }
    state = HyLightData_GetType(&arg0->f3C);
    if (state == 3) {
        HyLight_SetType(arg0, 2);
    } else if (state == 4) {
        HyLight_SetType(arg0, 4);
    }
    if (state == 4 && arg2 == 6) {
        HyLight_SetType(arg0, arg2);
    }
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}
#pragma global_optimizer reset
void *HyLight_dtor(HyBase *arg0, s32 arg1) {
    M2C_UNK fn_803880F0(void *);
    M2C_UNK HyBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->f10 = (u8 *)HyLight_vtbl;
        if (((s32)arg0->f4) & 0x20000000) {
            fn_803880F0(&arg0->f3C);
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyLight_Slot0C(void) {

}

void HyLight_Slot10(void) {

}

void HyLight_Init(void *arg0, u8 *arg1);

void HyLight_SetType(void *arg0, s32 arg1);

M2C_UNK HyBase_dtor(void *, s32);

void * HyScreen_ctor(void *arg0);

#ifdef TARGET_PC
extern u8 HyTexCapture_vtbl[];
#else
u8 HyTexCapture_vtbl[];
#endif

s32 HyTexSystem_GetUnitCount(void);

s32 HyTexSystem_GetUnit(s32 arg0);

void * HySystem_GetPerfInfo(void);

s32 HyTexUnit_GetFormat(const s32 *arg0);

s32 HyTexUnit_GetSize(void *arg0);

f32 IzItoF(s32 arg0);

f32 IzUtoF(u32 arg0);

u64 IzGetTime(void);

u64 IzTicksToMicroseconds(u64 arg0);

