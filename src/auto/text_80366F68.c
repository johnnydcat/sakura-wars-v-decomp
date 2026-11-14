/* Functions from 0x80366F68 to 0x8038669C, found by decomp-toolkit. */
#include "common.h"
typedef struct { f32 value; } CurveScalar8037;
typedef struct { s32 value; } Handle8036;
typedef void *Arg8037E640;
typedef const s32 S32_80439B48;
extern s32 lbl_805709D4;
extern s32 lbl_805709D8;


#pragma push
#pragma dont_inline off
static inline void SetHandler8036E(void *obj, void *fn, s32 ctx) {
 M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn;
 M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = ctx;
}
#pragma pop
typedef struct { u32 words[20]; } PadExtension80;
static inline f32 DeltaLenSq(const void *a, const void *b, f32 *delta) {
 const f32 *p=(const f32*)a,*q=(const f32*)b;
 f32 y=p[1]-q[1];
 f32 x=p[0]-q[0];
 f32 z=p[2]-q[2];
 delta[1]=y; delta[0]=x; delta[2]=z;
 return delta[2]*delta[2]+(delta[0]*delta[0]+delta[1]*delta[1]);
}typedef struct { u32 x,y; } PadCopyPair;
static inline void CopyPadSample(void *dst, const void *src) {
 M2C_FIELD(dst,s32*,0)=M2C_FIELD(src,s32*,0);
 M2C_FIELD(dst,s32*,4)=M2C_FIELD(src,s32*,4);
 M2C_FIELD(dst,s32*,8)=M2C_FIELD(src,s32*,8);
 M2C_FIELD(dst,PadCopyPair*,12)=M2C_FIELD(src,PadCopyPair*,12);
 M2C_FIELD(dst,s32*,20)=M2C_FIELD(src,s32*,20);
 M2C_FIELD(dst,f32*,24)=M2C_FIELD(src,f32*,24);
 M2C_FIELD(dst,f32*,28)=M2C_FIELD(src,f32*,28);
 M2C_FIELD(dst,PadCopyPair*,32)=M2C_FIELD(src,PadCopyPair*,32);
 M2C_FIELD(dst,PadCopyPair*,40)=M2C_FIELD(src,PadCopyPair*,40);
 M2C_FIELD(dst,f32*,48)=M2C_FIELD(src,f32*,48);
 M2C_FIELD(dst,PadCopyPair*,52)=M2C_FIELD(src,PadCopyPair*,52);
 M2C_FIELD(dst,PadCopyPair*,60)=M2C_FIELD(src,PadCopyPair*,60);
 M2C_FIELD(dst,f32*,68)=M2C_FIELD(src,f32*,68);
 M2C_FIELD(dst,f32*,72)=M2C_FIELD(src,f32*,72);
 M2C_FIELD(dst,f32*,76)=M2C_FIELD(src,f32*,76);
 M2C_FIELD(dst,f32*,80)=M2C_FIELD(src,f32*,80);
 M2C_FIELD(dst,PadCopyPair*,84)=M2C_FIELD(src,PadCopyPair*,84);
 M2C_FIELD(dst,u8*,92)=M2C_FIELD(src,u8*,92);
 M2C_FIELD(dst,u8*,93)=M2C_FIELD(src,u8*,93);
 M2C_FIELD(dst,u8*,94)=M2C_FIELD(src,u8*,94);
 M2C_FIELD(dst,u8*,95)=M2C_FIELD(src,u8*,95);
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}

static inline void SnapshotPadSample(void *dst,const void *src){
 s32 v0=M2C_FIELD(src,s32*,0);
 s32 v1=M2C_FIELD(src,s32*,4);
 s32 v2=M2C_FIELD(src,s32*,8);
 s32 v3=M2C_FIELD(src,s32*,12);
 s32 v4=M2C_FIELD(src,s32*,16);
 s32 v5=M2C_FIELD(src,s32*,20);
 f32 v6=M2C_FIELD(src,f32*,24);
 f32 v7=M2C_FIELD(src,f32*,28);
 s32 v8=M2C_FIELD(src,s32*,32);
 s32 v9=M2C_FIELD(src,s32*,36);
 s32 v10=M2C_FIELD(src,s32*,40);
 s32 v11=M2C_FIELD(src,s32*,44);
 f32 v12=M2C_FIELD(src,f32*,48);
 s32 v13=M2C_FIELD(src,s32*,52);
 s32 v14=M2C_FIELD(src,s32*,56);
 s32 v15=M2C_FIELD(src,s32*,60);
 s32 v16=M2C_FIELD(src,s32*,64);
 f32 v17=M2C_FIELD(src,f32*,68);
 f32 v18=M2C_FIELD(src,f32*,72);
 f32 v19=M2C_FIELD(src,f32*,76);
 f32 v20=M2C_FIELD(src,f32*,80);
 s32 v21=M2C_FIELD(src,s32*,84);
 s32 v22=M2C_FIELD(src,s32*,88);
 u8 v23=M2C_FIELD(src,u8*,92);
 u8 v24=M2C_FIELD(src,u8*,93);
 u8 v25=M2C_FIELD(src,u8*,94);
 u8 v26=M2C_FIELD(src,u8*,95);
 M2C_FIELD(dst,s32*,0)=v0;
 M2C_FIELD(dst,s32*,4)=v1;
 M2C_FIELD(dst,s32*,8)=v2;
 M2C_FIELD(dst,s32*,12)=v3;
 M2C_FIELD(dst,s32*,16)=v4;
 M2C_FIELD(dst,s32*,20)=v5;
 M2C_FIELD(dst,f32*,24)=v6;
 M2C_FIELD(dst,f32*,28)=v7;
 M2C_FIELD(dst,s32*,32)=v8;
 M2C_FIELD(dst,s32*,36)=v9;
 M2C_FIELD(dst,s32*,40)=v10;
 M2C_FIELD(dst,s32*,44)=v11;
 M2C_FIELD(dst,f32*,48)=v12;
 M2C_FIELD(dst,s32*,52)=v13;
 M2C_FIELD(dst,s32*,56)=v14;
 M2C_FIELD(dst,s32*,60)=v15;
 M2C_FIELD(dst,s32*,64)=v16;
 M2C_FIELD(dst,f32*,68)=v17;
 M2C_FIELD(dst,f32*,72)=v18;
 M2C_FIELD(dst,f32*,76)=v19;
 M2C_FIELD(dst,f32*,80)=v20;
 M2C_FIELD(dst,s32*,84)=v21;
 M2C_FIELD(dst,s32*,88)=v22;
 M2C_FIELD(dst,u8*,92)=v23;
 M2C_FIELD(dst,u8*,93)=v24;
 M2C_FIELD(dst,u8*,94)=v25;
 M2C_FIELD(dst,u8*,95)=v26;
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}
static inline void ResetSnapshotPadSample(void *dst,const void *src){
 u32 zero=0;
 u32 flags=zero|4;
 s32 v0=M2C_FIELD(src,s32*,0);
 s32 v1=M2C_FIELD(src,s32*,4);
 s32 v2=M2C_FIELD(src,s32*,8);
 s32 v3=M2C_FIELD(src,s32*,12);
 s32 v4=M2C_FIELD(src,s32*,16);
 s32 v5=M2C_FIELD(src,s32*,20);
 f32 v6=M2C_FIELD(src,f32*,24);
 f32 v7=M2C_FIELD(src,f32*,28);
 s32 v8=M2C_FIELD(src,s32*,32);
 s32 v9=M2C_FIELD(src,s32*,36);
 s32 v10=M2C_FIELD(src,s32*,40);
 s32 v11=M2C_FIELD(src,s32*,44);
 f32 v12=M2C_FIELD(src,f32*,48);
 s32 v13=M2C_FIELD(src,s32*,52);
 s32 v14=M2C_FIELD(src,s32*,56);
 s32 v15=M2C_FIELD(src,s32*,60);
 s32 v16=M2C_FIELD(src,s32*,64);
 f32 v17=M2C_FIELD(src,f32*,68);
 f32 v18=M2C_FIELD(src,f32*,72);
 f32 v19=M2C_FIELD(src,f32*,76);
 f32 v20=M2C_FIELD(src,f32*,80);
 s32 v21=M2C_FIELD(src,s32*,84);
 s32 v22=M2C_FIELD(src,s32*,88);
 u8 v23=M2C_FIELD(src,u8*,92);
 u8 v24=M2C_FIELD(src,u8*,93);
 u8 v25=M2C_FIELD(src,u8*,94);
 u8 v26=M2C_FIELD(src,u8*,95);
 M2C_FIELD(dst,s32*,0xB8)=zero;
 M2C_FIELD(dst,u16*,-0x4C)=zero;
 M2C_FIELD(dst,u8*,-0x4E)=flags;
 M2C_FIELD(dst,s32*,0)=v0;
 M2C_FIELD(dst,s32*,4)=v1;
 M2C_FIELD(dst,s32*,8)=v2;
 M2C_FIELD(dst,s32*,12)=v3;
 M2C_FIELD(dst,s32*,16)=v4;
 M2C_FIELD(dst,s32*,20)=v5;
 M2C_FIELD(dst,f32*,24)=v6;
 M2C_FIELD(dst,f32*,28)=v7;
 M2C_FIELD(dst,s32*,32)=v8;
 M2C_FIELD(dst,s32*,36)=v9;
 M2C_FIELD(dst,s32*,40)=v10;
 M2C_FIELD(dst,s32*,44)=v11;
 M2C_FIELD(dst,f32*,48)=v12;
 M2C_FIELD(dst,s32*,52)=v13;
 M2C_FIELD(dst,s32*,56)=v14;
 M2C_FIELD(dst,s32*,60)=v15;
 M2C_FIELD(dst,s32*,64)=v16;
 M2C_FIELD(dst,f32*,68)=v17;
 M2C_FIELD(dst,f32*,72)=v18;
 M2C_FIELD(dst,f32*,76)=v19;
 M2C_FIELD(dst,f32*,80)=v20;
 M2C_FIELD(dst,s32*,84)=v21;
 M2C_FIELD(dst,s32*,88)=v22;
 M2C_FIELD(dst,u8*,92)=v23;
 M2C_FIELD(dst,u8*,93)=v24;
 M2C_FIELD(dst,u8*,94)=v25;
 M2C_FIELD(dst,u8*,95)=v26;
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}

static inline void ResetSnapshotPadSampleZ(void *dst,const void *src,u32 zero){
 u32 flags=(u8)zero|4;
 s32 v0=M2C_FIELD(src,s32*,0);
 s32 v1=M2C_FIELD(src,s32*,4);
 s32 v2=M2C_FIELD(src,s32*,8);
 s32 v3=M2C_FIELD(src,s32*,12);
 s32 v4=M2C_FIELD(src,s32*,16);
 s32 v5=M2C_FIELD(src,s32*,20);
 f32 v6=M2C_FIELD(src,f32*,24);
 f32 v7=M2C_FIELD(src,f32*,28);
 s32 v8=M2C_FIELD(src,s32*,32);
 s32 v9=M2C_FIELD(src,s32*,36);
 s32 v10=M2C_FIELD(src,s32*,40);
 s32 v11=M2C_FIELD(src,s32*,44);
 f32 v12=M2C_FIELD(src,f32*,48);
 s32 v13=M2C_FIELD(src,s32*,52);
 s32 v14=M2C_FIELD(src,s32*,56);
 s32 v15=M2C_FIELD(src,s32*,60);
 s32 v16=M2C_FIELD(src,s32*,64);
 f32 v17=M2C_FIELD(src,f32*,68);
 f32 v18=M2C_FIELD(src,f32*,72);
 f32 v19=M2C_FIELD(src,f32*,76);
 f32 v20=M2C_FIELD(src,f32*,80);
 s32 v21=M2C_FIELD(src,s32*,84);
 s32 v22=M2C_FIELD(src,s32*,88);
 u8 v23=M2C_FIELD(src,u8*,92);
 u8 v24=M2C_FIELD(src,u8*,93);
 u8 v25=M2C_FIELD(src,u8*,94);
 u8 v26=M2C_FIELD(src,u8*,95);
 M2C_FIELD(dst,s32*,0xB8)=zero;
 M2C_FIELD(dst,u16*,-0x4C)=zero;
 M2C_FIELD(dst,u8*,-0x4E)=flags;
 M2C_FIELD(dst,s32*,0)=v0;
 M2C_FIELD(dst,s32*,4)=v1;
 M2C_FIELD(dst,s32*,8)=v2;
 M2C_FIELD(dst,s32*,12)=v3;
 M2C_FIELD(dst,s32*,16)=v4;
 M2C_FIELD(dst,s32*,20)=v5;
 M2C_FIELD(dst,f32*,24)=v6;
 M2C_FIELD(dst,f32*,28)=v7;
 M2C_FIELD(dst,s32*,32)=v8;
 M2C_FIELD(dst,s32*,36)=v9;
 M2C_FIELD(dst,s32*,40)=v10;
 M2C_FIELD(dst,s32*,44)=v11;
 M2C_FIELD(dst,f32*,48)=v12;
 M2C_FIELD(dst,s32*,52)=v13;
 M2C_FIELD(dst,s32*,56)=v14;
 M2C_FIELD(dst,s32*,60)=v15;
 M2C_FIELD(dst,s32*,64)=v16;
 M2C_FIELD(dst,f32*,68)=v17;
 M2C_FIELD(dst,f32*,72)=v18;
 M2C_FIELD(dst,f32*,76)=v19;
 M2C_FIELD(dst,f32*,80)=v20;
 M2C_FIELD(dst,s32*,84)=v21;
 M2C_FIELD(dst,s32*,88)=v22;
 M2C_FIELD(dst,u8*,92)=v23;
 M2C_FIELD(dst,u8*,93)=v24;
 M2C_FIELD(dst,u8*,94)=v25;
 M2C_FIELD(dst,u8*,95)=v26;
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}
typedef struct { f32 x,y,z,w; } V4_8036DB68;
static inline void SetSphereVertex(V4_8036DB68 *v, f32 x, f32 y, f32 z, f32 w) { v->x=x; v->y=y; v->z=z; v->w=w; }
#pragma cplusplus on
struct InitHeap726DC { u8 pad[16]; virtual void destroy(s32); };
#pragma cplusplus reset
extern const f32 lbl_80575788,lbl_8057578C,lbl_80575790,lbl_80575794,lbl_80575798,lbl_8057579C,lbl_805757A0;
M2C_UNK fn_80379EB8(void *, ...);
extern u8 lbl_8056CF70[1536];
typedef struct { u32 words[12]; } MatrixWords48;
extern const MatrixWords48 lbl_803D9FC8[3];
extern const f32 lbl_80575870;
void fn_8038B6A8(void *, void *, void *);
void *fn_80388CAC(s32);
static inline void ClearTextureSlots(void **p, s32 n) { while(n>0){ *p++=0; --n; } }
extern s32 lbl_803DA1E8[];
typedef struct MountNode8037 { char *name; s32 type, mode; char *path; struct MountNode8037 *next; } MountNode8037;
typedef struct TexturedQuadVertex { f32 x,y,z,u,v; u32 color; } TexturedQuadVertex;
typedef struct QuadRenderFlags { u8 pad[0x4D]; u8 upper:5; u8 mode:3; } QuadRenderFlags;
extern u8 lbl_803D89E0[];
M2C_UNK fn_8039F0F0(void *, ...);
u32 fn_8037EF34(u32);
extern const f32 lbl_8057571C;
static inline void SetBoxVertex(f32 *v, f32 x, f32 y, f32 z) {
 v[0]=x; v[1]=y; v[2]=z;
}
typedef struct { s32 words[3]; } CommandWords12;
extern const u8 lbl_803DA678[];
typedef struct { u8 pad[0x18]; u8 config[0x48]; s32 capacity; u8 tail[0xB4]; } PadEntry8037;
typedef struct { u8 pad[2]; u8 top:2; u8 reset:1; u8 rest:5; } PadFlags8037;
static inline s32 PadReset8037(const u8 *config) { return config[2]&0x20; }
static inline s32 PadEnabled8037(void *self, const void *entry) {
s32 enabled=0;
if(M2C_FIELD(self,s32*,0x1B4)<=M2C_FIELD(entry,s32*,0x60) && M2C_FIELD(self,s32*,0x40)) enabled=1;
return enabled;
}
static inline void PadClearReset8037(u8 *config) { config[2]&=0xDF; }
#pragma cplusplus on
struct PadVirtual8037 {
u8 pad[16];
virtual void v0();
virtual void v1();
virtual u64 buttons();
virtual s16 axis(s32);
};
#pragma cplusplus reset
typedef void Fn_8037D88C_t(s32, s32);
typedef struct HeapHead8037 {
    u32 magic, flags;
    struct HeapHead8037 *self;
    u32 size, align;
    void *freeHead, *usedHead;
    void *unk1C;
    u32 n20, unk24, n28;
    u32 name;
    u32 unk30, unk34;
} HeapHead8037;
typedef struct BlockHead8037 {
    u32 magic, tag;
    struct BlockHead8037 *prev, *next;
    struct BlockHead8037 *prevFree, *nextFree;
    struct HeapHead8037 *heap;
    u32 size;
    u32 unk20, unk24, unk28, unk2C;
} BlockHead8037;
typedef struct HeapNode8037 {
    u32 magic;
    u32 unk4;
    struct HeapNode8037 *prev;
    struct HeapNode8037 *next;
} HeapNode8037;
static inline void HeapNode8037_unlink(HeapNode8037 **head, HeapNode8037 *blk) {
    if (blk->next != NULL) {
        blk->next->prev = blk->prev;
    }
    if (blk->prev != NULL) {
        blk->prev->next = blk->next;
    } else {
        *head = blk->next;
    }
}
typedef struct Init75B94 { char *a,*b; s32 enabled; void *memory; s32 n,m,k,flags; } Init75B94;
#pragma force_active on
u8 lbl_80510450[0x100];
u8 lbl_80510550[0x100];
u8 lbl_80510650[32];
#pragma force_active reset
#define init75B94 (*(Init75B94 *)lbl_80510650)
extern char lbl_803D9ED8[];
extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;
typedef struct { u8 pad0[0x28]; s32 unk28, unk2C; u8 data[0x30]; } Entry60;
typedef struct { u32 words[9]; f32 distance; u32 id, tag; u32 triangle[12]; } HitRecord60;
#pragma cplusplus on
class HitTest { public: virtual s32 test(void *); };
#pragma cplusplus reset
#pragma cplusplus on
struct HashBucket { void *head, *used, *free; };
class HashCache { public: u8 pad[16]; virtual void v0(); virtual s32 load(u32, u32, u32); };
static inline s32 HashCacheLoad(void *cache, u32 id, u32 key, u32 value) { return ((HashCache*)cache)->load(id,key,value); }
#pragma cplusplus reset
#pragma cplusplus on
class StreamTarget;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset
extern const f32 lbl_80575740;
void fn_8039E5C8(f32 *);

typedef struct {
    u32 magic, flags;
    u8 pad8[0x18];
    void *buffer;
    s32 size;
    void *child;
    s32 timer, heap;
} Load70814;

void fn_8039289C(s32, s32, s32);


static inline s32 EntryOwned(void *entry) {
    return M2C_FIELD(entry, u8 *, 0x1A) & 0x80;
}

static inline s32 PoolOwned(void *pool) {
    return M2C_FIELD(pool, u32 *, 0x47C) & 0x80000000;
}

static inline void Sound_start(s32 handle, s32 id, s32 loop) {
    s32 mode;

    mode = 0;
    if (loop != 0) {
        mode = 2;
    }
    fn_8039289C(handle, id, mode);
}

static inline void Sound_play(s32 handle, s32 id, s32 loop) {
    s32 mode;

    M2C_FIELD(handle, s32 *, 0x54) = id;
    M2C_FIELD(handle, s32 *, 0x58) = loop;
    mode = 0;
    M2C_FIELD(handle, s32 *, 0x48) = mode;
    if (loop != 0) {
        mode = 2;
    }
    fn_8039289C(handle, id, mode);
}

static inline s32 Sound_mode(s32 loop) {
    s32 mode = 0;
    if (loop != 0) {
        mode = 2;
    }
    return mode;
}

static u8 lbl_8050D480[0xB0];
static u8 lbl_8050D530[0x2B0];
static u8 lbl_8050D7E0[208];
static u8 lbl_8050D8B0[40];
static u8 lbl_8050D8D8[32];

typedef struct { u8 pad[0xC]; } TagSub;
typedef struct { s32 f0; u32 key; u32 count; TagSub *subs; } TagItem;
typedef struct { u32 count; TagItem *items; } TagTable;

typedef struct ListObj {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    u8 *unk10;
    struct ListObj *unk14;
    struct ListObj *unk18;
    struct ListObj *unk1C;
    u8 pad20[0xC];
    s32 unk2C;
} ListObj;

typedef struct {
    u8 pad[0xC];
    void *objs[4][2];
    s32 vals[4][2];
} Struct80369F88;

typedef struct {
    s32 count;
    void *owner;
    u8 pad8[8];
} StackBlock;

typedef struct {
    s32 base;
    StackBlock *top;
} StackHeap;
#include "stdarg.h"
#pragma function_align 4

typedef struct {
    s32 active;
    s32 c;
    s32 d;
    s32 a;
    s32 b;
} PendingEntry;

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

typedef struct JBOH {
    u32 magic;
    u8 pad4[0x38];
    u32 unk3C[16];
    u32 unk7C[16];
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    f32 unkDC;
    s32 unkE0;
    f32 unkE4;
    s32 unkE8;
    s32 unkEC;
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    s32 unkFC;
    s32 unk100;
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118;
    f32 unk11C[3][4];
} JBOH;

typedef struct EsabPool {
    u32 magic;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 *table;
    s32 heap;
    u8 *buf;
    u8 *cur;
    s32 count;
    s32 used;
} EsabPool;

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;
static inline void SetCollisionVector(CollVec4 *dst, f32 w, f32 z, f32 y, f32 x) { dst->x=x;dst->y=y;dst->z=z;dst->w=w; }
static inline void CopyCollisionVectorRef(CollVec4 *dst, const CollVec4 *src) { f32 w,z,y,x; x=src->x;y=src->y;z=src->z;w=src->w;dst->x=x;dst->y=y;dst->z=z;dst->w=w; }
static inline void CopyCollisionVector(CollVec4 *dst, f32 x, f32 y, f32 z, f32 w) { dst->x=x;dst->y=y;dst->z=z;dst->w=w; }
static inline CollVec4 MakeCollisionVector(f32 x,f32 y,f32 z) { CollVec4 v; extern const f32 lbl_805757B4; v.x=x;v.y=y;v.z=z;v.w=lbl_805757B4;return v; }

typedef struct CollSphere {
    CollVec4 center;
    f32 radius;
} CollSphere;

typedef struct CollCapsule {
    CollVec4 start;
    CollVec4 end;
    f32 radius;
} CollCapsule;
static inline void SetCollisionSegment(CollVec4 *p,f32 ez,f32 ey,f32 ex,f32 z,f32 y,f32 x) {
p[1].z=ez;p[0].x=x;p[0].y=y;p[0].z=z;p[1].x=ex;p[1].y=ey;
}

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;

extern Color4f lbl_8056D5E0;
extern f32 lbl_80575768;
extern f32 lbl_8057576C;

typedef struct RpshBody {
    u8 pad0[0x1C];
} RpshBody;

typedef struct RpshObj {
    s32 magic;
    s32 flags;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x18];
    RpshBody body;
    s32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
} RpshObj;
extern const f32 lbl_80575898;

extern u8 lbl_804392E0[];
extern f32 lbl_80575760;

typedef struct StreamCmdHead {
    s32 words[3];
} StreamCmdHead;

typedef struct StreamCmd {
    StreamCmdHead head;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 next;
} StreamCmd;

typedef struct DisplayObj {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2C];
    u8 unk68[1];
} DisplayObj;

typedef struct ListNode {
    u8 pad0[0x14];
    struct ListNode *prev;
    struct ListNode *next;
    u8 pad1C[0xC];
    s32 state;
} ListNode;

typedef struct LazyMesh {
    u8 pad[0x3C];
    u8 unk3C[0x20];
    u8 unk5C[0x10];
    f32 unk6C;
    void *unk70;
    s32 unk74;
    void *unk78;
} LazyMesh;

typedef struct PoolNode {
    u16 unk0;
    u16 state;
    s32 unk4;
    struct PoolNode *prev;
    struct PoolNode *next;
} PoolNode;

typedef struct ListOwner {
    u8 pad0[0x18];
    ListNode *active;
    ListNode *done;
} ListOwner;

#pragma cplusplus on
struct StreamBase {
    u8 pad[0x10];
};
struct Stream : StreamBase {
    virtual void slot0();
    virtual s32 open(s32);
    virtual void close();
};
struct StreamJob : StreamBase {
 virtual void slot0();
 virtual void slot1();
 virtual void slot2();
 virtual void start(void *);
};
struct StreamOwnerFwd;
#pragma cplusplus reset
typedef struct Key58 {
    f32 f0;
    s32 i[16];
    f32 f[5];
} Key58;
#pragma push
#pragma inline all
#pragma inline_max_size 1000
static inline void Key58_copy(Key58 *dst, const Key58 *src) {
    dst->f0 = src->f0;
    dst->i[0] = src->i[0];
    dst->i[1] = src->i[1];
    dst->i[2] = src->i[2];
    dst->i[3] = src->i[3];
    dst->i[4] = src->i[4];
    dst->i[5] = src->i[5];
    dst->i[6] = src->i[6];
    dst->i[7] = src->i[7];
    dst->i[8] = src->i[8];
    dst->i[9] = src->i[9];
    dst->i[10] = src->i[10];
    dst->i[11] = src->i[11];
    dst->i[12] = src->i[12];
    dst->i[13] = src->i[13];
    dst->i[14] = src->i[14];
    dst->i[15] = src->i[15];
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
}
#pragma pop
#pragma cplusplus on
struct StreamOwner : StreamBase {
    virtual void destroy(s32);
    virtual s32 open(s32);
    virtual void close();
};
struct StreamRef {
    s32 magic;
    s32 flags;
    s32 unk8;
    s32 unkC;
    u8 *table;
    Stream *stream;
    s32 handle;
};
#pragma cplusplus reset

static inline s32 TestFlag68(void *arg0, s32 mask) {
    return M2C_FIELD(arg0, s32 *, 0x68) & mask;
}

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { virtual ~DelObj10(); };
struct Manager829 : ObjBase { virtual void destroy(s32); };
extern "C" M2C_UNK fn_8036A57C(s32, s32);
struct TimedNode : DelObj10 {
    TimedNode *prev;
    TimedNode *next;
    s32 timer;
};
struct TimedList {
    u8 pad0[0x1C];
    TimedNode *head;
    u8 pad20[8];
    s64 count;
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};
struct DrawObj : ObjBase {
    virtual void slot0();
    virtual void draw(s32);
};
struct ObjVt18 : ObjBase {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
};
extern "C" s32 fn_8037C364(void *arg0);
extern "C" void fn_8037D0E8(s32, s32);
extern "C" void *fn_8000D760(s32);
extern "C" void fn_80370960(void *);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void fn_80381948(Obj *arg0);
extern "C" void fn_80381988(Obj *arg0);
extern "C" void fn_80381998(Obj *arg0);
extern "C" s32 fn_8038291C(Obj *arg0);
extern "C" void fn_80382794(void *arg0);
extern "C" void fn_80382704(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

typedef struct { s32 a, b, c; } Cmd12;

typedef struct {
    u8 pad[0x54];
    s32 unk54;
    u8 pad58[0x10];
    u32 unk68_0 : 27;
    u32 unk68_27 : 1;
    u32 unk68_28 : 1;
    u32 unk68_29 : 1;
    u32 unk68_30 : 2;
} Flags68;

typedef struct {
    u8 pad0[0x30];
    s16 unk30[12];
    u8 unk48[0xD0];
} Elem118;

f32 fn_8039DF20(f32 farg0);

extern f32 lbl_805757D0;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s32 f[12];
} Fields80382E3C;
static inline void CopyFields80382E3C(s32 *out, s32 v0, s32 v1, s32 v2, s32 v3, s32 v4, s32 v5, s32 v6, s32 v7, s32 v8, s32 v9, s32 v10, s32 v11) {
out[0]=v0;
out[1]=v1;
out[2]=v2;
out[3]=v3;
out[4]=v4;
out[5]=v5;
out[6]=v6;
out[7]=v7;
out[8]=v8;
out[9]=v9;
out[10]=v10;
out[11]=v11;
}


typedef struct {
    s32 fields[12];
    void *a;
    void *b;
    u8 pad[0x60];
    void *result;
    s32 zero1, zero2;
    void *param;
    s32 count;
} Param80382E3C;

void *fn_80366F68(void *arg0) {
    void fn_80366FC0(void *);
    extern u8 lbl_80438B08[16];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438B08;
    fn_80366FC0(arg0);
    return arg0;
}

#pragma opt_strength_reduction off
void fn_80366FC0(void *arg0) {
typedef struct Ent66 { u16 idx; u16 a; u16 b; struct Ent66 *next; } Ent66;
typedef struct { u8 pad[0x14]; Ent66 ent[256]; } Pool66;
Pool66 *pool = (Pool66 *)arg0;
u8 *p = arg0;
s32 i;
s32 k;
struct { u32 v; } j;
Ent66 *e;
struct { u8 *v; } q;
for (i = 0; i < 256; i++, p += 12) {
M2C_FIELD(p, u16 *, 0x14) = i;
M2C_FIELD(p, u16 *, 0x16) = 0;
M2C_FIELD(p, u16 *, 0x18) = 0;
M2C_FIELD(p, Ent66 **, 0x1C) = &pool->ent[i + 1];
}
q.v = arg0;
for (k = 0, j.v = 0; k < 32; k++, j.v += 8, q.v += 12) {
e = &pool->ent[j.v];
M2C_FIELD(q.v, Ent66 **, 0xC1C) = e;
M2C_FIELD(q.v, Ent66 **, 0xC18) = e;
M2C_FIELD(q.v, Ent66 **, 0xC14) = e;
pool->ent[j.v + 7].next = NULL;
}
M2C_FIELD(arg0, s32 *, 0xD94) = 1;
}
#pragma opt_strength_reduction reset

void fn_8036722C(void *arg0) {
 s32 i; u8 *p = arg0;
 for(i=0;i<32;i++,p+=12) { M2C_FIELD(p,s32*,0xC1C)=M2C_FIELD(p,s32*,0xC18); M2C_FIELD(p,s32*,0xC18)=M2C_FIELD(p,s32*,0xC14); }
 M2C_FIELD(arg0,s32*,0xD94)=0;
}

#pragma use_lmw_stmw on
s32 fn_8036734C(u8 *arg0, u32 arg1, u32 arg2) {
    void *node;
    void **first, **bucket, **link;
    void *scan;
    s32 index = (s32)arg1 % 32;
    bucket = (void **)((u8*)((struct HashBucket*)(arg0+0xC14)+index));
    first = bucket;
    link = bucket;
    while ((scan = *link) != NULL) {
        if (M2C_FIELD(scan,u16*,2)==arg1 && M2C_FIELD(scan,u16*,4)==arg2) {
move:
            node = *link;
            if (node == bucket[1]) bucket[1] = M2C_FIELD(node,void**,8);
            if (node == bucket[2]) bucket[2] = M2C_FIELD(node,void**,8);
            *link = M2C_FIELD(node,void**,8);
            M2C_FIELD(node,void**,8) = *first;
            *first = node;
            return M2C_FIELD(node,u16*,0);
        }
        link = (void **)((u8 *)scan+8);
    }
    do {
        if(bucket[2]) {
            link=bucket;
            while(M2C_FIELD(*link,void**,8)) link=(void **)((u8 *)*link+8);
            node=*link;
            if (!HashCacheLoad(arg0,M2C_FIELD(node,u16*,0),arg1,arg2)) return -1;
            M2C_FIELD(node,u16*,4)=arg2;
            M2C_FIELD(node,u16*,2)=arg1;
            M2C_FIELD(arg0,s32*,0xD94)=1;
            goto move;
        }
        index=(index+1)%32;
        bucket=(void **)((u8*)((struct HashBucket*)(arg0+0xC14)+index));
    } while(bucket!=first);
    return -1;
}
#pragma use_lmw_stmw reset

s32 fn_803674B8(u8 *arg0, u32 arg1, u32 arg2) {
    typedef struct HashNode {
        u16 unk0;
        u16 unk2;
        u16 unk4;
        struct HashNode *next;
    } HashNode;
    HashNode **link = (HashNode **)(arg0 + ((s32)arg1 % 32) * 0xC + 0xC14);

    while (*link != NULL) {
        HashNode *node = *link;
        if (node->unk2 == arg1 && node->unk4 == arg2) {
            return node->unk0;
        }
        link = &node->next;
    }
    return -1;
}

s32 fn_80367514(void *arg0) {
    typedef struct {
        void *head;
        s32 unk4;
        s32 unk8;
    } List;
    typedef struct {
        u8 pad[0xC18];
        List lists[32];
    } Lists;
    Lists *obj = arg0;
    void *node;
    s32 i;
    s32 count = 0;

    for (i = 0; i < 32; i++) {
        for (node = obj->lists[i].head; node != NULL; node = M2C_FIELD(node, void **, 8)) {
            count++;
        }
    }
    return count;
}

s32 fn_80367598(s32 arg0) {
    void *fn_8000D760(M2C_UNK);
    void *fn_80367C8C(void *, s32);
    void *fn_8036E988(void *);
    extern void *lbl_805709B8;
    extern struct Obj *lbl_805709BC;
    void *obj;

    obj = fn_8000D760(0x228);
    if (obj != NULL) {
        obj = fn_80367C8C(obj, arg0);
    }
    lbl_805709B8 = obj;
    if (lbl_805709BC == NULL) {
        obj = fn_8000D760(0x88);
        if (obj != NULL) {
            obj = fn_8036E988(obj);
        }
        lbl_805709BC = obj;
    }
    if (lbl_805709B8 == NULL) {
        return 0;
    }
    return !(M2C_FIELD(lbl_805709B8, s32 *, 4) & 0x40000000);
}

#pragma cplusplus on
extern "C" void fn_80367624(void) {
    extern void *lbl_805709B8;
    extern Obj *lbl_805709BC;

    if (lbl_805709B8 != NULL) {
        delete (DelObj10 *)lbl_805709B8;
        lbl_805709B8 = NULL;
    }
    if (lbl_805709BC != 0) {
        lbl_805709BC->slot3();
        lbl_805709BC = 0;
    }
}
#pragma cplusplus reset

s32 fn_80367690(s32 arg0) {
    extern void *lbl_805709B8;
    extern u64 lbl_805709C0;
    extern u64 lbl_805709C8;
    extern u32 lbl_805709D0;
    s32 fn_80369468(void *);
    s32 fn_8036965C(void *);
    u64 fn_80382C50(void);
    u64 fn_80382C54(u64);
    s32 ret = 0;

    if (((void *) lbl_805709B8 != NULL) && !(M2C_FIELD(lbl_805709B8, s32 *, 4) & 0x40000000)) {
        lbl_805709D0 = fn_80382C54(lbl_805709C8 - lbl_805709C0);
        lbl_805709C0 = fn_80382C50();
        switch (arg0) {
        case 0:
            ret = fn_8036965C(lbl_805709B8);
            break;
        case 1:
            ret = fn_80369468(lbl_805709B8);
            break;
        }
        lbl_805709C8 = fn_80382C50();
    }
    return ret;
}

void fn_80367748(s32 arg0) {
    extern void *lbl_805709B8;
    if (((void *) lbl_805709B8 != NULL) && !(M2C_FIELD(lbl_805709B8, s32 *, 4) & 0x40000000)) {
        M2C_FIELD(lbl_805709B8, s32 *, 0x1F8) = arg0 != 0;
    }
}

void fn_80367774(s32 arg0) {
    extern void *lbl_805709B8;
    if (((void *) lbl_805709B8 != NULL) && !(M2C_FIELD(lbl_805709B8, s32 *, 4) & 0x40000000)) {
        M2C_FIELD(lbl_805709B8, s32 *, 0x204) = arg0;
    }
}

void fn_80367794(s32 arg0) {
    extern void *lbl_805709B8;
    if (((void *) lbl_805709B8 != NULL) && !(M2C_FIELD(lbl_805709B8, s32 *, 4) & 0x40000000)) {
        M2C_FIELD(lbl_805709B8, s32 *, 0x208) = arg0;
    }
}

void fn_803677B4(s32 arg0) {
    extern void *lbl_805709B8;
    if (((void *) lbl_805709B8 != NULL) && !(M2C_FIELD(lbl_805709B8, s32 *, 4) & 0x40000000)) {
        M2C_FIELD(lbl_805709B8, s32 *, 0x20C) = arg0;
    }
}

void fn_803677D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_803677E0(s32, s32, s32, u32, u32, s32, f32, f32);
    extern f32 lbl_805756A8;
    fn_803677E0(arg0, arg1, arg2, arg3, arg4, arg5, lbl_805756A8, lbl_805756A8);
}

typedef struct QuadVertex {
    f32 x;
    f32 y;
    f32 z;
    s32 color;
} QuadVertex;

static inline void fn_803677E0_quad(QuadVertex *v, f32 x0, f32 y0, f32 x1, f32 y1, f32 z, s32 color) {
    v[0].x = x0;
    v[0].y = y0;
    v[3].x = x1;
    v[3].y = y1;
    v[1].x = x0;
    v[2].x = x1;
    v[1].y = y1;
    v[2].y = y0;
    v[3].z = z;
    v[2].z = z;
    v[1].z = z;
    v[0].z = z;
    v[3].color = color;
    v[2].color = color;
    v[1].color = color;
    v[0].color = color;
}

void fn_803677E0(s32 arg0,s32 arg1,s32 arg2,u32 arg3,u32 arg4,s32 arg5,f32 farg0,f32 farg1) {
 typedef struct Vertex {f32 x,y,z; s32 color;} Vertex;
 M2C_UNK fn_80362410(void *,s32,s32);
 Vertex v[4]; f32 z,y1,x1;
 v[0].x=arg0; v[0].y=arg1;
 x1=v[0].x+arg3*farg0; y1=v[0].y+arg4*farg1; z=arg2;
 
 v[3].x=x1; v[3].y=y1;
 v[1].x=v[0].x; v[2].x=x1; v[1].y=y1; v[2].y=v[0].y;
 v[3].z=z; v[2].z=z; v[1].z=z; v[0].z=z;
 v[3].color=arg5; v[2].color=arg5; v[1].color=arg5; v[0].color=arg5;
 fn_80362410(v,4,1);
}

u8 *fn_803678B0(s32 arg0) {
    extern u8 lbl_803D8850[];
    extern u8 lbl_803D8840[720];

    switch ((u8) arg0) {
    case 1:
        return lbl_803D8850;
    case 2:
        return lbl_803D8850 + 0xE;
    case 3:
        return lbl_803D8850 + 0x1C;
    case 4:
        return lbl_803D8850 + 0x2A;
    case 5:
        return lbl_803D8850 + 0x38;
    case 6:
        return lbl_803D8850 + 0x46;
    case 7:
        return lbl_803D8850 + 0x54;
    case 0x10:
        return lbl_803D8850 + 0x62;
    case 0x11:
        return lbl_803D8850 + 0x70;
    case 0x12:
        return lbl_803D8850 + 0x7E;
    case 0x13:
        return lbl_803D8850 + 0x8C;
    case 8:
        return lbl_803D8850 + 0x9A;
    default:
        return lbl_803D8840;
    }
}

u8 *fn_8036799C(u32 arg0) {
    extern u8 lbl_803D8840[720];
    extern u8 lbl_803D88F8[];

    switch (arg0 & 0xF00) {
    case 0x0:
        return lbl_803D88F8;
    case 0x100:
        return lbl_803D88F8 + 0xA;
    case 0x200:
        return lbl_803D88F8 + 0x14;
    case 0x800:
        return lbl_803D88F8 + 0x1E;
    case 0x900:
        return lbl_803D88F8 + 0x28;
    default:
        return lbl_803D8840;
    }
}

u8 *fn_80367A20(u32 arg0) {
    extern u8 lbl_803D8840[720];
    extern u8 lbl_803D8930[];

    switch (arg0 & 0xF000) {
    case 0x0:
        return lbl_803D8930;
    case 0x1000:
        return lbl_803D8930 + 0x10;
    case 0x2000:
        return lbl_803D8930 + 0x20;
    case 0x3000:
        return lbl_803D8930 + 0x30;
    case 0x4000:
        return lbl_803D8930 + 0x40;
    default:
        return lbl_803D8840;
    }
}

u8 *fn_80367AA4(u32 arg0) {
    extern u8 lbl_803D8840[720];
    extern u8 lbl_803D8980[];

    switch (arg0 & 0xF0000) {
    case 0x0:
        return lbl_803D8980;
    case 0x10000:
        return lbl_803D8980 + 8;
    default:
        return lbl_803D8840;
    }
}

u8 *fn_80367AE4(u32 arg0) {
    extern u8 lbl_803D8840[720];
    extern u8 lbl_803D8990[];

    switch (arg0 & 0xFF000000) {
    case 0xF2000000:
        return lbl_803D8990 + 0x1A;
    case 0xF3000000:
        return lbl_803D8990 + 0x27;
    case 0xF4000000:
        return lbl_803D8990 + 0x34;
    default:
        return lbl_803D8840;
    }
}

void *fn_80367B4C(void) {
    extern u8 lbl_803D8840[720];

    return &lbl_803D8840;
}

void *fn_80367B58(void) {
    extern u8 lbl_803D8840[720];

    return &lbl_803D8840;
}

u8 *fn_80367B64(u32 arg0) {
    extern u8 lbl_803D8840[720];
    extern u8 lbl_80438B68[];

    switch (arg0) {
    case 1:
        return lbl_80438B68 + 0x10;
    case 2:
        return lbl_80438B68 + 0x20;
    case 3:
        return lbl_80438B68 + 0x30;
    case 4:
        return lbl_80438B68 + 0x40;
    case 5:
        return lbl_80438B68 + 0x50;
    case 6:
        return lbl_80438B68 + 0x60;
    case 7:
        return lbl_80438B68 + 0x70;
    default:
        return lbl_803D8840;
    }
}

u8 *fn_80367C1C(u32 arg0) {
    extern u8 lbl_803D8840[720];
    extern u8 lbl_80438BE8[];

    switch (arg0) {
    case 0:
        return lbl_80438BE8;
    case 1:
        return lbl_80438BE8 + 0xA;
    case 3:
        return lbl_80438BE8 + 0x14;
    default:
        return lbl_803D8840;
    }
}

s32 fn_80367C70(s32 arg0) {
    extern M2C_UNK lbl_8056FAB8;
    if (arg0 != 0) {
        return M2C_FIELD(&lbl_8056FAB8, s32 *, 0);
    }
    return M2C_FIELD(&lbl_8056FAB8, s32 *, 4);
}

void *fn_80367C8C(void *arg0, s32 arg1) {
    M2C_UNK fn_803624D8(void *, s32);
    extern u8 lbl_80438C08[];

    fn_803624D8(arg0, 0x40);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80438C08;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0xC;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = -1;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0xCC000000;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x21C) = 1;
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 3;
    M2C_FIELD(arg0, f32 *, 0x218) = 1.0f;
    if (!(M2C_FIELD(arg0, s32 *, 0x4) & 0x40000000)) {
        M2C_FIELD(arg0, s32 *, 0x1F4) = arg1;
    }
    return arg0;
}

void *fn_80367D38(void *arg0, s32 arg1) {
    M2C_UNK fn_803625BC(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_803625BC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80367D90(void *arg0, s32 *arg1, s32 arg2) {
    s32 fn_80370F34(void);
    s32 fn_80370F80(s32);
    s32 fn_803983B8(void *);
    s32 fn_803983C0(void *);
    s32 fn_80374FE0(void *);
    s32 fn_80374F9C();
    DisplayObj *obj;

    arg1[1] = arg2;
    arg1[0] = fn_80370F34();
    obj = (DisplayObj *)fn_80370F80(arg2);
    arg1[9] = (s32)obj;
    if (obj == NULL) {
        return 0;
    }
    arg1[2] = obj->unk38;
    arg1[3] = fn_803983B8(obj->unk68);
    arg1[4] = fn_803983C0(obj->unk68);
    arg1[5] = fn_80374FE0(obj);
    arg1[6] = fn_80374F9C(obj);
    arg1[7] = 0;
    return 1;
}

#pragma global_optimizer off
s32 fn_80367E34(void *arg0) {
s16 fn_8037F754(s32);
s32 fn_8037F8BC(void*,M2C_UNK);
s16 axis;
if(fn_8037F8BC(M2C_FIELD(arg0,void**,0x1F4),1)) {
axis=((s16(*)(void*,s32))fn_8037F754)(M2C_FIELD(arg0,void**,0x1F4),1);
if(axis>96) M2C_FIELD(arg0,s32*,0x1FC)+=6;
else if(axis<=96 && axis>64) M2C_FIELD(arg0,s32*,0x1FC)+=1;
else if(axis<=-64 && axis>-96) M2C_FIELD(arg0,s32*,0x1FC)-=1;
else if(axis<=-96 && axis>=-128) M2C_FIELD(arg0,s32*,0x1FC)-=6;
}
if(fn_8037F8BC(M2C_FIELD(arg0,void**,0x1F4),0)) {
axis=((s16(*)(void*,s32))fn_8037F754)(M2C_FIELD(arg0,void**,0x1F4),0);
if(axis>96) M2C_FIELD(arg0,s32*,0x200)-=6;
else if(axis<=96 && axis>64) M2C_FIELD(arg0,s32*,0x200)-=1;
else if(axis<=-64 && axis>-96) M2C_FIELD(arg0,s32*,0x200)+=1;
else if(axis<=-96 && axis>=-128) M2C_FIELD(arg0,s32*,0x200)+=6;
}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x48)&0x440) {
if((M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x50)&0xA00) && M2C_FIELD(arg0,s32*,0x210)>0) --M2C_FIELD(arg0,s32*,0x210);
if((M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x50)&0x41000) && M2C_FIELD(arg0,s32*,0x210)<4) ++M2C_FIELD(arg0,s32*,0x210);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x48)&1) M2C_FIELD(arg0,s32*,0x200)-=6;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x48)&2) M2C_FIELD(arg0,s32*,0x200)+=6;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x48)&4) M2C_FIELD(arg0,s32*,0x1FC)-=6;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x48)&8) M2C_FIELD(arg0,s32*,0x1FC)+=6;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x60)&0x10080) ++M2C_FIELD(arg0,u32*,0x204);
if((M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x60)&0x20100) && M2C_FIELD(arg0,u32*,0x204)>1) --M2C_FIELD(arg0,u32*,0x204);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x1F4),u64*,0x50)&0x200020) {
M2C_FIELD(arg0,u32*,0x204)=12;
M2C_FIELD(arg0,s32*,0x1FC)=0;
M2C_FIELD(arg0,s32*,0x200)=0;
}
}
return 1;
}
#pragma global_optimizer reset

#pragma dont_inline on
void fn_803680E0(void *arg0, s32 *arg1) {
    void fn_803677D4(s32, s32, s32, s32, s32, s32);

    arg1[2] += 8;
    arg1[3] += 8;
    fn_803677D4(arg1[0] - 4, arg1[1] - 4, -1, arg1[2], arg1[3], M2C_FIELD(arg0, s32 *, 0x20C));
}

void fn_80368114(void *arg0, s32 x, s32 y, s32 *rect) {
s32 h = M2C_FIELD(arg0,s32*,0x204);
s32 width = h*30;
s32 height = h*12;
s32 indent;
s32 xpos;
rect[0]=x; rect[1]=y; rect[2]=width; rect[3]=height;
indent=M2C_FIELD(arg0,s32*,0x204)*3;
fn_8039F0F0(lbl_803D89E0,(f32)x,(f32)y);
xpos=x+indent;
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+8,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+28,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+48,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+68,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+93,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+114,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+133,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+148,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+163,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+177,(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+196,(f32)xpos,(f32)y);
}

#pragma opt_propagation reset
void fn_80368424(void *arg0, s32 x, s32 y, s32 *rect) {
void *fn_80372FA8(void);
M2C_UNK fn_8039F0F0(void *, ...);
extern u8 lbl_803D89E0[];
extern u32 lbl_805709D0;
s32 h = M2C_FIELD(arg0,s32*,0x204);
s32 width = h*24;
s32 height = h*4;
s32 indent, offset;
void *info;
rect[0]=x; rect[1]=y; rect[2]=width; rect[3]=height;
info=(void *)fn_80372FA8();
offset=M2C_FIELD(arg0,s32*,0x204)*4;
fn_8039F0F0(lbl_803D89E0+0xD9,(f32)x,(f32)y);
indent=x+offset;
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+0xE9,(f32)indent,(f32)y,lbl_805709D0);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+0xFB,(f32)indent,(f32)y,M2C_FIELD(info,u64*,0));
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0(lbl_803D89E0+0x10D,(f32)indent,(f32)y,M2C_FIELD(info,u64*,0x18));
}
void fn_8036858C(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void *fn_80372FA8(void);
    M2C_UNK fn_8039F0F0(void *, ...);
    extern u8 lbl_803D89E0[];
    s32 scale;

    scale = M2C_FIELD(arg0, s32 *, 0x204);
    arg3[0] = arg1;
    arg3[1] = arg2;
    arg3[2] = scale * 0x2F;
    arg3[3] = scale * 6;
    fn_80372FA8();
    fn_8039F0F0(lbl_803D89E0 + 0x11F, (f32)arg1, (f32)arg2);
}

void fn_80368624(void *arg0, s32 x, s32 y, s32 *rect) {
    void *fn_80372FA8(void);
    extern u8 lbl_803D89E0[];
    M2C_UNK fn_8039F0F0(void *, ...);
    s32 h;
    int x2;
    void *info;

    h = M2C_FIELD(arg0, s32 *, 0x204);
    rect[0] = x;
    rect[1] = y;
    rect[2] = h * 25;
    rect[3] = h * 8;
    info = fn_80372FA8();
    h = M2C_FIELD(arg0, s32 *, 0x204);
    x2 = h * 4;
    fn_8039F0F0(lbl_803D89E0 + 0x14A, (f32)x, (f32)y, h);
    x2 = x + x2;
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0(lbl_803D89E0 + 0x160, (f32)x2, (f32)y, M2C_FIELD(info, s32 *, 0x84));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0(lbl_803D89E0 + 0x170, (f32)x2, (f32)y, M2C_FIELD(info, s32 *, 0x80));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0(lbl_803D89E0 + 0x180, (f32)x2, (f32)y, M2C_FIELD(info, s32 *, 0x7C));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0(lbl_803D89E0 + 0x190, (f32)x, (f32)y, M2C_FIELD(info, s32 *, 0x88));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0(lbl_803D89E0 + 0x1A4, (f32)x, (f32)y, M2C_FIELD(info, s32 *, 0x94) ? lbl_803D89E0 + 0x1B8 : lbl_803D89E0 + 0x1BF);
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0(lbl_803D89E0 + 0x1C7, (f32)x, (f32)y, M2C_FIELD(info, s32 *, 0x8C));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0(lbl_803D89E0 + 0x1DB, (f32)x, (f32)y, M2C_FIELD(info, s32 *, 0x90));
}

#pragma scheduling 7400
void fn_8036888C(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    extern f32 lbl_805756A8;
    extern const f64 lbl_805756B0;
    extern const f64 lbl_805756B8;
    extern const f32 lbl_805756C8;
    extern const f32 lbl_805756CC;
    extern s32 lbl_805709D4;
    extern s32 lbl_805709D8;
    extern u8 lbl_803D89E0[];
    s32 fn_80370F34(void);
    void fn_80369160();
    u32 info[10];
    s32 count;
    s32 cx;
    s32 w;
    s32 v;
    f32 f;
#define PRINT ((void (*)(f32, f32, const char *, ...))fn_8039F0F0)
#define STR(o) ((const char *)(lbl_803D89E0 + (o)))

    count = M2C_FIELD(arg0, s32 *, 0x204);
    arg3[0] = arg1;
    arg3[1] = arg2;
    arg3[2] = count * 0x1D;
    arg3[3] = count * 0x18;
    fn_80370F34();
    if (fn_80367D90(arg0, (s32 *) info, M2C_FIELD(arg0, s32 *, 0x214)) != 0) {
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x48) & 0x440)) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x50) & 0x200020) {
                M2C_FIELD(arg0, s32 *, 0x21C) = (M2C_FIELD(arg0, s32 *, 0x21C) == 0);
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x50) & 0x100010) {
                v = M2C_FIELD(arg0, s32 *, 0x220) == 0;
                M2C_FIELD(arg0, s32 *, 0x220) = v;
                if (v == 1) {
                    v = M2C_FIELD(arg0, s32 *, 0x224) + 1;
                    M2C_FIELD(arg0, s32 *, 0x224) = v;
                    if (v > 7) {
                        M2C_FIELD(arg0, s32 *, 0x224) = 1;
                    }
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x60) & 0xA00) {
                if (M2C_FIELD(arg0, s32 *, 0x214) != 0) {
                    f = lbl_805756A8;
                    M2C_FIELD(arg0, s32 *, 0x214)--;
                    lbl_805709D8 = 0;
                    lbl_805709D4 = 0;
                    M2C_FIELD(arg0, f32 *, 0x218) = f;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x60) & 0x20100) {
                f = M2C_FIELD(arg0, f32 *, 0x218);
                if (f > lbl_805756C8) {
                    M2C_FIELD(arg0, f32 *, 0x218) = f - lbl_805756C8;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x60) & 0x10080) {
                M2C_FIELD(arg0, f32 *, 0x218) = M2C_FIELD(arg0, f32 *, 0x218) + lbl_805756C8;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x48) & 1) {
                v = lbl_805709D8 + 8;
                if ((f32) info[4] * M2C_FIELD(arg0, f32 *, 0x218) - lbl_805756CC >= (f32) v) {
                    lbl_805709D8 = v;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x48) & 2) {
                v = lbl_805709D8 - 8;
                if (v >= 0) {
                    lbl_805709D8 = v;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x48) & 4) {
                v = lbl_805709D4 + 8;
                if ((f32) info[3] * M2C_FIELD(arg0, f32 *, 0x218) - lbl_805756CC >= (f32) v) {
                    lbl_805709D4 = v;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x48) & 8) {
                v = lbl_805709D4 - 8;
                if (v >= 0) {
                    lbl_805709D4 = v;
                }
            }
        }
        w = M2C_FIELD(arg0, s32 *, 0x204) * 4;
        PRINT((f32) arg1, (f32) arg2, STR(0x1EF), info[1] + 1, info[0]);
        cx = arg1 + w;
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x20B), info[5]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x219), info[3]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x227), info[4]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x235), info[2]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) arg1, (f32) arg2, STR(0x243));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x24B), M2C_FIELD(arg0, s32 *, 0x21C) != 0 ? STR(0x257) : STR(0x25C));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x262), fn_80367B64(M2C_FIELD(arg0, s32 *, 0x224)));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x26E), fn_80367C1C(M2C_FIELD(arg0, s32 *, 0x220)));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x27A), M2C_FIELD(arg0, f32 *, 0x218));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) arg1, (f32) arg2, STR(0x289));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x29C), info[6]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x2AB), fn_803678B0(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x2BA), fn_8036799C(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x2C9), fn_80367A20(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x2D8), fn_80367AA4(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x2E7), fn_80367AE4(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) arg1, (f32) arg2, STR(0x2F6));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x29C), info[7]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x2AB), ((void *(*)(u32))fn_80367B4C)(info[7]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x305), ((void *(*)(u32))fn_80367B58)(info[7]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x314), (info[7] >> 8) & 1 ? STR(0x257) : STR(0x25C));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) arg1, (f32) arg2, STR(0x320));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, STR(0x32F), fn_80367C70(info[8]));
        fn_80369160(arg0, arg3[0] + arg3[2] + 0xA, arg3[1], lbl_805709D4, lbl_805709D8, info);
    }
#undef PRINT
#undef STR
}
#pragma scheduling reset

void fn_80369160(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,void *arg5) {
 f32 fn_80381588(u32);
 f32 fn_80381560(s32);
 void fn_80362BB0(void*);
 void fn_803629C0(void*,s32);
 void fn_80362428(void*,s32,s32);
 extern const f32 lbl_805756CC,lbl_805756D0;
 TexturedQuadVertex v[4];
 f32 width,height;
 s32 h,w;
 s32 savedFlags;
 s32 mode,flags;
 s32 savedMode;
 void *state;
 width=M2C_FIELD(arg0,f32*,0x218)*fn_80381588(M2C_FIELD(arg5,u32*,12));
 height=M2C_FIELD(arg0,f32*,0x218)*fn_80381588(M2C_FIELD(arg5,u32*,16));
 w=(s32)(width>=lbl_805756CC?lbl_805756CC:width);
 h=(s32)(height>=lbl_805756CC?lbl_805756CC:height);
 if(arg3<0) arg3=0;
 if(arg4<0) arg4=0;
 if((f32)(arg3+w)>=width) arg3=width-(f32)w;
 if((f32)(arg4+h)>=height) arg4=height-(f32)h;
 v[0].x=arg1;v[0].y=arg2;v[3].x=v[0].x+w;v[3].y=v[0].y+h;
 v[0].u=fn_80381560(arg3)/width;
 v[0].v=fn_80381560(arg4)/height;
 v[3].u=fn_80381560(arg3+w)/width;
 v[3].v=fn_80381560(arg4+h)/height;
 v[1].u=v[0].u;v[2].u=v[3].u;v[1].v=v[3].v;v[2].v=v[0].v;
 v[1].x=v[0].x;v[2].x=v[3].x;v[1].y=v[3].y;v[2].y=v[0].y;
 v[0].z=v[1].z=v[2].z=v[3].z=lbl_805756D0;
 v[0].color=v[1].color=v[2].color=v[3].color=-1;
 state=M2C_FIELD(arg0,void**,0x120);
 savedMode=M2C_FIELD(state,s8*,0x4C);savedFlags=M2C_FIELD(state,u8*,0x4D)&7;
 mode=M2C_FIELD(arg0,s32*,0x224);
 fn_80362BB0(arg0);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x120),u8*,0x4C)=mode;
 flags=M2C_FIELD(arg0,s32*,0x220);
 fn_80362BB0(arg0);
 state=M2C_FIELD(arg0,void**,0x120);
 M2C_FIELD(state,u8*,0x4D)&=0xF8;
 ((QuadRenderFlags*)state)->mode=flags;
 fn_803629C0(arg0,M2C_FIELD(arg5,s32*,0x24));
 fn_80362428(v,4,M2C_FIELD(arg0,s32*,0x21C));
 fn_80362BB0(arg0);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x120),u8*,0x4C)=savedMode;
 fn_80362BB0(arg0);
 state=M2C_FIELD(arg0,void**,0x120);
 M2C_FIELD(state,u8*,0x4D)&=0xF8;
 ((QuadRenderFlags*)state)->mode=savedFlags;
}

s32 fn_80369468(void *arg0) {
    void fn_80360E08(void);
    void fn_80360E0C(void);
    s32 fn_80360E10(void);
    void fn_80360E14(s32);
    void fn_80360E18(s32);
    void fn_80360E3C(void);
    void fn_80360EA0(void);
    s32 fn_80367E34(void *);
    void fn_80368114(void *, s32, s32, s32 *);
    void fn_80368624(void *, s32, s32, s32 *);
    void fn_8036888C(void *, s32, s32, s32 *);
    M2C_UNK fn_8039F0F0(void *, ...);
    extern u8 lbl_803D89E0[];
    extern s32 lbl_805709A0;
    extern struct Obj *lbl_805709BC;
    s32 rect[4];
    s32 mode;
    s32 saved;
    s32 y;
    s32 x;
    s32 top;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) return 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u32 *, 0x4C) & 0x440) {
        M2C_FIELD(arg0, s32 *, 0x1F8) = M2C_FIELD(arg0, s32 *, 0x1F8) == 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
        fn_80367E34(arg0);
        saved = lbl_805709A0;
        lbl_805709A0 = (s32)arg0;
        mode = fn_80360E10();
        fn_80360E0C();
        fn_80360E3C();
        fn_80360E18(M2C_FIELD(arg0, s32 *, 0x204));
        fn_80360E14(M2C_FIELD(arg0, s32 *, 0x208));
        x = M2C_FIELD(arg0, s32 *, 0x1FC);
        y = M2C_FIELD(arg0, s32 *, 0x200);
        fn_8039F0F0(lbl_803D89E0 + 0x340, M2C_FIELD(arg0, s32 *, 0x210) + 1, 5, (f32)x, (f32)y);
        top = y + M2C_FIELD(arg0, s32 *, 0x204);
        switch (M2C_FIELD(arg0, s32 *, 0x210)) {
        case 0: fn_80368114(arg0, x, top, rect); break;
        case 1: fn_80368424(arg0, x, top, rect); break;
        case 2: fn_8036858C(arg0, x, top, rect); break;
        case 3: fn_80368624(arg0, x, top, rect); break;
        case 4: fn_8036888C(arg0, x, top, rect); break;
        }
        rect[1] = M2C_FIELD(arg0, s32 *, 0x200);
        rect[3] += M2C_FIELD(arg0, s32 *, 0x204);
        fn_803680E0(arg0, rect);
        fn_80360EA0();
        if (mode != 0) fn_80360E0C();
        else fn_80360E08();
        M2C_FIELD(arg0, struct Obj **, 0x28) = lbl_805709BC;
        ((struct DrawObj *)arg0)->draw(1);
        lbl_805709A0 = saved;
    }
    return 1;
}

s32 fn_8036965C(void *arg0) {
    s32 flag;

    flag = M2C_FIELD(arg0, s32 *, 4) & 0x40000000;
    return !flag;
}

#pragma dont_inline on
void fn_80369670(void) {
    M2C_UNK fn_8039BB6C(M2C_UNK);
    fn_8039BB6C(0);
}

s32 fn_80369678(void) {
    fn_80369670();
    return 1;
}
#pragma dont_inline off

s32 fn_8036969C(void) {
    return 1;
}

void *fn_803696A4(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_803698A0(void *, u8 *);
    extern u8 lbl_80438C20[32];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438C20;
    fn_803698A0(arg0, lbl_80438C20);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, volatile s32 *, 4) | 0x20000000);
    return arg0;
}

#pragma global_optimizer off
void *fn_80369714(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_803698A0(void *, u8 *);
    s32 fn_80387FCC(void *, s32);
    s32 fn_80388290(void *);
    void fn_80369D3C(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern u8 lbl_80438C20[32];
    s32 state;

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438C20;
    fn_803698A0(arg0, lbl_80438C20);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_80387FCC((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4D);
        return arg0;
    }
    state = fn_80388290((u8 *) arg0 + 0x3C);
    if (state == 3) {
        fn_80369D3C(arg0, 2);
    } else if (state == 4) {
        fn_80369D3C(arg0, 4);
    }
    if (state == 4 && arg2 == 6) {
        fn_80369D3C(arg0, arg2);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}
#pragma global_optimizer reset
void *fn_8036981C(void *arg0, s32 arg1) {
    M2C_UNK fn_803880F0(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80438C20[32];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438C20;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_803880F0((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80369898(void) {

}

void fn_8036989C(void) {

}

#pragma global_optimizer off
typedef struct { f32 a[4]; f32 b[4]; f32 c[4]; } Colors698A0;
#pragma push
#pragma opt_common_subs off
void fn_803698A0(void *arg0, u8 *arg1) {
M2C_UNK fn_80387F80(void *); void fn_80369D3C(void *,s32); void fn_80369BD8(void *,const void *); void fn_80369B04(s32,s32); void fn_80369B1C(s32,s32); M2C_UNK fn_80369C7C(void *,f32,f32);
extern const u8 lbl_803D8D38[48]; extern const f32 lbl_805756DC; extern const f32 lbl_805756E0;
const u8 *colors=lbl_803D8D38;
M2C_FIELD(arg0,s32 *,0)=0x54494C48;M2C_FIELD(arg0,u32 *,4)&=~0x20000000;
fn_80387F80((u8 *)arg0+0x3C);fn_80369D3C(arg0,2);
fn_80369BD8(arg0,colors);fn_80369B04((s32)arg0,(s32)(colors+0x10));fn_80369B1C((s32)arg0,(s32)(colors+0x20));fn_80369C7C(arg0,lbl_805756DC,lbl_805756E0);
}
#pragma pop
#pragma global_optimizer reset
void fn_80369938(void *arg0, const f32 *arg1, const f32 *arg2) {
    typedef struct { f32 unk0[3]; u8 unkC[0x24]; f32 unk30[4]; u8 unk40[0x10]; } Params;
    M2C_UNK fn_803880F0(void *);
    M2C_UNK fn_80387F88(void *, void *);
    void fn_80369D3C(void *, s32);
    extern const Params lbl_803D8D78;
    Params params = lbl_803D8D78;

    params.unk0[0] = -arg1[0];
    params.unk0[1] = -arg1[1];
    params.unk0[2] = -arg1[2];
    params.unk30[0] = arg2[0];
    params.unk30[1] = arg2[1];
    params.unk30[2] = arg2[2];
    params.unk30[3] = arg2[3];
    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        fn_803880F0((u8 *) arg0 + 0x3C);
    }
    fn_80387F88((u8 *) arg0 + 0x3C, &params);
    fn_80369D3C(arg0, 2);
}

void fn_803699FC(void *arg0, const f32 *arg1) {
    typedef struct { u8 unk0[0x30]; f32 unk30[4]; u8 unk40[0x10]; } Params;
    M2C_UNK fn_803880F0(void *);
    M2C_UNK fn_80387F88(void *, void *);
    void fn_80369D3C(void *, s32);
    extern const Params lbl_803D8E18;
    Params params = lbl_803D8E18;

    params.unk30[0] = arg1[0];
    params.unk30[1] = arg1[1];
    params.unk30[2] = arg1[2];
    params.unk30[3] = arg1[3];
    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        fn_803880F0((u8 *) arg0 + 0x3C);
    }
    fn_80387F88((u8 *) arg0 + 0x3C, &params);
    fn_80369D3C(arg0, 0);
}

s32 fn_80369A9C(void *arg0, void *arg1) {
    f32 fn_8036A1C8(void *);
    M2C_UNK fn_80388418(void *, void *);
    s32 result;

    result = 0;
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x20000000) && (M2C_FIELD(arg1, u32 *, 4) & 0x20000000)) {
        fn_8036A1C8(arg1);
        fn_80388418((u8 *) arg0 + 0x3C, (u8 *) arg1 + 0x3C);
        result = 1;
    }
    return result;
}

void fn_80369B04(s32 arg0, s32 arg1) {
    M2C_UNK fn_803880F4(s32, s32);
    fn_803880F4(arg0 + 0x3C, arg1);
}

void fn_80369B0C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80388214(s32, s32, s32);
    fn_80388214(arg1, arg0 + 0x3C, arg0);
}

void fn_80369B1C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80388100(s32, s32);
    fn_80388100(arg0 + 0x3C, arg1);
}

void fn_80369B24(s32 arg0, s32 arg1) {
    M2C_UNK fn_80388220(s32, s32, s32);
    fn_80388220(arg1, arg0 + 0x3C, arg0);
}

void fn_80369B34(void *arg0,const void *arg1) {
void fn_8038810C(void*,void*);
CollVec4 vec;
f32 z,y,x;
x=M2C_FIELD(arg1,f32*,0);y=M2C_FIELD(arg1,f32*,4);z=M2C_FIELD(arg1,f32*,8);
((u32*)&vec)[0]=0;((u32*)&vec)[1]=0;((u32*)&vec)[2]=0;((u32*)&vec)[3]=0;
vec.x=x;vec.y=y;vec.z=z;
fn_8038810C((u8*)arg0+0x3C,&vec);
}

void fn_80369B88(s32 arg0, void *arg1) {
    M2C_UNK fn_8038822C(f32 *, s32, s32);
    f32 sp8[3];

    fn_8038822C(sp8, arg0 + 0x3C, arg0);
    M2C_FIELD(arg1, f32 *, 0) = sp8[0];
    M2C_FIELD(arg1, f32 *, 4) = sp8[1];
    M2C_FIELD(arg1, f32 *, 8) = sp8[2];
}

void fn_80369BD8(void *arg0,const void *arg1) {
void fn_80388134(void*,void*);
CollVec4 vec;
f32 z,y,x;
x=M2C_FIELD(arg1,f32*,0);y=M2C_FIELD(arg1,f32*,4);z=M2C_FIELD(arg1,f32*,8);
((u32*)&vec)[0]=0;((u32*)&vec)[1]=0;((u32*)&vec)[2]=0;((u32*)&vec)[3]=0;
vec.x=x;vec.y=y;vec.z=z;
fn_80388134((u8*)arg0+0x3C,&vec);
}

void fn_80369C2C(s32 arg0, void *arg1) {
    M2C_UNK fn_80388254(f32 *, s32, s32);
    f32 sp8[3];

    fn_80388254(sp8, arg0 + 0x3C, arg0);
    M2C_FIELD(arg1, f32 *, 0) = sp8[0];
    M2C_FIELD(arg1, f32 *, 4) = sp8[1];
    M2C_FIELD(arg1, f32 *, 8) = sp8[2];
}

M2C_UNK fn_80369C7C(void *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80388150(void *, f32, f32);
    extern f32 lbl_805756D8;
    f32 var_f1;
    f32 var_f2;

    var_f1 = farg0;
    var_f2 = farg1;
    if (var_f1 < lbl_805756D8) {
        var_f1 = lbl_805756D8;
    }
    if (var_f2 < lbl_805756D8) {
        var_f2 = lbl_805756D8;
    }
    return fn_80388150((u8 *)arg0 + 0x3C, var_f1, var_f2);
}

void fn_80369CA4(s32 arg0, f32 *arg1, f32 *arg2) {
    f32 fn_80388270(s32);
    f32 fn_80388280(s32);

    *arg1 = fn_80388270(arg0 + 0x3C);
    *arg2 = fn_80388280(arg0 + 0x3C);
}

void fn_80369CFC(s32 arg0, f32 farg0) {
    M2C_UNK fn_80388178(s32, f32);
    extern f32 lbl_805756D8;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 < lbl_805756D8) {
        var_f1 = lbl_805756D8;
    }
    fn_80388178(arg0 + 0x3C, var_f1);
}

void fn_80369D14(s32 arg0) {
    f32 fn_80388270(s32);
    fn_80388270(arg0 + 0x3C);
}

void fn_80369D1C(s32 arg0, f32 farg0) {
    M2C_UNK fn_80388190(s32, f32);
    extern f32 lbl_805756D8;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 < lbl_805756D8) {
        var_f1 = lbl_805756D8;
    }
    fn_80388190(arg0 + 0x3C, var_f1);
}

void fn_80369D34(s32 arg0) {
    f32 fn_80388280(s32);
    fn_80388280(arg0 + 0x3C);
}

void fn_80369D3C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
}

s32 fn_80369D44(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x94);
}

#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_80369D4C(const u32 *arg0, s32 arg1, u32 arg2) {
    M2C_UNK fn_8039BB28(s32, s32);
    M2C_UNK fn_8039BA50(s32, s32);
    s32 temp_r31;
    s32 temp_r30;
    s32 var_r29;
    u32 var_r28;

    var_r28 = arg0[0] & arg2;
    fn_80369670();
    temp_r31 = arg0[1];
    if (temp_r31 != 0 && (var_r28 & 1)) {
        fn_8039BB28(2, 1);
        fn_8039BA50(2, temp_r31 + 0x3C);
    }
    var_r28 >>= 2;
    for (var_r29 = 0; var_r29 < 8; var_r29++) {
        temp_r30 = arg0[3];
        if (temp_r30 != 0 && (var_r28 & 1)) {
            temp_r31 = arg0[11];
            fn_8039BB28(temp_r31, 1);
            fn_8039BA50(temp_r31, temp_r30 + 0x3C);
        }
        var_r28 >>= 1;
        arg0++;
    }
}
#pragma dont_inline on
void fn_80369DF8(const u32 *arg0, u32 arg1) {
    M2C_UNK fn_8039BB28(s32, s32);
    s32 var_r31;
    u32 var_r30;

    var_r30 = arg0[0] & arg1;
    fn_80369670();
    if (arg0[1] != 0 && (var_r30 & 1)) {
        fn_8039BB28(2, 1);
    }
    var_r30 >>= 2;
    for (var_r31 = 0; var_r31 < 8; var_r31++) {
        if (arg0[3] != 0 && (var_r30 & 1)) {
            fn_8039BB28(arg0[11], 1);
        }
        var_r30 >>= 1;
        arg0++;
    }
}
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset

void fn_80369E98(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_80369EA0(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_80388100(s32, s32);
    M2C_UNK fn_803881A8(void *, s32);
    extern const u8 lbl_803D8D68[];

    M2C_FIELD((u8 *) arg0 + (arg1 * 4), void **, 0xC) = arg2;
    if (arg2 != NULL) {
        switch (M2C_FIELD(arg2, s32 *, 0x94)) {
        case 2:
            fn_80388100((s32) arg2 + 0x3C, (s32) lbl_803D8D68);
            fn_803881A8((u8 *) arg2 + 0x3C, 3);
            break;
        case 3:
            fn_803881A8((u8 *) arg2 + 0x3C, 3);
            break;
        case 4:
            fn_80388100((s32) arg2 + 0x3C, (s32) lbl_803D8D68);
            fn_803881A8((u8 *) arg2 + 0x3C, 4);
            break;
        case 6:
            fn_80388100((s32) arg2 + 0x3C, (s32) lbl_803D8D68);
            fn_803881A8((u8 *) arg2 + 0x3C, 7);
            break;
        case 5:
            fn_803881A8((u8 *) arg2 + 0x3C, 4);
            break;
        }
    }
}

#pragma push
#pragma optimization_level 3
#pragma opt_propagation off
void fn_80369F88(Struct80369F88 *arg0) {
    void *obj;
    s32 i;
    s32 b;
    s32 a;
    s32 max;
    a = 4;
    b = 7;
    max = 6;
    for (i = 0; i < 8; i++) {
        obj = M2C_FIELD((u8 *)arg0 + i * 4, void **, 0xC);
        if (obj != NULL) {
            switch (M2C_FIELD(obj, s32 *, 0x94)) {
            case 2:
                if (a <= max) { M2C_FIELD((u8 *)arg0 + i * 4, s32 *, 0x2C) = a; a++; }
                else { M2C_FIELD((u8 *)arg0 + i * 4, s32 *, 0x2C) = b; b++; }
                break;
            case 3: case 4: case 5: case 6:
                M2C_FIELD((u8 *)arg0 + i * 4, s32 *, 0x2C) = b; b++; break;
            }
        }
    }
}
#pragma pop
void *fn_8036A04C(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8036A170(void *);
    s32 fn_803882DC(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern u8 lbl_80438C40[32];

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438C40;
    fn_8036A170(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803882DC((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4E);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8036A0EC(void *arg0, s32 arg1) {
    M2C_UNK fn_80388408(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80438C40[32];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438C40;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_80388408((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036A168(void) {

}

void fn_8036A16C(void) {

}

void fn_8036A170(void *arg0) {
    M2C_UNK fn_803882CC(void *);
    extern const f32 lbl_805756E8;

    M2C_FIELD(arg0, s32 *, 0) = 0x544D4C48;
    fn_803882CC((u8 *) arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_805756E8;
}

void fn_8036A1C0(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x44) = farg0;
}

f32 fn_8036A1C8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x44);
}

EsabPool *fn_8036A1D0(EsabPool *arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_80438C60[];
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    void fn_8039E28C(u8 *);

    arg0->magic = 0x45534142;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = lbl_80438C60;
    if (arg2 != 0) {
        arg0->buf = (u8 *)fn_8037D2CC(arg2, arg1 * 0x30, 0);
    } else {
        arg0->buf = fn_8037CF7C(arg1 * 0x30, 0);
    }
    if (arg0->buf == NULL) {
        arg0->heap = 0;
        arg0->cur = NULL;
        arg0->count = 0;
        arg0->used = 0;
        return arg0;
    }
    arg0->heap = arg2;
    arg0->count = arg1;
    arg0->used = 0;
    arg0->cur = arg0->buf;
    fn_8039E28C(arg0->buf);
    return arg0;
}

void *fn_8036A2AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern u8 lbl_80438C60[];
    extern u8 lbl_803DF4E0[];
    s32 temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438C60;
        if (temp_r4 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
                fn_8037D388(M2C_FIELD(arg0, s32 *, 0x14), temp_r4, 0);
            } else {
                fn_8037D0E8(temp_r4, 0);
            }
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8036A358(void *arg0) {
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_8039E270(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0x24) >= M2C_FIELD(arg0, s32 *, 0x20)) {
        fn_8036A57C(3, 0x52);
        return 0;
    }
    fn_8039E270(M2C_FIELD(arg0, s32 *, 0x1C) + 0x30, M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x1C) += 0x30;
    M2C_FIELD(arg0, s32 *, 0x24) += 1;
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

s32 fn_8036A3C8(void *arg0) {
    M2C_UNK fn_8036A57C(M2C_UNK, M2C_UNK);
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r5 <= 0) {
        fn_8036A57C(3, 0x53);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_r5 - 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C) - 0x30;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    return temp_r0;
}

static inline void clearHashBuckets(s32 *table) {
    s32 i;

    for (i = 0; i < 32; i++) {
        table[i] = 0;
    }
}

void fn_8036A41C(void) {
    extern s32 lbl_8050D200[32];
    extern s32 lbl_80438C70[];
    extern s32 lbl_805709E0;
    s32 i;
    s32 idx;

    clearHashBuckets(lbl_8050D200);
    for (i = 0; lbl_80438C70[i * 3] != 0x78; i++) {
        idx = lbl_80438C70[i * 3] % 32;
        lbl_80438C70[i * 3 + 2] = lbl_8050D200[idx];
        lbl_8050D200[idx] = (s32) &lbl_80438C70[i * 3];
    }
    lbl_805709E0 = 3;
}

void fn_8036A4F0(void) {
    extern s32 lbl_8050D200[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        lbl_8050D200[i] = 0;
    }
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8036A57C(s32 arg0, s32 arg1) {
    extern s32 lbl_8050D200[32];
    void *p;

    for (p = (void *) lbl_8050D200[arg1 % 32]; p != NULL; p = M2C_FIELD(p, void **, 8)) {
        if (M2C_FIELD(p, s32 *, 0) == arg1) {
            break;
        }
    }
    return (M2C_UNK) p;
}

void fn_8036A5C0(s32 arg0, void *arg1, u32 *arg2) {
M2C_UNK fn_8039E270(s32,s32);
void fn_8039E2A8(s32,s32,u8 *);
void fn_8039E528(void *,void *);
void fn_8039E544(void *,void *);
void fn_8039E560(void *,void *);
void fn_8039E290(void *);
void fn_8039E29C(void *);
extern void *lbl_805709E8;
extern const f32 lbl_805756F0;
f32 mat[3][4];
CollVec4 vec;
void *data=arg2+1;
if(arg0==0) fn_8039E270((s32)lbl_805709E8,(s32)arg1);
if(arg2) switch(*arg2) {
case 0: fn_8039E2A8((s32)arg1,(s32)arg1,(u8*)data); break;
case 1: fn_8039E270((s32)arg1,(s32)data); break;
case 2: fn_8039E528(&vec,data); fn_8039E544(arg1,&vec); break;
case 3: fn_8039E560(mat,data); fn_8039E560(arg1,mat); break;
case 4: fn_8039E290(arg1); break;
case 5: fn_8039E29C(arg1); break;
case 6: fn_8039E528(&vec,arg1); vec.x=vec.y=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 7: fn_8039E528(&vec,arg1); vec.y=vec.z=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 8: fn_8039E528(&vec,arg1); vec.z=vec.x=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 9: fn_8039E528(&vec,arg1); vec.x=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 10: fn_8039E528(&vec,arg1); vec.y=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 11: fn_8039E528(&vec,arg1); vec.z=lbl_805756F0; fn_8039E544(arg1,&vec); break;
}
}

void *fn_8036A790(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    extern M2C_UNK lbl_80439240[14];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_80439240;
    fn_8036BC70(arg0, lbl_80439240);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8036A7EC(void *arg0, void *arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    void fn_8036AE34(void *, void *, u32, s32);
    extern s32 lbl_80439240[14];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, s32 **, 0x10) = lbl_80439240;
    fn_8036BC70(arg0, lbl_80439240);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    fn_8036AE34(arg0, arg1, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8036A87C(void *arg0, void *arg1, u32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    void fn_8036AE34(void *, void *, u32, s32);
    extern s32 lbl_80439240[14];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, s32 **, 0x10) = lbl_80439240;
    fn_8036BC70(arg0, lbl_80439240);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    fn_8036AE34(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8036A918(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    void fn_8036AE34(void *, void *, u32, s32);
    extern s32 lbl_80439240[14];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, s32 **, 0x10) = lbl_80439240;
    fn_8036BC70(arg0, lbl_80439240);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    fn_8036AE34(arg0, arg1, 0, arg2);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8036A9B4(void *arg0, void *arg1, u32 arg2, s32 arg3) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    void fn_8036AE34(void *, void *, u32, s32);
    extern s32 lbl_80439240[14];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, s32 **, 0x10) = lbl_80439240;
    fn_8036BC70(arg0, lbl_80439240);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    fn_8036AE34(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma pop

void *fn_8036AA5C(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_8036AAC8();
    extern M2C_UNK lbl_80439240[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439240;
        fn_8036AAC8(arg0, lbl_80439240);
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036AAC8(s32 arg0) {
    void fn_8036AB70(void *);
    void fn_8036ABC8(void *);
    void fn_8036ACC8(void *);
    M2C_UNK fn_8036AD20(s32);
    M2C_UNK fn_8036ADDC(s32);
    fn_8036AB70((void *)arg0);
    fn_8036ABC8((void *)arg0);
    fn_8036ACC8((void *)arg0);
    fn_8036AD20(arg0);
    fn_8036ADDC(arg0);
}

s32 fn_8036AB14(void *arg0) {
    void fn_8036AB70(void *);
    void fn_8036F7C0(s32);
    s32 fn_80372F00();

    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        fn_8036AB70(arg0);
        fn_8036F7C0(M2C_FIELD(arg0, s32 *, 0x40));
        M2C_FIELD(arg0, s32 *, 0xF0) = fn_80372F00();
        if (M2C_FIELD(arg0, s32 *, 0xF0) != 0) {
            return 1;
        }
    }
    return 0;
}

void fn_8036AB70(void *arg0) {
    void fn_80372F2C(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0xF0);
    if (temp != 0) {
        fn_80372F2C(temp);
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
}

s32 fn_8036ABB4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF0) != 0;
}

void fn_8036ABC8(void *arg0) {
    void fn_80372F2C(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp != 0) {
        fn_80372F2C(temp);
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x104);
    if (temp != 0) {
        fn_80372F2C(temp);
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
    }
}

s32 fn_8036AC24(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x100) != 0;
}

#pragma use_lmw_stmw on
s32 fn_8036AC38(void *arg0) {
    typedef struct {
        s32 id;
        u8 unk4[0x30];
    } Entry;
    void fn_8036ACC8(void *);
    s32 fn_80372F00();
    void fn_8039E28C(u8 *);
    void *p;
    s32 count;
    s32 offset;
    s32 i;
    Entry *e;

    p = M2C_FIELD(arg0, void **, 0x40);
    if (p != NULL) {
        count = M2C_FIELD(p, s32 *, 0x7C);
        fn_8036ACC8(arg0);
        M2C_FIELD(arg0, s32 *, 0x118) = fn_80372F00(count * sizeof(Entry));
        if (M2C_FIELD(arg0, s32 *, 0x118) != 0) {
            for (i = 0, offset = 0; i < count; offset += sizeof(Entry), i++) {
                e = (Entry *)(M2C_FIELD(arg0, s32 *, 0x118) + offset);
                e->id = -1;
                fn_8039E28C(e->unk4);
            }
            return 1;
        }
    }
    return 0;
}

#pragma use_lmw_stmw reset

void fn_8036ACC8(void *arg0) {
    void fn_80372F2C(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x118);
    if (temp_r0 != 0) {
        fn_80372F2C(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x118) = 0;
    }
}

s32 fn_8036AD0C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x118) != 0;
}

M2C_UNK fn_8036AD20(s32 arg0) {
    void fn_80372F2C(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x110);
    if (temp_r0 != 0) {
        fn_80372F2C(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
    }
}

s32 fn_8036AD64(s32 arg0) {
    M2C_UNK fn_8036ADDC(s32);
    s32 fn_80372F00(s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    s32 temp_r31;
    s32 temp_r3;

    if (M2C_FIELD(arg0, void **, 0x40) != NULL) {
        fn_8036ADDC(arg0);
        temp_r31 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x7C) * 2;
        temp_r3 = fn_80372F00(temp_r31);
        M2C_FIELD(arg0, s32 *, 0x114) = temp_r3;
        if (temp_r3 != 0) {
            fn_8037EEDC((void *)temp_r3, 0, temp_r31);
            return 1;
        }
    }
    return 0;
}

M2C_UNK fn_8036ADDC(s32 arg0) {
    void fn_80372F2C(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x114);
    if (temp_r0 != 0) {
        fn_80372F2C(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
    }
}

s32 fn_8036AE20(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x114) != 0;
}

void fn_8036AE34(void *arg0, void *arg1, u32 arg2, s32 arg3) {
    void fn_8036AE90(void *, void *);
    void fn_8036AEF4(void *, u32);
    void fn_8036AF20(void *, s32);

    fn_8036AE90(arg0, arg1);
    fn_8036AEF4(arg0, arg2);
    fn_8036AF20(arg0, arg3);
}

#pragma dont_inline on
void fn_8036AE90(void *arg0, void *arg1) {
    void fn_8036AAC8(s32);
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(arg0, void **, 0x40) = arg1;
    if (temp_r5 != NULL && (arg1 == NULL || M2C_FIELD(arg1, s32 *, 0x7C) != M2C_FIELD(temp_r5, s32 *, 0x7C))) {
        fn_8036AAC8((s32) arg0);
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
    M2C_FIELD(arg0, s32 *, 0xF8) = 1;
}
#pragma dont_inline reset
void fn_8036AEF4(void *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x48);
    M2C_FIELD(arg0, u32 *, 0xE0) = temp_r0;
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg0, u32 *, 0x48) = arg1;
    if (arg1 != temp_r0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 1;
        M2C_FIELD(arg0, s32 *, 0xF8) = 1;
    }
}

void fn_8036AF20(void *arg0, s32 arg1) {
    void fn_8036B8D0(void *, s32);
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    fn_8036B8D0(arg0, -1);
}

void fn_8036AF2C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
}

void fn_8036AF3C(void *arg0, f32 arg1) {
    f32 temp_f0;
    f32 temp_f2;

    temp_f0 = (f64) arg1;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = arg1;
    if (temp_f0 != temp_f2) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 1;
        M2C_FIELD(arg0, s32 *, 0xF8) = 1;
    }
}

void fn_8036AF68(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x5C) = farg0;
}

f32 fn_8036AF70(void *arg0) {
    extern const f32 lbl_805756F0;
    f32 fn_8035FA74(void *);
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r3 == NULL) {
        return lbl_805756F0;
    }
    return fn_8035FA74(temp_r3);
}

f32 fn_8036AF8C(void *arg0) {
    extern const f32 lbl_805756F0;
    f32 fn_8036F7A4(void *);
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_r3 == NULL) {
        return lbl_805756F0;
    }
    return fn_8036F7A4(temp_r3);
}

s32 fn_8036AFA8(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    ((s32 *) ((u8 *) arg0 + 0x8C))[arg1] = M2C_FIELD(arg2, s32 **, 0x44)[arg3];
    return 1;
}

s32 fn_8036AFC8(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x40);
    if ((temp_r3 == NULL) || ((s32) M2C_FIELD(temp_r3, s32 *, 0x90) == 0)) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 0x7C);
}

s32 fn_8036AFF0(s32 arg0, u8 *arg1, s32 arg2) {
    s32 fn_8036BF48();
    s32 fn_8036F910(s32, s32);
    M2C_UNK fn_8039E270(s32, s32);
    void fn_8039E28C(u8 *);
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x40);
    if ((temp_r6 != NULL) && (arg2 >= 0) && (M2C_FIELD(temp_r6, s32 *, 0x7C) > arg2) && (fn_8036BF48() != 0)) {
        if (arg1 != NULL) {
            fn_8039E270((s32) arg1, fn_8036F910(M2C_FIELD(arg0, s32 *, 0xF0), arg2));
        }
        return 1;
    }
    if (arg1 != NULL) {
        fn_8039E28C(arg1);
    }
    return 0;
}

s32 fn_8036B098(void *arg0, s32 arg1) {
    s32 fn_8036BF48();
    s32 fn_8036F910(s32, s32);
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x40);
    if ((temp_r5 != NULL) && (arg1 >= 0) && ((s32) M2C_FIELD(temp_r5, s32 *, 0x7C) > arg1) && (fn_8036BF48() != 0)) {
        return fn_8036F910(M2C_FIELD(arg0, s32 *, 0xF0), arg1);
    }
    return 0;
}

s32 fn_8036B10C(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036BF48();
    s32 fn_8036F914(s32, void *, s32, s32);
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x40);
    if ((temp_r6 != NULL) && (arg1 >= 0) && ((s32) M2C_FIELD(temp_r6, s32 *, 0x7C) > arg1) && (fn_8036BF48() != 0)) {
        return fn_8036F914(M2C_FIELD(arg0, s32 *, 0xF0), M2C_FIELD(arg0, void **, 0x40), arg1, arg2);
    }
    return 0;
}

#pragma dont_inline on
s32 fn_8036B194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8036AFF0(s32, u8 *, s32);
    void fn_8039E2A8(s32, s32, u8 *);
    u8 sp8[0x30];
    s32 temp_r3;

    temp_r3 = fn_8036AFF0(arg0, sp8, arg3);
    if (temp_r3 == 0) {
        return temp_r3;
    }
    fn_8039E2A8(arg1, arg2, sp8);
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
u8 *fn_8036B1F4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8036AC38(void *);
    void fn_8039E28C(u8 *);
    s32 temp_r5;
    u8 *var_r31;

    var_r31 = NULL;
    if ((arg1 >= 0) && (arg1 < M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x7C))) {
        if (fn_8036AD0C(arg0) == 0) {
            fn_8036AC38(arg0);
        }
        if (fn_8036AD0C(arg0) != 0) {
            temp_r5 = arg1 * 0x34;
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x118) + temp_r5) = arg3;
            M2C_FIELD(arg0, s32 *, 0xF4) = 1;
            M2C_FIELD(arg0, s32 *, 0xF8) = 1;
            var_r31 = M2C_FIELD(arg0, u8 **, 0x118) + temp_r5 + 4;
            if (arg2 != 0) {
                fn_8039E28C(var_r31);
            }
        }
    }
    return var_r31;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
void fn_8036B2A0(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x6C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x74) = farg1;
    M2C_FIELD(arg0, f32 *, 0x70) = farg0;
    M2C_FIELD(arg0, f32 *, 0x78) = farg1;
}

#pragma dont_inline on
void fn_8036B2B4(void *arg0, s32 arg1, f32 arg2, f32 arg3) {
    if (arg1 == 0) {
        fn_8036B2A0(arg0, arg2, arg3);
        return;
    }
    arg1 -= 1;
    M2C_FIELD((u8 *)arg0 + arg1 * 4, f32 *, 0x6C) = arg2;
    M2C_FIELD((u8 *)arg0 + arg1 * 4, f32 *, 0x74) = arg3;
}
#pragma dont_inline reset
void fn_8036B2D8(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x6C);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x74);
}
#pragma auto_inline reset

#pragma dont_inline on
void fn_8036B2EC(void *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    if (arg1 == 0) {
        fn_8036B2D8(arg0, arg2, arg3);
        return;
    }
    *arg2 = M2C_FIELD((u8 *) arg0 + (arg1 - 1) * 4, f32 *, 0x6C);
    *arg3 = M2C_FIELD((u8 *) arg0 + (arg1 - 1) * 4, f32 *, 0x74);
}

#pragma opt_common_subs off
#pragma push
#pragma optimization_level 3
void fn_8036B320(void *arg0, u32 arg1, f32 farg0, f64 farg1) {
    extern const f32 lbl_805756F4;
    extern const f32 lbl_805756F0;
    f32 temp_f5;
    register f32 temp_f3;
    unsigned long temp_r5;
    f32 temp_f4;

    temp_f3 = (f32) farg1;
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x60);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x64);
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, u32 *, 0x60) = arg1;
    M2C_FIELD(arg0, f32 *, 0x64) = farg0;
    M2C_FIELD((s32)arg0, f32 *, 0x68) = (f32) farg1;
    if (temp_f3 < lbl_805756F0) {
        M2C_FIELD(arg0, f32 *, 0x68) = lbl_805756F0;
    } else if (temp_f3 > lbl_805756F4) {
        M2C_FIELD(arg0, f32 *, 0x68) = lbl_805756F4;
    }
    if (M2C_FIELD(arg0, u32 *, 0x60) != temp_r5 || M2C_FIELD(arg0, f32 *, 0x64) != temp_f4 || M2C_FIELD(arg0, f32 *, 0x68) != temp_f5) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 1;
        M2C_FIELD(arg0, s32 *, 0xF8) = 1;
    }
}
#pragma pop

void fn_8036B394(void *arg0, f32 arg1, f64 arg2) {
    fn_8036B320(arg0, M2C_FIELD(arg0, u32 *, 0xE0), arg1, arg2);
}

void fn_8036B39C(void *arg0, f64 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        return;
    }
    fn_8036B320(arg0, M2C_FIELD(arg0, u32 *, 0xE0), M2C_FIELD(arg0, f32 *, 0xE4), arg1);
}

#pragma dont_inline reset

void fn_8036B3BC(void *arg0) {
    s32 old;

    old = M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    if (old != 0 || M2C_FIELD(arg0, s32 *, 0xFC) != 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 1;
        M2C_FIELD(arg0, s32 *, 0xF8) = 1;
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
s32 fn_8036B3F4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
 s32 fn_8036BF48();
 s32 fn_80372F34(s32);
 M2C_UNK fn_8037EDD0(void*,void*,s32);
 M2C_UNK fn_8039EBFC(void*,s32,s32);
 void fn_8038E8AC(void*,s32);
 extern const s32 lbl_803D9CF0[];
 extern s32 lbl_805709A0;
 void *ctx=(void*)lbl_805709A0;
 s32 *p5=arg5;
 u8 *out;
 u8 *p4=(u8*)arg4;
 s32 p3=arg3,p2=arg2,p1=arg1;
 void *p0=arg0;
 s32 zero;
 const s32 *table=lbl_803D9CF0;
 s32 one=1;
 u8 *buf;
 s32 size,mode;
 zero=0;
 while(p0) {
 if(fn_8036ABB4(p0)||fn_8036AD0C(p0)||M2C_FIELD(p0,s32*,0xC0)) {
 if(p4) {
 fn_8038E8AC(M2C_FIELD(p4,u8**,4)+0x40,M2C_FIELD(p4,s32*,0x94));
 fn_8036BF48(p0);fn_8038E8AC(0,0);
 } else fn_8036BF48(p0);
 }
 out=(u8*)fn_80372F34(0xAC);if(!out)return 0;
 M2C_FIELD(ctx,s32*,0x124)=one;
 M2C_FIELD(out,s32*,0x88)=M2C_FIELD(ctx,s32*,0x120);
 M2C_FIELD(ctx,s32*,0x184)=one;
 fn_80369F88(M2C_FIELD(ctx,Struct80369F88**,0x180));
 M2C_FIELD(out,s32*,0x8C)=M2C_FIELD(ctx,s32*,0x180);
 fn_8039EBFC(out,(s32)p0+0x3C,0x40);
 M2C_FIELD(out,s32*,0x94)=M2C_FIELD(p0,s32*,0xF0);
 M2C_FIELD(out,s32*,0x98)=p1;M2C_FIELD(out,s32*,0x9C)=p2;M2C_FIELD(out,s32*,0xA0)=p3;
 mode=M2C_FIELD(p0,s32*,0xC8);if(!mode)mode=M2C_FIELD(ctx,s32*,0x6C);
 M2C_FIELD(out,s32*,0x90)=table[mode];
 if(M2C_FIELD(out,s32*,0x90)) {
 if(!M2C_FIELD(p0,s32*,0xC8))fn_8039EBFC(out+0x40,(s32)ctx+0x2C,0x40);
 else fn_8039EBFC(out+0x40,(s32)p0+0x7C,0x40);
 }
 if(M2C_FIELD(p0,void**,0xCC)) {
 size=M2C_FIELD(p0,s32*,0xD0);buf=(u8*)fn_80372F34(size);if(!buf)return 0;
 fn_8037EDD0(buf,M2C_FIELD(p0,void**,0xCC),size);
 M2C_FIELD(out,void**,0xA4)=buf;M2C_FIELD(out,s32*,0xA8)=size;
 } else { M2C_FIELD(out,void**,0xA4)=(void*)zero;M2C_FIELD(out,s32*,0xA8)=zero; }
 M2C_FIELD(p0,s32*,0xFC)=zero;M2C_FIELD(out,u8**,0x84)=p4;M2C_FIELD(out,void**,0x80)=(void*)zero;
 *p5=(s32)out;p5=(s32*)(out+0x80);
 if(M2C_FIELD(p0,void**,0xC0)) {
 p5=(s32*)fn_8036B3F4(M2C_FIELD(p0,void**,0xC0),p1,p2,p3,(s32)out,p5);if(!p5)return 0;
 }
 p0=M2C_FIELD(p0,void**,0xC4);
 }
 return (s32)p5;
}
#pragma pop
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma dont_inline on
void *fn_8036B608(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
 s32 fn_8036BF48();
 s32 fn_80372F34(s32);
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 M2C_UNK fn_8039EBFC(void *, s32, s32);
 extern s32 lbl_805709A0;
 u8 *ctx=(u8*)lbl_805709A0;
 u8 *out;
 u8 *buf;
 s32 size;
 if(fn_8036ABB4(arg0)||fn_8036AD0C(arg0)) fn_8036BF48(arg0);
 out=(u8*)fn_80372F34(0xAC);
 if(!out) return 0;
 *M2C_FIELD(arg1,void***,8)=out;
 M2C_FIELD(ctx,s32*,0x124)=1;
 M2C_FIELD(out,s32*,0x88)=M2C_FIELD(ctx,s32*,0x120);
 M2C_FIELD(ctx,s32*,0x184)=1;
 fn_80369F88(M2C_FIELD(ctx,Struct80369F88**,0x180));
 M2C_FIELD(out,s32*,0x8C)=M2C_FIELD(ctx,s32*,0x180);
 fn_8039EBFC(out,(s32)arg0+0x3C,0x40);
 M2C_FIELD(out,s32*,0x94)=M2C_FIELD(arg0,s32*,0xF0);
 M2C_FIELD(out,s32*,0x98)=arg2;
 M2C_FIELD(out,s32*,0x9C)=arg3;
 M2C_FIELD(out,s32*,0xA0)=arg4;
 if(M2C_FIELD(arg0,void**,0xCC)) {
 size=M2C_FIELD(arg0,s32*,0xD0);
 buf=(u8*)fn_80372F34(size);
 if(!buf) return 0;
 fn_8037EDD0(buf,M2C_FIELD(arg0,void**,0xCC),size);
 M2C_FIELD(out,void**,0xA4)=buf;
 M2C_FIELD(out,s32*,0xA8)=size;
 } else {
 M2C_FIELD(out,void**,0xA4)=0;
 M2C_FIELD(out,s32*,0xA8)=0;
 }
 M2C_FIELD(arg0,s32*,0xFC)=0;
 return out;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 fn_8036B730(void *arg0) {
    s32 fn_8036B8E0(void *, s32, s32, s32);
    s32 fn_8036B998(void *, s32, s32, s32);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r4 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x90) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x78) == 1) {
        return fn_8036B8E0(arg0, 0, 0, 0);
    } else {
        return fn_8036B998(arg0, 0, 0, 0);
    }
}

s32 fn_8036B788(void *arg0) {
    M2C_UNK fn_8036BA48(void *, s32, s32, s32);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r4 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x90) != 0) {
        return fn_8036BA48(arg0, 0, 0, 0);
    }
    return 0;
}

s32 fn_8036B7C0(void *arg0) {
    M2C_UNK fn_8036BAF8(void *, s32, s32, s32);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r4 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x90) != 0) {
        return fn_8036BAF8(arg0, 0, 0, 0);
    }
    return 0;
}

s32 fn_8036B7F8(void *arg0) {
    M2C_UNK fn_8036BBC0(void *, s32, s32, s32);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r4 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x90) != 0) {
        return fn_8036BBC0(arg0, 0, 0, 0);
    }
    return 0;
}

s32 fn_8036B830(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036B8E0(void *, s32, s32, s32);
    s32 fn_8036B998(void *, s32, s32, s32);
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r6 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r6, s32 *, 0x90) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r6, s32 *, 0x78) == 1) {
        return fn_8036B8E0(arg0, arg1, arg2, 0);
    } else {
        return fn_8036B998(arg0, arg1, arg2, 0);
    }
}

s32 fn_8036B878(void *arg0, s32 arg1) {
    s32 fn_8036B8E0(void *, s32, s32, s32);
    s32 fn_8036B998(void *, s32, s32, s32);
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r5 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x90) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x78) == 1) {
        return fn_8036B8E0(arg0, 0, 0, arg1);
    } else {
        return fn_8036B998(arg0, 0, 0, arg1);
    }
}

void fn_8036B8D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
}

s32 fn_8036B8D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50);
}

#pragma use_lmw_stmw on
s32 fn_8036B8E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80362AA4(s32, s32, s32);
    s32 fn_8036B3F4();
    M2C_UNK fn_803610E8();
    extern s32 lbl_805709A0;
    void *obj;
    s32 sp8;
    s32 result;

    obj = fn_80362AA4(lbl_805709A0, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    if (fn_8036B3F4(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_803610E8;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = result;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8036B998(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80362AA4(s32, s32, s32);
    void *fn_8036B608(void *, void *, s32, s32, s32);
    M2C_UNK fn_803619AC();
    extern s32 lbl_805709A0;
    void *obj;
    void *result;

    obj = fn_80362AA4(lbl_805709A0, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    result = fn_8036B608(arg0, obj, arg1, arg2, arg3);
    if (result != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_803619AC;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 0) = result;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    return 1;
}
#pragma use_lmw_stmw reset

#pragma opt_prologue on
#pragma optimization_level 3
#pragma use_lmw_stmw on
s32 fn_8036BA48(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634D8(s32);
    s32 fn_8036B3F4();
    extern M2C_UNK fn_80361698();
    extern s32 lbl_805709A0;
    void *obj;
    s32 sp8;
    s32 result;

    obj = fn_803634D8(lbl_805709A0);
    if (obj == NULL) {
        return 0;
    }
    if (fn_8036B3F4(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_80361698;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = result;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8036BAF8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634D8(s32);
    s32 fn_8036B3F4();
    M2C_UNK fn_803A1010(void *, void *);
    M2C_UNK fn_80361814();
    extern s32 lbl_805709A0;
    void *obj;
    s32 sp8;
    s32 result;

    obj = fn_803634D8(lbl_805709A0);
    if (obj == NULL) {
        return 0;
    }
    if (fn_8036B3F4(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_80361814;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = result;
        fn_803A1010((u8 *) M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) + 0x40, (u8 *) lbl_805709A0 + 0x2C);
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    return 1;
}

s32 fn_8036BBC0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634E4(s32);
    s32 fn_8036B3F4();
    extern M2C_UNK fn_803610E8();
    extern s32 lbl_805709A0;
    void *obj;
    s32 sp8;
    s32 result;

    obj = fn_803634E4(lbl_805709A0);
    if (obj == NULL) {
        return 0;
    }
    if (fn_8036B3F4(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_803610E8;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = result;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    return 1;
}

M2C_UNK fn_8036BC70(void *arg0, M2C_UNK *arg1) {
    M2C_UNK fn_8039EBF0(void *, s32);
    void fn_8039E28C(u8 *);
    extern const f32 lbl_805756F0;
    JBOH *self = arg0;

    self->magic = 0x4A424F48;
    fn_8039EBF0(self->unk3C, 0x40);
    fn_8039EBF0(self->unk7C, 0x40);
    self->unk3C[0] = 0x3FF;
    self->unk3C[5] = -1;
    self->unkBC = 0;
    self->unkC0 = 0;
    self->unkC4 = 0;
    self->unkC8 = 0;
    self->unkE0 = 0;
    self->unkE4 = lbl_805756F0;
    self->unkD8 = 0;
    self->unkDC = lbl_805756F0;
    self->unkD4 = 0;
    self->unkE8 = 0;
    self->unkEC = 0;
    self->unkF0 = 0;
    self->unkF4 = 1;
    self->unkF8 = 1;
    self->unkFC = 0;
    self->unk100 = 0;
    self->unk104 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    self->unk118 = 0;
    fn_8039E28C((u8 *)self->unk11C);
    self->unk110 = 0;
    self->unk114 = 0;
    self->unkCC = 0;
    self->unkD0 = 0;
}

#pragma push
#pragma dont_inline on
s32 fn_8036BD48(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036BF48();
    void *p;

    p = M2C_FIELD(arg0, void **, 0x40);
    if (p == NULL) {
        return 0;
    }
    if (M2C_FIELD(p, s32 *, 0x90) == 0) {
        return 0;
    }
    if (fn_8036AE20(arg0) == 0 && fn_8036AD64((s32) arg0) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, u16 **, 0x114)[arg1] |= 4;
    } else {
        M2C_FIELD(arg0, s32 *, 0xF4) = 1;
        M2C_FIELD(arg0, s32 *, 0xF8) = 1;
        M2C_FIELD(arg0, u16 **, 0x114)[arg1] &= 0xFFFB;
    }
    fn_8036BF48(arg0);
    return 1;
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_8036BE20(void *arg0) {
    M2C_UNK fn_8035F684(void *, s32, void *);
    s32 n;
    s32 i;
    u8 *p;
    void *temp;

    temp = M2C_FIELD(arg0, void **, 0x40);
    n = M2C_FIELD(temp, s32 *, 0x7C);
    fn_8035F684(temp, 0, NULL);
    if (fn_8036AD0C(arg0) != 0) {
        p = M2C_FIELD(arg0, u8 **, 0x118);
        for (i = 0; i < n; i++, p += 0x34) {
            if (*(s32 *) p != -1) {
                fn_8035F684(M2C_FIELD(arg0, void **, 0x40), i, p);
            }
        }
    }
}
#pragma push
#pragma dont_inline on
void fn_8036BEC0(void *arg0) {
    M2C_UNK fn_8035F6C8(void *, s32);
    s32 n;
    s32 i;
    u8 *p;

    n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x7C);
    if (fn_8036AD0C(arg0) != 0) {
        p = M2C_FIELD(arg0, u8 **, 0x118);
        for (i = 0; i < n; i++, p += 0x34) {
            if (*(s32 *) p != -1) {
                fn_8035F6C8(M2C_FIELD(arg0, void **, 0x40), i);
            }
        }
    }
}

#pragma dont_inline on
s32 fn_8036BF48(void *arg0) {
void fn_8035E470(void *);
void fn_8036F7C8(s32,s32);
void fn_8036F810(s32,s32,s32,f32);
void fn_8036F878(s32,s32,s32,s32,f32,f32,f32);
void fn_8036F91C(s32,s32,s32,f32);
void fn_8036F984(s32,s32,s32,s32,f32,f32,f32);
void fn_8036FA1C(s32,s32,s32);
void fn_8036FA74(void*,s32,void*,s32,f32,f32);
void fn_8036FA80(s32,s32,s32,f32);
s32 fn_803903D4(void*,s32,s32);
extern void *lbl_805709E8;
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x40),s32*,0x90) == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0,s32*,0xF4) != 0) {
        if ((fn_8036ABB4(arg0) == 0) && (fn_8036AB14(arg0) == 0)) {
            return 0;
        }
        lbl_805709E8 = (u8*)arg0 + 0x11C;
        fn_8035E470(&fn_8036A5C0);
        fn_8036BE20(arg0);
        if ((s32) M2C_FIELD(arg0,s32*,0x48) == 0) {
            fn_8036F7C8(M2C_FIELD(arg0,s32*,0xF0), M2C_FIELD(arg0,s32*,0x40));
        } else if ((s32) M2C_FIELD(arg0,s32*,0x60) == 0) {
            if (fn_8036AC24(arg0) == 0) {
                fn_8036F810(M2C_FIELD(arg0,s32*,0xF0), M2C_FIELD(arg0,s32*,0x40), M2C_FIELD(arg0,s32*,0x48), M2C_FIELD(arg0,f32*,0x4C));
            } else {
                fn_8036F91C(M2C_FIELD(arg0,s32*,0x100), M2C_FIELD(arg0,s32*,0x40), M2C_FIELD(arg0,s32*,0x48), M2C_FIELD(arg0,f32*,0x4C));
                if ((s32) M2C_FIELD(arg0,s32*,0xD8) != 0) {
                    temp_r3 = M2C_FIELD(arg0,s32*,0x100);
                    fn_8036FA80(temp_r3, temp_r3, M2C_FIELD(arg0,s32*,0xD8), M2C_FIELD(arg0,f32*,0xDC));
                }
                fn_8036FA1C(M2C_FIELD(arg0,s32*,0xF0), M2C_FIELD(arg0,s32*,0x40), M2C_FIELD(arg0,s32*,0x100));
            }
            M2C_FIELD(arg0,s32*,0x108) = 0;
            M2C_FIELD(arg0,s32*,0x10C) = 0;
        } else if ((s32) M2C_FIELD(arg0,s32*,0x10C) == 0) {
            if (fn_8036AC24(arg0) == 0) {
                ((void (*)(s32,s32,s32,f32,s32,f32,f32))fn_8036F878)(M2C_FIELD(arg0,s32*,0xF0), M2C_FIELD(arg0,s32*,0x40), M2C_FIELD(arg0,s32*,0x60), M2C_FIELD(arg0,f32*,0x64), M2C_FIELD(arg0,s32*,0x48), M2C_FIELD(arg0,f32*,0x4C), M2C_FIELD(arg0,f32*,0x68));
            } else {
                ((void (*)(s32,s32,s32,f32,s32,f32,f32))fn_8036F984)(M2C_FIELD(arg0,s32*,0x100), M2C_FIELD(arg0,s32*,0x40), M2C_FIELD(arg0,s32*,0x60), M2C_FIELD(arg0,f32*,0x64), M2C_FIELD(arg0,s32*,0x48), M2C_FIELD(arg0,f32*,0x4C), M2C_FIELD(arg0,f32*,0x68));
                M2C_FIELD(arg0,s32*,0x108) = (s32) M2C_FIELD(arg0,s32*,0x48);
                fn_8036FA1C(M2C_FIELD(arg0,s32*,0xF0), M2C_FIELD(arg0,s32*,0x40), M2C_FIELD(arg0,s32*,0x100));
            }
        } else {
            fn_8036FA74((void*)M2C_FIELD(arg0,s32*,0x100), M2C_FIELD(arg0,s32*,0x40), (void*)M2C_FIELD(arg0,s32*,0x104), M2C_FIELD(arg0,s32*,0x48), M2C_FIELD(arg0,f32*,0x4C), M2C_FIELD(arg0,f32*,0x68));
            if ((s32) M2C_FIELD(arg0,s32*,0xD8) != 0) {
                temp_r3_2 = M2C_FIELD(arg0,s32*,0x100);
                fn_8036FA80(temp_r3_2, temp_r3_2, M2C_FIELD(arg0,s32*,0xD8), M2C_FIELD(arg0,f32*,0xDC));
            }
            fn_8036FA1C(M2C_FIELD(arg0,s32*,0xF0), M2C_FIELD(arg0,s32*,0x40), M2C_FIELD(arg0,s32*,0x100));
        }
        M2C_FIELD(arg0,s32*,0xF4) = 0;
        fn_8035E470(NULL);
        fn_8036BEC0(arg0);
        goto block_23;
    }
block_23:
    if (((s32) M2C_FIELD(arg0,s32*,0xF0) != 0) && ((s32) M2C_FIELD(arg0,s32*,0x114) != 0)) {
        fn_803903D4((void*)M2C_FIELD(arg0,s32*,0xF0),M2C_FIELD(arg0,s32*,0x114),M2C_FIELD(M2C_FIELD(arg0,void**,0x40),s32*,0x7C));
    }
    return 1;
}
s32 fn_8036C174(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0xBC) = arg0;
    M2C_FIELD(arg1, void **, 0xC4) = (void *) M2C_FIELD(arg0, void **, 0xC0);
    M2C_FIELD(arg0, void **, 0xC0) = arg1;
    return 1;
}

s32 fn_8036C18C(void *arg0, void *arg1) {
    void **link;
    void *p;

    for (link = (void **) ((u8 *) arg0 + 0xC0); (p = *link) != NULL; link = (void **) ((u8 *) p + 0xC4)) {
        if (p == arg1) {
            *link = M2C_FIELD(p, void **, 0xC4);
            M2C_FIELD(arg1, s32 *, 0xBC) = 0;
            M2C_FIELD(arg1, s32 *, 0xC4) = 0;
            return 1;
        }
    }
    return 0;
}

void fn_8036C1D0(void) {

}

void fn_8036C1D4(void) {

}

s32 fn_8036C1D8(void) {
    extern void *lbl_805709F0;
    lbl_805709F0 = 0;
    return 1;
}

s32 fn_8036C1E8(void) {
    extern void *lbl_805709F0;
    M2C_UNK fn_8036A57C(s32, s32);

    if (lbl_805709F0 != NULL) {
        fn_8036A57C(3, 0x11);
        return 0;
    }
    return 1;
}

s32 fn_8036C228(s32 arg0) {
    extern void *lbl_805709F0;
    void *fn_8000D760(s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_8036C3C8(void *, s32);
    void *var_r3;

    if (lbl_805709F0 != NULL) {
        fn_8036A57C(3, 0x12);
        return 0;
    }
    var_r3 = fn_8000D760(0x30);
    if (var_r3 != NULL) {
        var_r3 = fn_8036C3C8(var_r3, arg0);
    }
    lbl_805709F0 = var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    fn_8036A57C(4, 0x10);
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8036C2AC(void) {
    extern void *lbl_805709F0;
    s32 var_r31;

    var_r31 = 0;
    if (lbl_805709F0 != NULL) {
        delete (DelObj10 *)lbl_805709F0;
        lbl_805709F0 = NULL;
        var_r31 = 1;
    } else {
        fn_8036A57C(3, 0x13);
    }
    return var_r31;
}
#pragma cplusplus reset

s32 fn_8036C318(void) {
    extern void *lbl_805709F0;
    void fn_8036C51C(void *);
    s32 var_r0;

    var_r0 = 0;
    if (lbl_805709F0 != NULL) {
        fn_8036C51C(lbl_805709F0);
        if (M2C_FIELD(lbl_805709F0, s32 *, 0x20) != 0) {
            M2C_FIELD(lbl_805709F0, s32 *, 0x20) = 0;
        }
        var_r0 = 1;
    }
    return var_r0;
}

s32 fn_8036C368(void) {
    extern void *lbl_805709F0;
    s32 fn_8036C840(void *);
    s32 var_r0;

    var_r0 = 0;
    if (lbl_805709F0 != NULL) {
        var_r0 = fn_8036C840(lbl_805709F0);
    }
    return var_r0;
}

s32 fn_8036C3A0(void) {
    extern void *lbl_805709F0;
    return M2C_FIELD(lbl_805709F0, s32 *, 0x14);
}

void fn_8036C3AC(void) {
    extern void *lbl_805709F0;
    if (lbl_805709F0 != NULL) {
        M2C_FIELD(lbl_805709F0, s32 *, 0x20) = 1;
    }
}

void fn_8036C3C4(void) {

}

extern u8 lbl_80439260[];
void fn_8036C51C(void *);
s32 fn_8036C840(void *);
void *fn_8036C3C8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439260;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E4D4F48;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *fn_8036C40C(void *arg0,s32 arg1){
extern u8 lbl_80439260[];
extern u8 lbl_803DF4E0[];
TimedNode *node,*next;
if(arg0){
M2C_FIELD(arg0,u8**,0x10)=lbl_80439260;
fn_8036C3C4();
node=M2C_FIELD(arg0,TimedNode**,0x1C);
while(node){
next=node->next;
delete node;
M2C_FIELD(arg0,s64*,0x28)--;
node=next;
}
M2C_FIELD(arg0,void**,0x1C)=0;
if(M2C_FIELD(arg0,s32*,0x18) || M2C_FIELD(arg0,s64*,0x28)!=0)fn_8036A57C(3,0x14);
if(arg0){M2C_FIELD(arg0,u8**,0x10)=lbl_803DF4E0;M2C_FIELD(arg0,s32*,0)=0x44414544;}
if(arg1>0)fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8036C51C(void *arg0) {
    TimedList *list = (TimedList *) arg0;
    TimedNode *node = list->head;
    TimedNode *next;

    while (node != NULL) {
        next = node->next;
        if (--node->timer < 0) {
            if (node->prev != NULL) {
                node->prev->next = node->next;
            } else {
                list->head = node->next;
            }
            if (node->next != NULL) {
                node->next->prev = node->prev;
            }
            delete node;
            list->count--;
        }
        node = next;
    }
}
#pragma cplusplus reset

void fn_8036C5EC(void *arg0, void *arg1) {
    void *next;

    if (M2C_FIELD(arg1, s32 *, 0x28) == 0) {
        M2C_FIELD(arg1, void **, 0x14) = NULL;
        next = M2C_FIELD(arg0, void **, 0x18);
        M2C_FIELD(arg1, void **, 0x18) = next;
        if (next != NULL) {
            M2C_FIELD(next, void **, 0x14) = arg1;
        }
        M2C_FIELD(arg0, void **, 0x18) = arg1;
        M2C_FIELD(arg1, s32 *, 0x28) = 1;
        M2C_FIELD(arg0, s64 *, 0x28) += 1;
    }
}

void fn_8036C640(ListOwner *owner, ListNode *node) {
    ListNode *head;

    if (node->state == 1) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            owner->active = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
        node->prev = NULL;
        head = owner->done;
        node->next = head;
        if (head != NULL) {
            head->prev = node;
        }
        owner->done = node;
        node->state = 2;
    }
}

void *fn_8036C6AC(void *arg0, void *arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    void *p;
    register s32 size;
    u32 a;
    u32 b;

    b = M2C_FIELD(arg1, u32 *, 8);
    a = M2C_FIELD(arg1, u32 *, 4);
    size = (((a >> 24) | ((a >> 8) & (s32)0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
         + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        p = (void *)fn_8037D2CC(M2C_FIELD(arg0, s32 *, 0x14), size, 0);
    } else {
        p = fn_8037CF7C(size, 0);
    }
    if (p == NULL) {
        fn_8036A57C(3, 0x15);
        return NULL;
    }
    fn_8037EDD0(p, arg1, size);
    return p;
}

void *fn_8036C778(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    u32 size;
    s32 total;
    void *p;

    size = (arg1 + 0xF) & ~0xF;
    total = size + 0x10;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        p = (void *)fn_8037D2CC(M2C_FIELD(arg0, s32 *, 0x14), total, 0);
    } else {
        p = fn_8037CF7C(total, 0);
    }
    if (p == NULL) {
        fn_8036A57C(3, 0x15);
        return NULL;
    }
    M2C_FIELD(p, u32 *, 0x0) = 0x454D5054;
    M2C_FIELD(p, u32 *, 0x4) = ((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000));
    M2C_FIELD(p, u32 *, 0x8) = 0x10000000;
    M2C_FIELD(p, u16 *, 0xC) = 0;
    M2C_FIELD(p, u16 *, 0xE) = 0;
    return p;
}

void fn_8036C820(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    void fn_8037D0E8(s32, s32);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r3 != 0) {
        fn_8037D388(temp_r3, arg1, 0);
    } else {
        fn_8037D0E8(arg1, 0);
    }
}

s32 fn_8036C840(void *arg0) {
    void *p;
    s32 count;

    count = 0;
    for (p = M2C_FIELD(arg0, void **, 0x1C); p != NULL; p = M2C_FIELD(p, void **, 0x18)) {
        count++;
    }
    return count;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *fn_8036C860(void *arg0,s32 arg1,s32 arg2,s32 arg3){
extern u8 lbl_80439270[];
M2C_UNK fn_8035F2E4(void*,s32);
s32 fn_80372408(void);
void *fn_8036CB48(void*,s32,s32,s32,s32);
s32 resource;
void *child;
fn_8035F2E4(arg0,0);
M2C_FIELD(arg0,void**,0x10)=lbl_80439270;
M2C_FIELD(arg0,s32*,0)=0x4C415048;
M2C_FIELD(arg0,void**,0x3C)=0;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
resource=fn_80372408();
if(!resource){fn_8036A57C(3,0x36);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
child=fn_8000D760(0x54);
if(child)child=fn_8036CB48(child,resource,arg1,arg2,arg3);
M2C_FIELD(arg0,void**,0x3C)=child;
if(!child){fn_8036A57C(3,0x39);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
if(M2C_FIELD(child,u32*,4)&0x40000000){
fn_8036A57C(3,0x39);
delete M2C_FIELD(arg0,DelObj10**,0x3C);
M2C_FIELD(arg0,void**,0x3C)=0;
M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
}
M2C_FIELD(child,s32*,0x20)++;
M2C_FIELD(arg0,s32*,0x1C)=1;
M2C_FIELD(arg0,u32*,4)|=0x20000000;
return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void *fn_8036C9D0(void *arg0, void *arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern u8 lbl_80439270[];
    void *temp_r6;

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439270;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C415048;
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    temp_r6 = M2C_FIELD(arg1, void **, 0x3C);
    if (temp_r6 == NULL) {
        fn_8036A57C(3, 0x3D);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, void **, 0x3C) = temp_r6;
    M2C_FIELD(temp_r6, s32 *, 0x20) += 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8035F3D4(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void *fn_8036CA94(void *arg0, s32 arg1) {
    extern u8 lbl_80439270[32];
    void *ref;
    s32 count;

    if (arg0 != NULL) {
        ref = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439270;
        if (ref != NULL) {
            count = M2C_FIELD(ref, s32 *, 0x20) - 1;
            M2C_FIELD(ref, s32 *, 0x20) = count;
            if (count <= 0) {
                delete M2C_FIELD(arg0, DelObj10 **, 0x3C);
            }
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8036CB40(void) {

}

void fn_8036CB44(void) {

}

#pragma global_optimizer off
#pragma use_lmw_stmw on
void *fn_8036CB48(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void fn_80398268(void *);
s32 fn_80398588(void *,s32,void *);
void *fn_803725D0(void *,s32);
M2C_UNK fn_8037EDD0(void *,void *,s32);
extern u8 lbl_80439290[];
s32 size,format;
void *p;
M2C_FIELD(arg0,s32*,4)=0;M2C_FIELD(arg0,s32*,8)=0;M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,void**,16)=lbl_80439290;
M2C_FIELD(arg0,s32*,0)=0x554C5048;
M2C_FIELD(arg0,void**,0x1C)=(void*)arg1;
M2C_FIELD(arg0,s32*,0x20)=0;
p=M2C_FIELD(arg1,void**,0x18);
M2C_FIELD(arg0,void**,0x18)=p;
if(p) M2C_FIELD(p,void**,0x14)=arg0;
M2C_FIELD(arg0,void**,0x14)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),void**,0x18)=arg0;
M2C_FIELD(arg0,s32*,0x24)=0;M2C_FIELD(arg0,s32*,0x28)=0;M2C_FIELD(arg0,s32*,0x2C)=0;M2C_FIELD(arg0,s32*,0x30)=0;M2C_FIELD(arg0,s32*,0x38)=0;
fn_80398268((u8*)arg0+0x3C);
if(arg3!=16 && arg3!=256){fn_8036A57C(3,0x3C);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
if((u32)arg2==1){size=2;if(arg3==16)format=0;else format=2;}
else if((u32)arg2==2){size=4;if(arg3==16)format=1;else format=3;}
else {fn_8036A57C(3,0x3B);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
size*=arg3;
p=fn_803725D0(M2C_FIELD(arg0,void**,0x1C),size);
M2C_FIELD(arg0,void**,0x2C)=p;
if(!p){fn_8036A57C(3,0x38);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
if(arg4)fn_8037EDD0(p,(void*)arg4,size);
if(!fn_80398588((u8*)arg0+0x3C,format,M2C_FIELD(arg0,void**,0x2C))){M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
M2C_FIELD(arg0,s32*,0x24)=arg3;M2C_FIELD(arg0,u32*,0x28)=arg2;M2C_FIELD(arg0,s32*,0x30)=size;M2C_FIELD(arg0,s32*,0x38)=format;
return arg0;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

M2C_UNK fn_8036CD14(ListObj *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_803725F0(s32, s32);
    s32 fn_803725FC(void *);
    extern u8 lbl_80439290[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->unk10 = lbl_80439290;
        if (arg0->unk4 & 0x20000000) {
            fn_803725FC(arg0);
        }
        if (arg0->unk2C != 0) {
            fn_803725F0((s32) arg0->unk1C, arg0->unk2C);
        }
        if (arg0->unk14 != NULL) {
            arg0->unk14->unk18 = arg0->unk18;
        } else {
            arg0->unk1C->unk18 = arg0->unk18;
        }
        if (arg0->unk18 != NULL) {
            arg0->unk18->unk14 = arg0->unk14;
        }
        if (arg0 != NULL) {
            arg0->unk10 = lbl_803DF4E0;
            arg0->unk0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma global_optimizer off
s32 fn_8036CDEC(void *arg0,void *arg1){
M2C_UNK fn_8037EDD0(void*,void*,s32);M2C_UNK fn_8039EBFC(void*,s32,s32);void DCFlushRange(void*,u32);s32 fn_803725FC(void*);
extern const f32 lbl_805756F8,lbl_805756FC;
u8 first[512],second[512];u8 *p,*q,*pixel;u32 index;u32 i;u8 *base; u16 color,result,count; s32 a,b,g,r;u32 j;u16 *dest;f32 alpha;
u32 flags=M2C_FIELD(arg0,u32*,4);
if(flags&0x40000000)return 0;
if(flags&0x80000000){fn_8036A57C(3,0x3A);return 0;}
if(arg1){
fn_8037EDD0(M2C_FIELD(arg0,void**,0x48),arg1,((u32)M2C_FIELD(arg0,u8*,0x50)>>3)*M2C_FIELD(arg0,u16*,0x52));
if(M2C_FIELD(arg0,u8*,0x50)==32){
base=M2C_FIELD(arg0,u8**,0x48);p=first;q=second;
for(i=0;i<(count=M2C_FIELD(arg0,u16*,0x52));i++){
if(count>16)index=(i&0xE7)|((i<<1)&0x10)|((i>>1)&8);else index=i;
pixel=base+index*4;alpha=lbl_805756F8*(f32)pixel[3];
p[0]=pixel[1];p[1]=pixel[0];p+=2;
q[0]=(s8)(alpha*lbl_805756FC);q[1]=pixel[2];q+=2;
}
fn_8039EBFC(M2C_FIELD(arg0,void**,0x48),(s32)first,(s32)(((u32)M2C_FIELD(arg0,u8*,0x50)>>3)*M2C_FIELD(arg0,u16*,0x52))/2);
fn_8039EBFC(M2C_FIELD(arg0,void**,0x4C),(s32)second,(s32)(((u32)M2C_FIELD(arg0,u8*,0x50)>>3)*M2C_FIELD(arg0,u16*,0x52))/2);
}else{
dest=M2C_FIELD(arg0,u16**,0x48);
for(j=0;j<M2C_FIELD(arg0,u16*,0x52);j++){
color=*dest;a=color&0x8000;
if((s32)(((u32)color>>15)&1)>=0xE0){
r=(((u32)color>>7)&0xF8);b=((color<<3)&0xF8);g=(((u32)color>>2)&0xF8);
r|=3;b|=3;g|=3;
result=0x8000|(((r&0xF8)>>3)|(((b&0xF8)<<7)|((g&0xF8)<<2)));
}else{
result=(((((color&0x3E0)>>2)|3)&0xF0)|(((((color<<3)&0xF8)|3)&0xF0)<<4))|((((((color&0x7C00)>>7)|3)&0xF0)>>4)|(((a?-1:0)<<7)&0x7000));
}
*dest++=result;
}
}
DCFlushRange(M2C_FIELD(arg0,void**,0x48),((u32)M2C_FIELD(arg0,u8*,0x50)>>3)*M2C_FIELD(arg0,u16*,0x52));
}
if(M2C_FIELD(arg0,u32*,4)&0x20000000)fn_803725FC(arg0);
return 1;
}
#pragma global_optimizer reset
void fn_8036D040(s32 arg0) {
    s32 fn_8036D058(s32, s32, s32);

    if (arg0 == 0) {
        return;
    }
    fn_8036D058(arg0, 1, 5);
}

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_8036D058(s32 arg0, s32 arg1, s32 arg2) {
#pragma cplusplus off
    void *fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    void fn_803914A0(s32, s32);
    void fn_80392908(s32);
    s32 fn_8036D154(void *, s32);
    extern s32 lbl_805709A0;
    Handle8036 temp_r31;
    Handle8036 temp_r30;
    void *temp_r3;
    s32 mode;
    temp_r31.value = lbl_805709A0;
    if (arg0 == 0) return 0;
    temp_r30.value = fn_80372F34(0x54);
    if (temp_r30.value == 0) return 0;
    fn_8039289C(temp_r30.value, 0x13, (mode=0, arg1 && (mode=2),mode));
    fn_803914A0(temp_r30.value, arg0);
    fn_80392908(temp_r30.value);
    M2C_FIELD(temp_r31.value, s32 *, 0x124) = 1;
    M2C_FIELD(temp_r30.value, s32 *, 0x48) = M2C_FIELD(temp_r31.value, s32 *, 0x120);
    M2C_FIELD(temp_r30.value, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r30.value, s32 *, 0x4C) = M2C_FIELD(temp_r31.value, s32 *, 0x20);
    temp_r3 = fn_80362AA4(temp_r31.value, 7, 2);
    if ((s32)temp_r3 == 0) return 0;
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), void **, 4) = fn_8036D154;
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), s32 *, 0) = temp_r30.value;
    return 1;
}
#pragma pop
s32 fn_8036D154(void *arg0, s32 arg1) {
    M2C_UNK fn_80362D40(s32, s32);
    M2C_UNK fn_80362DC8(s32, s32, s32);
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039290C(void *, s32);
    void *temp_r31;

    temp_r31 = *M2C_FIELD(arg0, void ***, 8);
    fn_80362D40(arg1, M2C_FIELD(temp_r31, s32 *, 0x48));
    if (M2C_FIELD(temp_r31, s32 *, 0x50) != 0) {
        fn_80362DC8(arg1, M2C_FIELD(temp_r31, s32 *, 0x50), 0x3FF);
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) != 0) {
        fn_80374E1C(M2C_FIELD(temp_r31, s32 *, 0x4C), 1);
    }
    fn_8039290C(temp_r31, M2C_FIELD(arg0, s32 *, 0xC) + 0x30);
    return 1;
}

void fn_8036D1E4(u32 *arg0, const u32 *arg1) {
    if (arg1 == NULL) {
        arg0[0] = 0xFF3333FF;
        arg0[1] = 0xFF33FF33;
        arg0[2] = 0xFFFF3333;
    } else {
        arg0[0] = arg1[0];
        arg0[1] = arg1[1];
        arg0[2] = arg1[2];
    }
}

s32 fn_8036D230(void *arg0, void *arg1, s32 arg2) {
    s32 fn_80362440(void *, s32, s32);
    s32 fn_80372F34(s32);
    extern f32 lbl_80575708;
    f32 *buf;
    f32 w;
    f32 x, y, z;

    buf = (f32 *) fn_80372F34(0x20);
    if (buf == NULL) {
        return 0;
    }
    buf[0] = M2C_FIELD(arg0, f32 *, 0);
    buf[1] = M2C_FIELD(arg0, f32 *, 4);
    buf[2] = M2C_FIELD(arg0, f32 *, 8);
    w = lbl_80575708;
    buf[3] = w;
    x = M2C_FIELD(arg1, f32 *, 0);
    buf[4] = x;
    y = M2C_FIELD(arg1, f32 *, 4);
    buf[5] = y;
    z = M2C_FIELD(arg1, f32 *, 8);
    buf[6] = z;
    buf[7] = w;
    return fn_80362440(buf, 2, arg2);
}

s32 fn_8036D2D0(s32 arg0, M2C_UNK *arg1, s32 arg2) {
s32 fn_8036D230(void *,void *,s32);
void fn_80371EA0(void *,s32,s32);
f32 fn_80371EB4(void *);
void fn_80371F58(void *,void *);
s32 fn_80372F34(s32);
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
s32 fn_80362950(void *);
void fn_8039E338(s32,s32,void *);
void fn_8039EA48(s32,s32,s32,s32,s32);
s32 fn_803623E8(void *,s32,s32);
void fn_80362968(void *);
extern s32 lbl_805709A0;
extern const f32 lbl_8057570C,lbl_80575710,lbl_80575714;
f32 delta[4];
s32 angles[4];
void *ctx;
s32 color,result;
u8 *buf;
u8 *p;
s32 mat;
s32 angle,i,ready;
f32 negHeight,zero,y,height,radius,len;
ctx=(void*)lbl_805709A0;
ready=fn_8036D230((void*)arg0,arg1,arg2);
if(!ready) return ready;
color=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20);
fn_80371EA0(delta,(s32)arg1,arg0);
len=fn_80371EB4(delta);
radius=lbl_8057570C*len;
height=lbl_80575710*len;
fn_80371F58(angles,delta);
buf=(u8*)fn_80372F34(0xA0);
if(!buf) return 0;
negHeight=-height;
zero=lbl_80575714;
p=buf;
for(i=0,angle=0;i<4;i++,angle+=0x4000,p+=0x20) {
M2C_FIELD(p,f32*,0)=zero;
M2C_FIELD(p,f32*,4)=zero;
M2C_FIELD(p,f32*,8)=zero;
M2C_FIELD(p,s32*,12)=color;
y=radius*fn_8039DFF4(angle);
M2C_FIELD(p,f32*,16)=radius*fn_8039DFA8(angle);
M2C_FIELD(p,f32*,20)=y;
M2C_FIELD(p,f32*,24)=negHeight;
M2C_FIELD(p,s32*,28)=color;
}
M2C_FIELD(p,f32*,0)=M2C_FIELD(buf,f32*,0);
M2C_FIELD(p,f32*,4)=M2C_FIELD(buf,f32*,4);
M2C_FIELD(p,f32*,8)=M2C_FIELD(buf,f32*,8);
M2C_FIELD(p,s32*,12)=M2C_FIELD(buf,s32*,12);
M2C_FIELD(p,f32*,16)=M2C_FIELD(buf,f32*,16);
M2C_FIELD(p,f32*,20)=M2C_FIELD(buf,f32*,20);
M2C_FIELD(p,f32*,24)=M2C_FIELD(buf,f32*,24);
M2C_FIELD(p,s32*,28)=M2C_FIELD(buf,s32*,28);
mat=fn_80362950(ctx);
fn_8039E338(mat,mat,arg1);
fn_8039EA48(mat,mat,angles[0],angles[1],angles[2]);
result=fn_803623E8(buf,10,arg2);
fn_80362968(ctx);
if(result==0) return result;
return 1;
}

void fn_8036D4B0(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_8036D2D0(s32, M2C_UNK *, s32);
    void fn_80371FB8(M2C_UNK *, s32, s32, f32);
    M2C_UNK sp8;

    fn_80371FB8(&sp8, arg0, arg1, farg0);
    fn_8036D2D0(arg0, &sp8, arg2);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8036D508(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 fn_80362950(void *);
    void fn_80362968(void *);
    void fn_80362BB0(void *);
    s32 fn_8036D7F0(const f32 *, s32, s32);
    void fn_8039E338(s32, s32, void *);
    void fn_8039EA48(s32, s32, s32, s32, s32);
    extern s32 lbl_805709A0;
    u32 colors[3];
    s32 results[3];
    s32 matrix, value, saved, x, y, z;
    u32 *cp;
    s32 *rp;
    void *ctx;
    s32 i;
    ctx = (void *)lbl_805709A0;
    saved = M2C_FIELD(M2C_FIELD(ctx, void **, 0x120), s32 *, 0x20);
    fn_8036D1E4(colors, (u32 *)arg2);
    cp = colors;
    rp = results;
    for (i = 0; i < 3; i++, cp++, rp++) {
        switch(i) {
        case 0: x=0x4000; y=0; z=0; break;
        case 1: x=0; y=0; z=0; break;
        case 2: x=0; y=0x4000; z=0; break;
        }
        matrix=fn_80362950(ctx);
        fn_8039E338(matrix,matrix,arg0);
        fn_8039EA48(matrix,matrix,x,y,z);
        value=*cp;
        fn_80362BB0(ctx);
        M2C_FIELD(M2C_FIELD(ctx, void **, 0x120), s32 *, 0x20)=value;
        *rp=fn_8036D7F0((const f32 *)arg1,0x10,(s32)arg3);
        fn_80362968(ctx);
    }
    fn_80362BB0(ctx);
    M2C_FIELD(M2C_FIELD(ctx, void **, 0x120), s32 *, 0x20)=saved;
    if(results[0] && results[1] && results[2]) return 1;
    return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_8036D658(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_8036D508(void *, void *, s32, void *);
    fn_8036D508(arg0, arg1, 0, arg2);
}

s32 fn_8036D664(void *arg0,s32 arg1) {
s32 fn_80362440(void *,s32,s32);
void fn_80362BB0(void *);
s32 fn_80372F34(s32);
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
extern s32 lbl_805709A0;
extern const f32 lbl_80575718;
s32 n;
void *ctx;
s32 saved,angle;
f32 *buf;
s32 total,result;
f32 *p;
s32 step,i;
f32 zero,x,y;
ctx=(void*)lbl_805709A0;
n=M2C_FIELD(arg0,s32*,0x18);
if(n<=2) return 0;
if(lbl_80575718==M2C_FIELD(arg0,f32*,0)) return 0;
if(lbl_80575718==M2C_FIELD(arg0,f32*,4)) return 0;
total=n+1;
buf=(f32*)fn_80372F34(total*16);
if(!buf) return 0;
n=M2C_FIELD(arg0,s32*,0x18);
x=M2C_FIELD(arg0,f32*,0);
p=buf;
step=0x10000/n;
y=M2C_FIELD(arg0,f32*,4);
zero=lbl_80575718;
for(i=0,angle=0;i<n;i++,angle+=step,p+=4) {
p[0]=x*fn_8039DFA8(angle);
p[1]=y*fn_8039DFF4(angle);
p[2]=zero;
}
p[0]=buf[0];
n=M2C_FIELD(arg0,s32*,8);
p[1]=buf[1];p[2]=buf[2];p[3]=buf[3];
saved=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20)=n;
result=fn_80362440(buf,total,arg1);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20)=saved;
return result;
}

s32 fn_8036D7F0(const f32 *arg0, s32 arg1, s32 arg2) {
    struct Params {
        f32 x;
        f32 y;
        s32 unk8;
        f32 unkC;
        f32 unk10;
        s32 unk14;
        s32 unk18;
        s32 unk1C;
    } params;
    s32 fn_8036D664(void *, s32);
    extern s32 lbl_805709A0;
    extern const f32 lbl_80575718;

    params.x = arg0[0];
    params.y = arg0[1];
    params.unkC = lbl_80575718;
    params.unk10 = lbl_80575718;
    params.unk8 = M2C_FIELD(M2C_FIELD(lbl_805709A0, void **, 0x120), s32 *, 0x20);
    params.unk18 = arg1;
    fn_8036D664(&params, arg2);
}

#pragma push
#pragma dont_inline off
s32 fn_8036D84C(void *arg0,s32 arg1) {
s32 fn_80372F34(s32); M2C_UNK fn_8039EBFC(void *,s32,s32);
s32 fn_80362440(void *,s32,s32); s32 fn_80362438(void *,s32,s32,s32); void fn_80362BB0(void *);
extern s32 lbl_805709A0;
f32 low[4],high[4]; void *ctx; s32 color,saved,r1,r2; f32 *buf;
ctx=(void *)lbl_805709A0;
buf=(f32 *)fn_80372F34(256);
if(!buf) return 0;
fn_8039EBFC(low,(s32)arg0,16);
fn_8039EBFC(high,(s32)arg0+16,16);
SetBoxVertex(buf+0,low[0],low[1],low[2]);
buf[3]=lbl_8057571C;
SetBoxVertex(buf+4,low[0],low[1],high[2]);
buf[7]=lbl_8057571C;
SetBoxVertex(buf+8,low[0],high[1],high[2]);
buf[11]=lbl_8057571C;
SetBoxVertex(buf+12,low[0],high[1],low[2]);
buf[15]=lbl_8057571C;
SetBoxVertex(buf+16,low[0],low[1],low[2]);
buf[19]=lbl_8057571C;
SetBoxVertex(buf+20,high[0],low[1],low[2]);
buf[23]=lbl_8057571C;
SetBoxVertex(buf+24,high[0],low[1],high[2]);
buf[27]=lbl_8057571C;
SetBoxVertex(buf+28,high[0],high[1],high[2]);
buf[31]=lbl_8057571C;
SetBoxVertex(buf+32,high[0],high[1],low[2]);
buf[35]=lbl_8057571C;
SetBoxVertex(buf+36,high[0],low[1],low[2]);
buf[39]=lbl_8057571C;
SetBoxVertex(buf+40,low[0],low[1],high[2]);
buf[43]=lbl_8057571C;
SetBoxVertex(buf+44,high[0],low[1],high[2]);
buf[47]=lbl_8057571C;
SetBoxVertex(buf+48,low[0],high[1],low[2]);
color=M2C_FIELD(arg0,s32 *,32);
buf[51]=lbl_8057571C;
SetBoxVertex(buf+52,high[0],high[1],low[2]);
buf[55]=lbl_8057571C;
SetBoxVertex(buf+56,low[0],high[1],high[2]);
buf[59]=lbl_8057571C;
SetBoxVertex(buf+60,high[0],high[1],high[2]);
buf[63]=lbl_8057571C;
saved=M2C_FIELD(M2C_FIELD((short)ctx,void **,0x120),s32 *,32);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void **,0x120),s32 *,32)=color;
r1=fn_80362440(buf,10,arg1);
r2=fn_80362438(buf+40,6,2,arg1);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void **,0x120),s32 *,32)=saved;
if(r1 && r2) return 1;
return 0;
}
#pragma pop

s32 fn_8036DAF8(const s32 *arg0, s32 arg1) {
    typedef struct { u8 pad[0x20]; s32 unk20; } Sub;
    typedef struct { u8 pad[0x120]; Sub *unk120; } Obj;
    void fn_80362BB0(void *);
    s32 fn_8036DB68(const s32 *, s32, s32, s32, s32, f32);
    extern s32 lbl_805709A0;
    extern const f32 lbl_80575718;
    s32 saved;
    Obj *obj = (Obj *) lbl_805709A0;
    s32 ret;

    saved = obj->unk120->unk20;
    ret = fn_8036DB68(arg0, arg1, 0, arg0[5] + 1, 0, lbl_80575718);
    fn_80362BB0(obj);
    obj->unk120->unk20 = saved;
    return ret;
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
#pragma cplusplus on
#pragma cplusplus on
extern "C" s32 fn_8036DB68(const s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
#pragma cplusplus off
s32 fn_80372F34(s32);
s32 fn_80362438(void*,s32,s32,s32);
s32 fn_80362468(void*,s32,s32,s32);
void fn_80362BB0(void*);
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
extern s32 lbl_805709A0;
extern const f32 lbl_80575718,lbl_8057571C;
s32 nv;
V4_8036DB68 *base,*buf,*tmprow,*src;
s32 n1,n2,rows,pstep,pos,inner,i,idx,angle,j,r14,r3,tmp,astep;
f32 one,x,y,sinv,cosv,zc,fx,fy;
struct { f32 value; } sz,sy,sx;
f32 zero;
void *ctx=(void*)lbl_805709A0;
V4_8036DB68 *dstrow,*dst,*pole;
s32 sp8=arg4;

if(M2C_FIELD(arg0,s32*,0x14)<1)return 0;
if(M2C_FIELD(arg0,s32*,0x18)<1)return 0;
if(lbl_80575718==M2C_FIELD(arg0,f32*,0))return 0;
if(lbl_80575718==M2C_FIELD(arg0,f32*,4))return 0;
if(lbl_80575718==M2C_FIELD(arg0,f32*,8))return 0;
tmp=M2C_FIELD(arg0,s32*,0x10);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20)=tmp;
n1=M2C_FIELD(arg0,s32*,0x14)+1;
n2=M2C_FIELD(arg0,s32*,0x18)+1;
astep=0x10000/n2;
pstep=0x8000/(n1-1);
rows=arg3-arg2;
sx.value=M2C_FIELD(arg0,f32*,0);
sy.value=M2C_FIELD(arg0,f32*,4);
sz.value=M2C_FIELD(arg0,f32*,8);
nv=rows*n2;
base=(V4_8036DB68*)(s32)fn_80372F34(nv*16);
if(base==NULL)return 0;
inner=rows;
if(arg2==0)inner=rows-1;
if(arg3==n1)inner=inner-1;

if(inner>0){
buf=(V4_8036DB68*)(s32)fn_80372F34(inner*(n2+1)*16);
if(buf==NULL)return 0;
src=(V4_8036DB68*)((u8*)buf+(inner-1)*(n2+1)*16);
j=0;
angle=0;
dst=src;
for(;j<n2;j++){
dst->x=fn_8039DFA8(angle);
dst->y=fn_8039DFF4(angle);
angle+=astep;
dst++;
}
}
pos=pstep*arg2;
one=lbl_8057571C;
zero=lbl_80575718;
tmprow=buf;
for(i=arg2;i<arg3;i++){
idx=i-arg2;
if(i==0||i==n1-1){
tmp=(i==0)?1:-1;
zc=sz.value*(f32)tmp+farg0;
for(j=0;j<n2;j++){
pole=(V4_8036DB68*)((u8*)base+idx*16);
pole->x=zero;
pole->y=zero;
pole->z=zc;
pole->w=one;
idx+=rows;
}
}else{
sinv=fn_8039DFA8(pos);
cosv=fn_8039DFF4(pos);
zc=sz.value*cosv+farg0;
fx=sx.value*sinv;
fy=sy.value*sinv;
dstrow=tmprow;
dst=src;
for(j=0;j<n2;j++){
x=dst->x; y=dst->y;
x*=fx; y*=fy;
tmprow->x=x;
tmprow->y=y;
tmprow->z=zc;
tmprow->w=one;
base[idx].x=tmprow->x;
base[idx].y=tmprow->y;
base[idx].z=tmprow->z;
base[idx].w=tmprow->w;
idx+=rows;
tmprow++;
dst++;
}
tmprow->x=dstrow->x;
tmprow->y=dstrow->y;
tmprow->z=dstrow->z;
tmprow->w=dstrow->w;
tmprow++;
}
pos+=pstep;
}
if(inner>0){
if(sp8!=0)r14=fn_80362468(buf,inner*(n2+1),n2+1,arg1);
else r14=fn_80362438(buf,inner*(n2+1),n2+1,arg1);
}else r14=1;
if(sp8!=0)r3=fn_80362468(base,nv,rows,arg1);
else r3=fn_80362438(base,nv,rows,arg1);
if(r14!=0&&r3!=0)return 1;
return 0;
}

s32 fn_8036E17C(void *arg0,s32 arg1) {
 M2C_UNK fn_80362D40(s32,s32);
 M2C_UNK fn_80362DC8(s32,s32,s32);
 M2C_UNK fn_80374E1C(s32,s32);
 M2C_UNK fn_80373B24(s32,s32);
 M2C_UNK fn_8039290C(void *,s32);
 M2C_UNK fn_8039FF94(void *,s32);
 u32 lastA,lastB; void *node;
 node=**(void ***)((u8*)arg0+8);
 if(!M2C_FIELD(node,s32*,0)) return 0;
 fn_80362D40(arg1,M2C_FIELD(node,s32*,8));
 if(M2C_FIELD(node,s32*,12)) fn_80362DC8(arg1,M2C_FIELD(node,s32*,12),0x3ff);
 lastA=0; lastB=0;
 fn_8039FF94(0,0);
 node=M2C_FIELD(node,void**,4);
 while(node) {
 u32 p=M2C_FIELD(node,u32*,0x50);
 if(!p) {
 p=M2C_FIELD(node,u32*,0x4c); lastB=0;
 if(p!=lastA) { lastA=p; if(p) fn_80374E1C(p,1); }
 } else {
 lastA=0;
 if(p!=lastB) {lastB=p;fn_80373B24(p,1);}
 }
 fn_8039290C(node,M2C_FIELD(arg0,s32*,12)+0x30);
 node=M2C_FIELD(node,void**,0x48);
 }
 return 1;
}

void fn_8036E288(void) {
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    extern s32 lbl_805709F8;
    lbl_805709F8 = 0;
    lbl_805709FC = 0;
    lbl_80570A00 = 0;
}

void fn_8036E29C(void) {
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    extern s32 lbl_805709F8;
    lbl_805709F8 = 0;
    lbl_805709FC = 0;
    lbl_80570A00 = 0;
}

#pragma push
#pragma opt_propagation off
s32 fn_8036E2B0(void) {
    void *fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    M2C_UNK fn_8036E17C();
    extern s32 lbl_805709A0;
    extern s32 lbl_805709F8;
    extern s32 lbl_805709FC;
    extern s32 lbl_80570A00;
    void *obj;
    s32 ctx;
    s32 mgr;
    s32 *p;
    s32 m;

    mgr = lbl_805709A0;
    obj = fn_80362AA4(mgr, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    ctx = fn_80372F34(0x18);
    if (ctx == 0) {
        M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = NULL;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = 0;
        return 0;
    }
    p = (s32 *)ctx;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = (void *) fn_8036E17C;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = ctx;
    M2C_FIELD(mgr, s32 *, 0x124) = 1;
    m = mgr;
    M2C_FIELD(p, s32 *, 8) = M2C_FIELD(m, s32 *, 0x120);
    M2C_FIELD(m, s32 *, 0x184) = 1;
    fn_80369F88((Struct80369F88 *) M2C_FIELD(m, s32 *, 0x180));
    M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(m, s32 *, 0x180);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
    M2C_FIELD(p, s32 *, 0x10) = 0;
    M2C_FIELD(p, s32 *, 0x14) = 0;
    lbl_805709F8 = 1;
    lbl_805709FC = ctx;
    lbl_80570A00 = 0;
    return 1;
}
#pragma pop

s32 fn_8036E3A4(void) {
    void fn_80392908(s32);
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    extern s32 lbl_805709F8;
    s32 *p;

    p = (s32 *) lbl_805709FC;
    if (lbl_80570A00 != 0) {
        fn_80392908(lbl_80570A00);
        *p = 1;
    }
    lbl_805709F8 = 0;
    lbl_805709FC = 0;
    lbl_80570A00 = 0;
    return 1;
}

#pragma global_optimizer off
s32 fn_8036E3F8(s32 arg0, s32 arg1) {
    s32 fn_80372F34(s32);
    void fn_80392908(s32);
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    s32 temp_r31;
    s32 temp_r3;
    s32 mgr;
    s32 mode;

    temp_r3 = fn_80372F34(0x5C);
    if (temp_r3 == 0) {
        return 0;
    }
    temp_r31 = lbl_80570A00;
    mgr = lbl_805709FC;
    if (temp_r31 != 0) {
        fn_80392908(temp_r31);
        M2C_FIELD(temp_r31, s32 *, 0x48) = temp_r3;
        M2C_FIELD(temp_r3, s32 *, 0x4C) = M2C_FIELD(temp_r31, s32 *, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0x50) = M2C_FIELD(temp_r31, s32 *, 0x50);
    } else {
        M2C_FIELD(mgr, s32 *, 4) = temp_r3;
        M2C_FIELD(temp_r3, s32 *, 0x4C) = M2C_FIELD(mgr, s32 *, 0x10);
        M2C_FIELD(temp_r3, s32 *, 0x50) = M2C_FIELD(mgr, s32 *, 0x14);
    }
    lbl_80570A00 = temp_r3;
    mode = 0;
    M2C_FIELD(temp_r3, s32 *, 0x54) = arg0;
    M2C_FIELD(temp_r3, s32 *, 0x58) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x48) = mode;
    fn_8039289C(temp_r3, arg0, (arg1 && (mode = 2), mode));
    return 1;
}
#pragma global_optimizer reset
void fn_8036E4CC(void) {
    M2C_UNK fn_8036E3F8();
    fn_8036E3F8();
}

s32 fn_8036E4D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8036E3F8();
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    u32 temp_r31;

    temp_r31 = M2C_FIELD(arg0, u32 **, 0x44)[arg1];
    if (lbl_80570A00 == 0) {
        M2C_FIELD(lbl_805709FC, u32 *, 0x10) = temp_r31;
        M2C_FIELD(lbl_805709FC, s32 *, 0x14) = 0;
    } else if (temp_r31 != M2C_FIELD(lbl_80570A00, u32 *, 0x4C)) {
        if (fn_8036E3F8(M2C_FIELD(lbl_80570A00, s32 *, 0x54), M2C_FIELD(lbl_80570A00, s32 *, 0x58)) == 0) {
            return 0;
        }
        M2C_FIELD(lbl_80570A00, u32 *, 0x4C) = temp_r31;
        M2C_FIELD(lbl_80570A00, s32 *, 0x50) = 0;
    }
    return 1;
}

s32 fn_8036E564(void *arg0) {
    M2C_UNK fn_8036E3F8();
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    u32 temp_r31;

    temp_r31 = M2C_FIELD(arg0, u32 *, 0x3C);
    if (lbl_80570A00 == 0) {
        M2C_FIELD(lbl_805709FC, u32 *, 0x10) = temp_r31;
        M2C_FIELD(lbl_805709FC, s32 *, 0x14) = 0;
    } else if (temp_r31 != M2C_FIELD(lbl_80570A00, u32 *, 0x4C)) {
        if (fn_8036E3F8(M2C_FIELD(lbl_80570A00, s32 *, 0x54), M2C_FIELD(lbl_80570A00, s32 *, 0x58)) == 0) {
            return 0;
        }
        M2C_FIELD(lbl_80570A00, u32 *, 0x4C) = temp_r31;
        M2C_FIELD(lbl_80570A00, s32 *, 0x50) = 0;
    }
    return 1;
}

s32 fn_8036E5F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80392CB4(s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_80392CB4(lbl_80570A00, arg0, arg1);
    return 1;
}

s32 fn_8036E624(s32 arg0) {
    M2C_UNK fn_80392710(s32, s32);
    M2C_UNK fn_80392844(s32, s32);
    extern s32 lbl_80570A00;

    if (lbl_80570A00 == 0) {
        fn_80392710(arg0, arg0);
    } else {
        fn_80392844(lbl_80570A00, arg0);
    }
    return 1;
}

s32 fn_8036E664(s32 arg0) {
    M2C_UNK fn_803926FC(s32, s32);
    M2C_UNK fn_80392830(s32, s32);
    extern s32 lbl_80570A00;
    extern s32 lbl_805709F8;

    if (lbl_805709F8 == 0) {
        return 0;
    }
    if (lbl_80570A00 == 0) {
        fn_803926FC(arg0, arg0);
    } else {
        fn_80392830(lbl_80570A00, arg0);
    }
    return 1;
}

s32 fn_8036E6B8(s32 arg0) {
    M2C_UNK fn_80392750(s32, s32);
    M2C_UNK fn_80392858(s32, s32);
    extern s32 lbl_80570A00;

    if (lbl_80570A00 == 0) {
        fn_80392750(arg0, arg0);
    } else {
        fn_80392858(lbl_80570A00, arg0);
    }
    return 1;
}

s32 fn_8036E6F8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039316C(s32, s32, s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_8039316C(lbl_80570A00, arg0, arg1, arg2, arg0);
    return 1;
}

s32 fn_8036E734(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80393174(s32, s32, s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_80393174(lbl_80570A00, arg0, arg1, arg2, arg0);
    return 1;
}

s32 fn_8036E770(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80393184(s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_80393184(lbl_80570A00, arg0, arg1, arg2, arg3, arg1, arg0);
    return 1;
}

s32 fn_8036E7B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8039318C(s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_8039318C(lbl_80570A00, arg0, arg1, arg2, arg3, arg1, arg0);
    return 1;
}

s32 fn_8036E7F8(void *arg0, u32 arg1, f32 arg2) {
    extern s32 lbl_80570A00;
    M2C_UNK fn_8036E3F8();
    void fn_80370024(void *, void *, f32);
    void *p;

    p = (void *) lbl_80570A00;
    if (p == NULL || M2C_FIELD(p, s32 *, 0x54) != 3 || M2C_FIELD(p, u32 *, 0x58) != arg1 || M2C_FIELD(p, u32 *, 0x50) != M2C_FIELD(arg0, u32 *, 0x58)) {
        fn_8036E3F8(3, arg1);
        p = (void *) lbl_80570A00;
        M2C_FIELD(p, u32 *, 0x50) = M2C_FIELD(arg0, u32 *, 0x58);
        M2C_FIELD(p, s32 *, 0x4C) = 0;
    }
    fn_80370024(arg0, p, arg2);
    return 1;
}

s32 fn_8036E890(void *arg0, s32 arg1, u32 arg2, f32 arg3) {
    extern s32 lbl_80570A00;
    M2C_UNK fn_8036E3F8();
    void fn_803700CC(void *, void *, s32, f32);
    void *p;

    p = (void *) lbl_80570A00;
    if (p == NULL || M2C_FIELD(p, s32 *, 0x54) != 3 || M2C_FIELD(p, u32 *, 0x58) != arg2 || M2C_FIELD(p, u32 *, 0x50) != M2C_FIELD(arg0, u32 *, 0x58)) {
        fn_8036E3F8(3, arg2);
        p = (void *) lbl_80570A00;
        M2C_FIELD(p, u32 *, 0x50) = M2C_FIELD(arg0, u32 *, 0x58);
        M2C_FIELD(p, s32 *, 0x4C) = 0;
    }
    fn_803700CC(arg0, p, arg1, arg3);
    return 1;
}

void fn_8036E93C(s32 arg0) {
    M2C_UNK fn_803935F0(s32, s32);
    extern s32 lbl_80570A00;
    fn_803935F0(lbl_80570A00, arg0);
}

void fn_8036E948(void) {
    M2C_UNK fn_80393610(s32);
    extern s32 lbl_80570A00;
    fn_80393610(lbl_80570A00);
}

void fn_8036E950(void) {
    M2C_UNK fn_803937F0();
    fn_803937F0();
}

void fn_8036E954(void) {
    M2C_UNK fn_803937F8();
    fn_803937F8();
}

void fn_8036E958(void) {
    M2C_UNK fn_80393630();
    fn_80393630();
}

void fn_8036E95C(void) {
    M2C_UNK fn_80393700();
    fn_80393700();
}

void fn_8036E960(void *arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i) {
    M2C_UNK fn_80393784(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);

    fn_80393784(arg0, a, b, c, d, e, f, g, h, i);
}

void *fn_8036E988(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036F064(void *, u8 *);
    extern u8 lbl_804392A0[32];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804392A0;
    fn_8036F064(arg0, lbl_804392A0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, volatile s32 *, 4) | 0x20000000);
    return arg0;
}

#pragma dont_inline on
void *fn_8036E9F8(void *arg0, s32 arg1) {
 M2C_UNK fn_8035F2E4(void *,s32);
 M2C_UNK fn_8036F064(void *,u8 *);
 void fn_8036EBB0(void *,s32);
 void fn_8036ECA4(void *,f32,f32);
 void fn_8036ECE4(void *,f32,f32);
 void fn_8036ED24(void *,f32);
 void fn_8036ED34(void *,f32);
 s32 fn_80395880(void *,s32);
 void fn_80395928(void *);
 f32 fn_80395978(void *);
 f32 fn_80395980(void *);
 void fn_80395988(f32 *,f32 *,void *);
 void fn_803959B8(f32 *,f32 *,void *);
 f32 fn_803959CC(void *);
 extern u8 lbl_804392A0[32];
 extern f32 lbl_80575728;
 u8 buf[0x28];
 f32 x,y;
 fn_8035F2E4(arg0,arg1);
 M2C_FIELD(arg0,u8**,0x10)=lbl_804392A0;
 fn_8036F064(arg0,lbl_804392A0);
 if(M2C_FIELD(arg0,u32*,4)&0x40000000) return arg0;
 if(!fn_80395880(buf,M2C_FIELD(arg0,s32*,0x20))) {
 M2C_FIELD(arg0,u32*,4)|=0x40000000;
 fn_8036A57C(3,0x50);
 return arg0;
 }
 fn_8036ED24(arg0,-fn_80395978(buf));
 fn_8036ED34(arg0,-fn_80395980(buf));
 fn_80395988(&x,&y,buf);
 fn_8036ECA4(arg0,x,y);
 fn_803959B8(&x,&y,buf);
 fn_8036ECE4(arg0,x,y);
 fn_8036EBB0(arg0,(s32)(lbl_80575728*fn_803959CC(buf)));
 fn_80395928(buf);
 M2C_FIELD(arg0,s32*,0x1C)=0;
 M2C_FIELD(arg0,u32*,4)|=0x20000000;
 return arg0;
}
#pragma dont_inline reset

void *fn_8036EB2C(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036EB84(void) {

}

void fn_8036EB88(void) {

}

void fn_8036EB8C(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x68);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x6C);
}

f32 fn_8036EBA0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x68);
}

f32 fn_8036EBA8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x6C);
}

void fn_8036EBB0(void *arg0, s32 arg1) {
    extern const f32 lbl_8057572C;
    extern f32 lbl_80575730;
    f32 fn_8039E08C(s32);

    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x80) = 1;
        M2C_FIELD(arg0, f32 *, 0x5C) = lbl_8057572C;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x68) / (lbl_80575730 * fn_8039E08C(arg1 / 2));
}

s32 fn_8036EC20(void *arg0) {
    f32 fn_80293440(f32, f32);
    extern f32 lbl_80575728;
    extern const f32 lbl_80575734;
    extern f32 lbl_80575738;
    f32 temp_f2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x80) == 1) {
        return 0;
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x68);
    return (s32) (lbl_80575728 * (lbl_80575738 * fn_80293440(lbl_80575734 * (temp_f2 / M2C_FIELD(arg0, f32 *, 0x5C)), temp_f2))) * 2;
}

f32 fn_8036EC88(void *arg0) {
    extern const f32 lbl_8057572C;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return M2C_FIELD(arg0, f32 *, 0x5C);
    }
    return lbl_8057572C;
}

void fn_8036ECA4(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x50) = farg1;
}

void fn_8036ECB0(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x4C);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x50);
}

void fn_8036ECC4(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x70) = farg0;
    M2C_FIELD(arg0, f32 *, 0x74) = farg1;
}

void fn_8036ECD0(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x70);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x74);
}

void fn_8036ECE4(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x54) = farg0;
    M2C_FIELD(arg0, f32 *, 0x58) = farg1;
}

void fn_8036ECF0(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x54);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x58);
}

void fn_8036ED04(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x78) = farg0;
    M2C_FIELD(arg0, f32 *, 0x7C) = farg1;
}

void fn_8036ED10(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x78);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x7C);
}

void fn_8036ED24(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x60) = farg0;
}

f32 fn_8036ED2C(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x60);
}

void fn_8036ED34(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x64) = farg0;
}

f32 fn_8036ED3C(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x64);
}

void fn_8036ED44(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x40) = farg1;
    M2C_FIELD(arg0, f32 *, 0x44) = farg2;
    M2C_FIELD(arg0, f32 *, 0x48) = farg3;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) (f64) farg2 - (f32) (f64) farg0;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (f64) farg3 - (f32) (f64) farg1;
}

void fn_8036ED78(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x48);
}

#pragma opt_propagation off
s32 fn_8036ED9C(s32 arg0,s32 arg1,s32 arg2,f32 *outX,f32 *outY) {
 extern const f32 lbl_8057572C;
 f32 p[3];
 f32 depth;
 f32 x;
 f32 y;
 s32 result;
 ((void (*)(f32 *,s32,s32))fn_8039E5C8)(p,arg1,arg2);
 depth=p[2];
 if(depth>-M2C_FIELD(arg0,f32*,0x60) || -M2C_FIELD(arg0,f32*,0x64)>depth) {
 *outX=lbl_8057572C; *outY=lbl_8057572C; return 0;
 }
 if(lbl_8057572C!=depth) {
 x=M2C_FIELD(arg0,f32*,0x4C)+-(M2C_FIELD(arg0,f32*,0x54)*(p[0]*M2C_FIELD(arg0,f32*,0x5C)/depth));
 y=M2C_FIELD(arg0,f32*,0x58)*(p[1]*M2C_FIELD(arg0,f32*,0x5C)/depth)+M2C_FIELD(arg0,f32*,0x50);
 } else {
 x=M2C_FIELD(arg0,f32*,0x4C)+-(M2C_FIELD(arg0,f32*,0x54)*(p[0]*M2C_FIELD(arg0,f32*,0x5C)));
 y=M2C_FIELD(arg0,f32*,0x58)*(p[1]*M2C_FIELD(arg0,f32*,0x5C))+M2C_FIELD(arg0,f32*,0x50);
 }
 result=0;
 if(M2C_FIELD(arg0,f32*,0x3C)<=x && x<=M2C_FIELD(arg0,f32*,0x44) && M2C_FIELD(arg0,f32*,0x40)<=y && y<=M2C_FIELD(arg0,f32*,0x48)) result=1;
 *outX=x; *outY=y;
 return result;
}
#pragma opt_propagation reset

void fn_8036EEEC(s32 arg0, s32 arg1, s32 arg2, f32 *arg3) {
    M2C_UNK fn_8036ED9C(s32, s32, s32, f32 *, f32 *);
    extern const f32 lbl_8057572C;
    extern const f32 lbl_8057573C;
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;

    fn_8036ED9C(arg0, arg1, arg2, &spC, &sp8);
    y = sp8;
    x = spC;
    arg3[0] = x;
    arg3[1] = y;
    arg3[2] = lbl_8057572C;
    arg3[3] = lbl_8057573C;
}

s32 fn_8036EF40(void *arg0, f32 farg0) {
 f32 p[3]; f32 inv, xs, ys, z;
 fn_8039E5C8(p);
 z = p[2]-farg0;
 if(z > -M2C_FIELD(arg0,f32*,0x60) || p[2]+farg0 < -M2C_FIELD(arg0,f32*,0x64)) return 0;
 inv=lbl_80575740/z;

 xs=inv*(M2C_FIELD(arg0,f32*,0x54)*M2C_FIELD(arg0,f32*,0x5C));
 ys=inv*-(M2C_FIELD(arg0,f32*,0x58)*M2C_FIELD(arg0,f32*,0x5C));
 if(ys*(p[1]-farg0)+M2C_FIELD(arg0,f32*,0x50) < M2C_FIELD(arg0,f32*,0x40)) return 0;
 if(ys*(p[1]+farg0)+M2C_FIELD(arg0,f32*,0x50) > M2C_FIELD(arg0,f32*,0x48)) return 0;

 if(xs*(p[0]+farg0)+M2C_FIELD(arg0,f32*,0x4C) < M2C_FIELD(arg0,f32*,0x3C)) return 0;
 return !(xs*(p[0]-farg0)+M2C_FIELD(arg0,f32*,0x4C) > M2C_FIELD(arg0,f32*,0x44));
}

M2C_UNK fn_8036F064(void *arg0, u8 *arg1) {
    extern const f32 lbl_8057572C;
    extern const f32 lbl_80575734;
    extern const f32 lbl_8057573C;
    extern const f32 lbl_80575744;
    void fn_8036EBB0(void *, s32);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    f32 height;
    f64 h;

    M2C_FIELD(arg0, s32 *, 0) = 0x52435348;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
    M2C_FIELD(arg0, f32 *, 0x68) = fn_80372FDC();
    height = fn_80372FEC();
    h = height;
    M2C_FIELD(arg0, f32 *, 0x6C) = height;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80575734 * M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80575734 * (f32)h;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_8057573C;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_8057573C;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_8057573C;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80575744;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_8057572C;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_8057572C;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_8057573C;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_8057573C;
    fn_8036EBB0(arg0, 0x2AAA);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_8057572C;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_8057572C;
    M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x6C);
    M2C_FIELD(arg0, f32 *, 0x84) = lbl_8057572C;
}

void fn_8036F130(void *arg0, f32 *arg1) {
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    extern const f32 lbl_8057572C;
    extern const f32 lbl_8057573C;
    f32 sp8[4];

    sp8[2] = lbl_8057572C;
    sp8[3] = lbl_8057572C;
    sp8[0] = fn_80372FDC() - lbl_8057573C;
    sp8[1] = fn_80372FEC() - lbl_8057573C;
    if (arg1[0] < sp8[2]) {
        arg1[0] = sp8[2];
    }
    if (arg1[1] < sp8[3]) {
        arg1[1] = sp8[3];
    }
    if (arg1[2] > sp8[0]) {
        arg1[2] = sp8[0];
    }
    if (arg1[3] > sp8[1]) {
        arg1[3] = sp8[1];
    }
}

#pragma dont_inline on
void fn_8036F1D4(void *arg0) {
    void fn_8036F130(void *, f32 *);
    M2C_UNK fn_8039C9B0();
    M2C_UNK fn_8039CC90(f32, f32, f32, f32);
    M2C_UNK fn_8039CCAC(f32);
    M2C_UNK fn_8039CCBC(f32);
    M2C_UNK fn_8039CD40(f32, f32, f32, f32, f32);
    M2C_UNK fn_8039CD70(f32, f32, f32, f32);
    M2C_UNK fn_8039CD8C(s32);
    M2C_UNK fn_8039CD9C(f32);
    f32 sp8[4];

    sp8[0] = M2C_FIELD(arg0, f32 *, 0x3C);
    sp8[1] = M2C_FIELD(arg0, f32 *, 0x40);
    sp8[2] = M2C_FIELD(arg0, f32 *, 0x44);
    sp8[3] = M2C_FIELD(arg0, f32 *, 0x48);
    fn_8036F130(arg0, sp8);
    fn_8039CD40(M2C_FIELD(arg0, f32 *, 0x4C), M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), M2C_FIELD(arg0, f32 *, 0x58), M2C_FIELD(arg0, f32 *, 0x5C));
    fn_8039CCAC(-M2C_FIELD(arg0, f32 *, 0x60));
    fn_8039CCBC(-M2C_FIELD(arg0, f32 *, 0x64));
    fn_8039CD70(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x7C));
    fn_8039CC90(sp8[0], sp8[1], sp8[2], sp8[3]);
    fn_8039CD8C(M2C_FIELD(arg0, s32 *, 0x80));
    fn_8039CD9C(M2C_FIELD(arg0, f32 *, 0x84));
    fn_8039C9B0();
}

s32 fn_8036F290(void *arg0, void *arg1, s32 arg2) {
    void fn_8036EB8C(void *, f32 *, f32 *);
    void fn_8036EBB0(void *, s32);
    s32 fn_8036EC20(void *);
    void fn_8036ECA4(void *, f32, f32);
    void fn_8036ECB0(void *, f32 *, f32 *);
    void fn_8036ECE4(void *, f32, f32);
    void fn_8036ECF0(void *, f32 *, f32 *);
    void fn_8036ED24(void *, f32);
    f32 fn_8036ED2C(void *);
    void fn_8036ED34(void *, f32);
    f32 fn_8036ED3C(void *);
    void fn_80395830(void *, s32);
    void fn_80395928(void *);
    void fn_8039592C(void *, f32);
    void fn_80395934(void *, f32);
    void fn_8039593C(void *, f32, f32);
    void fn_80395964(void *, f32, f32);
    void fn_80395970(void *, f32);
    f32 fn_80395978(void *);
    f32 fn_80395980(void *);
    void fn_80395988(f32 *, f32 *, void *);
    void fn_803959B8(f32 *, f32 *, void *);
    f32 fn_803959CC(void *);
    void fn_80395B10(void *, void *, f32);
    extern f32 lbl_80575728;
    extern const f32 lbl_80575734;
    extern f32 lbl_80575748;
    u8 mtx[0x28];
    f32 ox;
    f32 oy;
    f32 x;
    f32 y;
    f32 tx;
    f32 ty;
    f32 sx;
    f32 sy;
    s32 ret;

    ret = 0;
    if (M2C_FIELD(arg1, u32 *, 4) & 0x20000000) {
        fn_8036EB8C(arg0, &ox, &oy);
        ox *= lbl_80575734;
        oy *= lbl_80575734;
        fn_80395830(mtx, 0);
        fn_8039592C(mtx, -fn_8036ED2C(arg0));
        fn_80395934(mtx, -fn_8036ED3C(arg0));
        fn_8036ECB0(arg0, &x, &y);
        fn_8039593C(mtx, x - ox, y - oy);
        fn_8036ECF0(arg0, &x, &y);
        fn_80395964(mtx, x, y);
        fn_80395970(mtx, lbl_80575748 * (f32)fn_8036EC20(arg0));
        fn_80395B10(mtx, (u8 *)arg1 + 0x3C, M2C_FIELD(arg1, f32 *, 0x44));
        if (arg2 & 1) {
            fn_8036EBB0(arg0, lbl_80575728 * fn_803959CC(mtx));
        }
        if (arg2 & 2) {
            fn_80395988(&tx, &ty, mtx);
            fn_8036ECA4(arg0, tx + ox, ty + oy);
        }
        if (arg2 & 4) {
            fn_803959B8(&sx, &sy, mtx);
            fn_8036ECE4(arg0, sx, sy);
        }
        if (arg2 & 8) {
            fn_8036ED24(arg0, -fn_80395978(mtx));
        }
        if (arg2 & 0x10) {
            fn_8036ED34(arg0, -fn_80395980(mtx));
        }
        fn_80395928(mtx);
        ret = 1;
    }
    return ret;
}

#pragma scheduling on
void fn_8036F4A4(void *arg0, u8 *arg1) { void fn_803959D4(s32); extern const f32 lbl_80575758; M2C_FIELD(arg0,s32*,0)=0x4D435348; fn_803959D4((s32)arg0+0x3C); M2C_FIELD(arg0,s32*,4)&=~0x20000000; M2C_FIELD(arg0,f32*,0x44)=lbl_80575758; }
#pragma scheduling reset
void *fn_8036F4F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8036F4A4(void *, u8 *);
    s32 fn_803959E0(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern u8 lbl_804392C0[32];

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804392C0;
    fn_8036F4A4(arg0, lbl_804392C0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803959E0((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x51);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma dont_inline reset

void *fn_8036F594(void *arg0, s32 arg1) {
    M2C_UNK fn_80395B04(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_804392C0[32];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804392C0;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_80395B04((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036F610(void) {

}

void fn_8036F614(void) {

}

f32 fn_8036F618(void *arg0) {
    extern const f32 lbl_80575758;
    f32 temp_f1;

    temp_f1 = lbl_80575758;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 4);
    }
    return temp_f1;
}

void *fn_8036F634(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    s32 fn_8038F500(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    s32 state = 0;

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804392E0;
    M2C_FIELD(arg0, s32 *, 0) = 0x544D4D48;
    M2C_FIELD(arg0, s32 *, 0x14C) = state;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_8038F500((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14C) = 1;
    } else {
        fn_8036A57C(3, 0x45);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x14C);
    M2C_FIELD(arg0, s32 *, 0x1C) = state;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8036F6F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8038F78C(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804392E0;
        if (M2C_FIELD(arg0, s32 *, 0x14C) != 0) {
            fn_8038F78C((u8 *)arg0 + 0x3C);
            M2C_FIELD(arg0, s32 *, 0x14C) = 0;
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036F778(void) {

}

void fn_8036F77C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8038F354(void *, s32, s32);

    if (arg1 != 0 && arg2 != 0 && M2C_FIELD(arg0, s32 *, 0x14C) != 0) {
        fn_8038F354((u8 *)arg0 + 0x3C, arg1, arg2);
    }
}

f32 fn_8036F7A4(void *arg0) {
    f32 fn_8038F944(void *);
    f32 ret = lbl_80575760;

    if (M2C_FIELD(arg0, s32 *, 0x14C) != 0) {
        return fn_8038F944((u8 *)arg0 + 0x3C);
    }
    return ret;
}

void fn_8036F7C0(s32 arg0) {
    M2C_UNK fn_80390094(s32);
    fn_80390094(arg0 + 0x40);
}

extern u8 lbl_804392E0[];
extern f32 lbl_80575760;
void fn_8036F7C8(s32 arg0, s32 arg1) {
    M2C_UNK fn_803900B8(s32, s32);
    M2C_UNK fn_803900E0(s32, s32);

    fn_803900B8(arg0, arg1 + 0x40);
    fn_803900E0(arg0, arg1 + 0x40);
}

void fn_8036F810(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_803900B8(s32, s32);
    M2C_UNK fn_80390154(s32, s32, s32, f32);

    fn_803900B8(arg0, arg1 + 0x40);
    fn_80390154(arg0, arg1 + 0x40, arg2 + 0x3C, farg0);
}

void fn_8036F878(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK fn_803900B8(s32, s32);
    M2C_UNK fn_80390234(s32, s32, s32, s32, f32, f32, f32);

    fn_803900B8(arg0, arg1 + 0x40);
    fn_80390234(arg0, arg1 + 0x40, arg2 + 0x3C, arg3 + 0x3C, farg0, farg1, farg2);
}

s32 fn_8036F910(s32 arg0, s32 arg1) {
    s32 fn_803907A8(s32, s32);
    return fn_803907A8(arg0, arg1);
}

s32 fn_8036F914(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 fn_803908F0(s32, void *, s32, s32);
    return fn_803908F0(arg0, (char *) arg1 + 0x40, arg2, arg3);
}

void fn_8036F91C(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_8039040C(s32, s32);
    M2C_UNK fn_80390434(s32, s32, s32, f32);

    fn_8039040C(arg0, arg1 + 0x40);
    fn_80390434(arg0, arg1 + 0x40, arg2 + 0x3C, farg0);
}

void fn_8036F984(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK fn_8039040C(s32, s32);
    M2C_UNK fn_803904C0(s32, s32, s32, s32, f32, f32, f32);

    fn_8039040C(arg0, arg1 + 0x40);
    fn_803904C0(arg0, arg1 + 0x40, arg2 + 0x3C, arg3 + 0x3C, farg0, farg1, farg2);
}

void fn_8036FA1C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803900B8(s32, s32);
    M2C_UNK fn_80390640(s32, s32, s32);
    fn_803900B8(arg0, arg1 + 0x40);
    fn_80390640(arg0, arg1 + 0x40, arg2);
}

void fn_8036FA74(void *arg0, s32 arg1, void *arg2, s32 arg3, f32 weight, f32 blend) {
    M2C_UNK fn_803906C0(void *, s32, void *, s32);
    fn_803906C0(arg0, arg1 + 0x40, arg2, arg3 + 0x3C);
}

void fn_8036FA80(s32 arg0, s32 arg1, s32 arg2, f32 weight) {
    M2C_UNK fn_8039099C(s32, s32, s32);
    fn_8039099C(arg0, arg2 + 0x3C, arg1);
}

s32 fn_8036FA90(void *arg0, s32 arg1) {
    M2C_UNK fn_80362D40(s32, s32);
    M2C_UNK fn_80373B24(s32, s32);
    M2C_UNK fn_8039290C(void *, s32);
    void *temp_r31;

    temp_r31 = *M2C_FIELD(arg0, void ***, 8);
    fn_80362D40(arg1, M2C_FIELD(temp_r31, s32 *, 0x48));
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) != 0) {
        fn_80373B24(M2C_FIELD(temp_r31, s32 *, 0x4C), 1);
    }
    fn_8039290C(temp_r31, M2C_FIELD(arg0, s32 *, 0xC) + 0x30);
    return 1;
}

void fn_8039762C(void *);
s32 fn_80397640(void *, s32);
#pragma opt_common_subs off
void fn_8036FAFC(void *arg0, void *arg1) {
    RpshObj *obj = arg0;
    f32 zero;
    f32 one;

    obj->magic = 0x52505348;
    fn_8039762C(&obj->body);
    zero = lbl_8057576C;
    one = lbl_80575768;
    obj->unk6C = one;
    obj->unk70 = 0;
    obj->unk68 = zero;
    obj->unk5C = zero;
    obj->unk60 = zero;
    obj->unk64 = zero;
    obj->unk74 = 1;
    obj->unk78 = 0;
    obj->unk58 = 0;
    if (!(obj->flags & 0x40000000)) {
        if (fn_80397640(&obj->body, obj->unk20) == 0) {
            obj->flags |= 0x40000000;
            fn_8036A57C(3, 0x70);
        } else {
            obj->unk1C = 0;
            obj->flags |= 0x20000000;
        }
    }
}
#pragma opt_common_subs reset
void *fn_8036FBC0(void *arg0) {
    void fn_8036FAFC(void *, void *);
    M2C_UNK fn_8035F2E4();
    extern u8 lbl_80439300[];

    fn_8035F2E4();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439300;
    fn_8036FAFC(arg0, lbl_80439300);
    return arg0;
}

void *fn_8036FC04(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8036FAFC(void *, void *);
    extern u8 lbl_80439300[];

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439300;
    fn_8036FAFC(arg0, lbl_80439300);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    }
    return arg0;
}

void *fn_8036FC64(void *arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_80397F90(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80439300[32];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439300;
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x78), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_80397F90((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036FCF8(void) {

}

void fn_8036FCFC(void) {

}

s32 fn_8036FD00(void *arg0) {
    s32 fn_80397FA4(void *);

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        return fn_80397FA4((s8 *) arg0 + 0x3C);
    }
    return 0;
}

void fn_8036FD1C(void *arg0, s32 arg1) {
    f32 fn_80397FB0(void **, s32);

    M2C_FIELD(arg0, s32 *, 0x74) = 1;
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, f32 *, 0x6C) = fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), arg1);
}

f32 fn_8036FD5C(void *arg0) {
    extern f32 lbl_80575768;
    f32 fn_80397FB0(void **, s32);

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        return fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), M2C_FIELD(arg0, s32 *, 0x70));
    }
    return lbl_80575768;
}

f32 fn_8036FD7C(void *arg0, s32 arg1) {
    extern f32 lbl_80575768;
    f32 fn_80397FB0(void **, s32);

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        return fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), arg1);
    }
    return lbl_80575768;
}

f32 fn_8036FD98(void *arg0) {
    extern f32 lbl_80575768;
    f32 fn_80397FCC(void **, s32);

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        return fn_80397FCC((void **) ((s8 *) arg0 + 0x3C), M2C_FIELD(arg0, s32 *, 0x70));
    }
    return lbl_80575768;
}

f32 fn_8036FDB8(void *arg0, s32 arg1) {
    extern f32 lbl_80575768;
    f32 fn_80397FCC(void **, s32);

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        return fn_80397FCC((void **) ((s8 *) arg0 + 0x3C), arg1);
    }
    return lbl_80575768;
}

void fn_8036FDD4(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, s32 *, 0x74) = 1;
    M2C_FIELD(arg0, f32 *, 0x6C) = farg0;
}

s32 fn_8036FDE4(void *arg0) {
    s32 fn_80398094(void *);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_803980E8(void *, void *);
    M2C_UNK fn_803969DC(void *, void *, s32, void *, f32);
    typedef struct {
        u8 pad[0x3C];
        u8 unk3C[0x20];
        u8 unk5C[0x10];
        f32 unk6C;
        s32 unk70;
        s32 unk74;
        void *unk78;
    } S;
    S *obj = arg0;

    if (obj->unk78 == NULL) {
        obj->unk78 = fn_8037CF7C(fn_80398094(obj->unk3C), 0);
        if (obj->unk78 == NULL) {
            fn_8036A57C(3, 0x71);
            return 0;
        }
        fn_803980E8(obj->unk78, obj->unk3C);
    }
    fn_803969DC(obj->unk78, obj->unk3C, obj->unk70, obj->unk5C, obj->unk6C);
    return 1;
}

#pragma push
#pragma dont_inline on
s32 fn_8036FE6C(void *arg0, s32 arg1) {
    s32 fn_8036FDE4(void *);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        fn_8036FDE4(arg0);
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s32 *, 8) + (arg1 * 0xA0);
}
#pragma pop

void fn_8036FEC8(s32 arg0) {
    M2C_UNK fn_80398004(s32);
    fn_80398004(arg0 + 0x3C);
}

void fn_8036FED0(s32 arg0) {
    M2C_UNK fn_80397FE8(s32);
    fn_80397FE8(arg0 + 0x3C);
}

#pragma global_optimizer off
s32 fn_8036FED8(void *arg0,s32 arg1){
void *fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_80392908(s32);
M2C_UNK fn_803967D4(void*,void*,void*,void*,f32,f32);
M2C_UNK fn_80396A64(void*,void*,void*,f32);
extern s32 lbl_805709A0;
extern f32 lbl_80575768;
s32 mgr=lbl_805709A0;
s32 handle;
void *obj;
s32 mode;
if(M2C_FIELD(arg0,s32*,0x78)&&M2C_FIELD(arg0,s32*,0x74)){
M2C_FIELD(arg0,s32*,0x74)=0;fn_8036FDE4(arg0);}
if(!(M2C_FIELD(arg0,u32*,4)&0x20000000))return 0;
handle=fn_80372F34(0x58);if(!handle)return 0;
fn_8039289C(handle,3,(mode=0,arg1&&(mode=2),mode));
if(!M2C_FIELD(arg0,void**,0x78))
fn_803967D4((void*)handle,(u8*)arg0+0x3C,M2C_FIELD(arg0,void**,0x70),(u8*)arg0+0x5C,M2C_FIELD(arg0,f32*,0x6C),lbl_80575768);
else fn_80396A64((void*)handle,(u8*)arg0+0x3C,M2C_FIELD(arg0,void**,0x78),lbl_80575768);
fn_80392908(handle);
M2C_FIELD(mgr,s32*,0x124)=1;
M2C_FIELD(handle,s32*,0x48)=M2C_FIELD(mgr,s32*,0x120);
M2C_FIELD(handle,s32*,0x4C)=M2C_FIELD(arg0,s32*,0x58);
obj=fn_80362AA4(mgr,7,2);if(!obj)return 0;
M2C_FIELD(M2C_FIELD(obj,void**,8),void**,4)=fn_8036FA90;
M2C_FIELD(M2C_FIELD(obj,void**,8),s32*,0)=handle;
return 1;}
#pragma global_optimizer reset
#pragma dummy
#pragma push
#pragma dont_inline on
void fn_80370024(void *arg0, void *arg1, f32 farg0) {
    s32 fn_8036FDE4(void *);
    M2C_UNK fn_803967D4(void *, void *, void *, void *, f32, f32);
    M2C_UNK fn_80396A64(void *, void *, void *, f32);

    if (((LazyMesh *) arg0)->unk78 != NULL && ((LazyMesh *) arg0)->unk74 != 0) {
        ((LazyMesh *) arg0)->unk74 = 0;
        fn_8036FDE4(arg0);
    }
    if (((LazyMesh *) arg0)->unk78 == NULL) {
        fn_803967D4(arg1, ((LazyMesh *) arg0)->unk3C, ((LazyMesh *) arg0)->unk70, ((LazyMesh *) arg0)->unk5C, ((LazyMesh *) arg0)->unk6C, farg0);
    } else {
        fn_80396A64(arg1, ((LazyMesh *) arg0)->unk3C, ((LazyMesh *) arg0)->unk78, farg0);
    }
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_803700CC(void *arg0, void *arg1, s32 arg2, f32 farg0) {
    s32 fn_8036FDE4(void *);
    M2C_UNK fn_803968D4(void *, void *, void *, void *, s32, f32, f32);
    M2C_UNK fn_80396A94(void *, void *, void *, s32, f32);

    if (((LazyMesh *) arg0)->unk78 != NULL && ((LazyMesh *) arg0)->unk74 != 0) {
        ((LazyMesh *) arg0)->unk74 = 0;
        fn_8036FDE4(arg0);
    }
    if (((LazyMesh *) arg0)->unk78 == NULL) {
        fn_803968D4(arg1, ((LazyMesh *) arg0)->unk3C, ((LazyMesh *) arg0)->unk70, ((LazyMesh *) arg0)->unk5C, arg2, ((LazyMesh *) arg0)->unk6C, farg0);
    } else {
        fn_80396A94(arg1, ((LazyMesh *) arg0)->unk3C, ((LazyMesh *) arg0)->unk78, arg2, farg0);
    }
}

void fn_80370188(void) {
    extern PoolNode lbl_8050D280[];
    extern PoolNode *lbl_80570A08;
    extern PoolNode *lbl_80570A0C;
    extern PoolNode *lbl_80570A10;
    PoolNode *node;
    s32 i;

    lbl_80570A0C = NULL;
    lbl_80570A10 = NULL;
    lbl_80570A08 = NULL;
    node = lbl_8050D280;
    for (i = 0; i < 32; i++) {
        node->unk0 = i + 1;
        node->state = 0;
        node->unk4 = 0;
        node->prev = NULL;
        node->next = lbl_80570A08;
        if (lbl_80570A08 != NULL) {
            lbl_80570A08->prev = node;
        }
        lbl_80570A08 = node;
        node++;
    }
}

void fn_8037027C(void) {
    extern PoolNode lbl_8050D280[];
    extern PoolNode *lbl_80570A08;
    extern PoolNode *lbl_80570A0C;
    extern PoolNode *lbl_80570A10;
    s32 i;

    lbl_80570A0C = NULL;
    lbl_80570A10 = NULL;
    lbl_80570A08 = NULL;
    for (i = 0; i < 32; i++) {
        lbl_8050D280[i].unk0 = 0;
        lbl_8050D280[i].state = 0;
        lbl_8050D280[i].unk4 = 0;
        lbl_8050D280[i].next = NULL;
        lbl_8050D280[i].prev = NULL;
    }
}

PoolNode *fn_80370348(u32 arg0) {
    extern PoolNode *lbl_80570A08;
    extern PoolNode *lbl_80570A0C;
    extern PoolNode *lbl_80570A10;
    PoolNode *node;
    PoolNode *result;
    PoolNode *head;

    node = lbl_80570A08;
    result = NULL;
    if (node != NULL) {
        lbl_80570A08 = node->next;
        result = node;
        if (arg0 == 1) {
            node->prev = NULL;
            head = lbl_80570A0C;
            node->next = head;
            if (head != NULL) {
                head->prev = node;
            }
            lbl_80570A0C = node;
            node->state = 1;
        } else if (arg0 == 2) {
            node->prev = NULL;
            head = lbl_80570A10;
            node->next = head;
            if (head != NULL) {
                head->prev = node;
            }
            lbl_80570A10 = node;
            node->state = 2;
        }
    }
    return result;
}

void fn_803703D0(PoolNode *node) {
    extern PoolNode *lbl_80570A08;
    extern PoolNode *lbl_80570A0C;
    extern PoolNode *lbl_80570A10;
    PoolNode *head;

    if (node->state == 1) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            lbl_80570A0C = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    } else if (node->state == 2) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            lbl_80570A10 = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->prev = NULL;
    head = lbl_80570A08;
    node->next = head;
    if (head != NULL) {
        head->prev = node;
    }
    lbl_80570A08 = node;
    node->state = 0;
}

u16 fn_8037047C(s32 arg0) {
    PoolNode *fn_80370348(u32);
    u16 var_r31;
    void *temp_r3;

    var_r31 = 0;
    temp_r3 = fn_80370348(1);
    if (temp_r3 != NULL) {
        var_r31 = M2C_FIELD(temp_r3, u16 *, 0);
        M2C_FIELD(temp_r3, s32 *, 4) = arg0;
    }
    return var_r31;
}

s32 fn_803704CC(s32 arg0) {
    extern PoolNode lbl_8050D280[];
    void fn_803703D0(PoolNode *);
    fn_803703D0(&lbl_8050D280[arg0 - 1]);
    return 1;
}

void fn_80370504(void) {
    extern PoolNode *lbl_80570A10;
    void (*fn)();
    void *p;

    p = lbl_80570A10;
    while (p != NULL) {
        fn = M2C_FIELD(p, void (**)(), 4);
        if (fn != NULL) {
            fn();
        }
        p = M2C_FIELD(p, void **, 0xC);
    }
}

#pragma dont_inline on
M2C_UNK fn_80370550(void) {
    extern PoolNode *lbl_80570A0C;
    void (*fn)();
    void *p;

    p = lbl_80570A0C;
    while (p != NULL) {
        fn = M2C_FIELD(p, void (**)(), 4);
        if (fn != NULL) {
            fn();
        }
        p = M2C_FIELD(p, void **, 0xC);
    }
}
#pragma dont_inline off

void fn_8037059C(void) {
    extern s32 lbl_80570A18;
    lbl_80570A18 = 0;
}

void fn_803705A8(void) {
    extern s32 lbl_80570A18;
    lbl_80570A18 = 0;
}

void fn_803705B4(void) {
    M2C_UNK fn_80370814(void *);
    extern s32 lbl_80570A18;
    void *var_r31;

    var_r31 = (void *) lbl_80570A18;
    while (var_r31 != NULL) {
        fn_80370814(var_r31);
        var_r31 = M2C_FIELD(var_r31, void **, 0x18);
    }
}

#pragma cplusplus on
extern "C" void *fn_80370CB8(void *, s32);
extern "C" s32 fn_803A0718(void *);
extern "C" void fn_80370928(void *);
extern "C" u8 lbl_80439320[];
extern "C" void *fn_803705F4(void *arg0, s32 arg1, s32 arg2) {
    Obj *obj;
    s32 ret;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439320;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    obj = (Obj *)fn_8000D760(0x40);
    if (obj != NULL) {
        obj = (Obj *)fn_80370CB8(obj, arg1);
    }
    M2C_FIELD(arg0, Obj **, 0x28) = obj;
    if (obj == NULL) {
        fn_8036A57C(3, 0x74);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    if (M2C_FIELD(obj, u32 *, 4) & 0x40000000) {
        fn_8036A57C(3, 0x74);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    ret = fn_803A0718(M2C_FIELD(obj, u8 **, 0x3C) + 0x68);
    M2C_FIELD(arg0, s32 *, 0x24) = ret;
    if (ret == 0) {
        fn_8036A57C(3, 0x75);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        M2C_FIELD(arg0, Obj **, 0x28)->slot3();
        M2C_FIELD(arg0, Obj **, 0x28) = 0;
        return arg0;
    }
    fn_80370928(arg0);
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}
extern "C" void *fn_8037074C(void *arg0, s32 arg1) {
    extern u8 lbl_80439320[];
    extern u8 lbl_803DF4E0[];
    Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Obj **, 0x28);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439320;
        if (child != NULL) {
            child->slot3();
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x20), 0);
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        fn_80370960(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8037CF7C(s32,s32);
extern "C" M2C_UNK fn_8037D2CC(s32,s32,s32);
extern "C" s32 fn_803A05B4(void *,void *);
extern "C" M2C_UNK fn_80370814(void *arg0) {
Load70814 *self=(Load70814*)arg0;
void *buffer;
u32 flags=self->flags;
if((flags&0x40000000) || (flags&0x20000000)) return;
{
if(--self->timer<=0) {
fn_80370960(arg0);
self->flags&=0x7FFFFFFF;
if(self->heap==0) {
buffer=fn_8037CF7C(self->size,0);
self->buffer=buffer;
} else {
buffer=(void*)fn_8037D2CC(self->heap,self->size,0);
self->buffer=buffer;
}
if(self->buffer==0) {
fn_8036A57C(3,0x73);
self->flags|=0x40000000;
return;
}
if(fn_803A05B4(self->buffer,(char*)M2C_FIELD(M2C_FIELD(arg0,void**,0x28),void**,0x3C)+0x68)) {
self->flags|=0x20000000;
} else {
fn_8036A57C(3,0x76);
self->flags|=0x40000000;
}
M2C_FIELD(arg0,Obj**,0x28)->slot3();
M2C_FIELD(arg0,void**,0x28)=NULL;
}
}
}
#pragma cplusplus reset

#pragma cplusplus reset
void fn_80370928(void *arg0) {
    extern s32 lbl_80570A18;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
        M2C_FIELD(arg0, void **, 0x14) = NULL;
        temp_r4 = (void *) lbl_80570A18;
        M2C_FIELD(arg0, void **, 0x18) = temp_r4;
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, void **, 0x14) = arg0;
        }
        lbl_80570A18 = (s32) arg0;
    }
}

void fn_80370960(void *arg0) {
    extern s32 lbl_80570A18;
    typedef struct Node {
        u8 pad[0x14];
        struct Node *prev;
        struct Node *next;
        s32 linked;
    } Node;
    Node *self = arg0;

    if (self->linked != 0) {
        self->linked = 0;
        if (self->prev != NULL) {
            self->prev->next = self->next;
        } else {
            lbl_80570A18 = (s32) self->next;
        }
        if (self->next != NULL) {
            self->next->prev = self->prev;
        }
        self->next = NULL;
        self->prev = NULL;
    }
}

#pragma cplusplus on
extern "C" void *fn_803709B8(void *arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_80439330[32];
    extern void *lbl_80570A28;
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_803745D0(void *, void *, s32, s32);
    void *resource;
    void *child;

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439330;
    M2C_FIELD(arg0, s32 *, 0) = 0x46535448;
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return arg0;
    }
    resource = lbl_80570A28;
    if (resource == NULL) {
        fn_8036A57C(3, 0x18);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    child = fn_8000D760(0xE8);
    if (child != NULL) {
        child = fn_803745D0(child, resource, arg1, arg2);
    }
    M2C_FIELD(arg0, void **, 0x3C) = child;
    if (child == NULL) {
        fn_8036A57C(3, 0x24);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    if (M2C_FIELD(child, u32 *, 4) & 0x40000000) {
        fn_8036A57C(3, 0x24);
        delete M2C_FIELD(arg0, DelObj10 **, 0x3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(child, s32 *, 0x38)++;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_80370B34(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6){
extern u8 lbl_80439330[];
M2C_UNK fn_8035F2E4(void*,s32);

void *fn_8037486C(void*,void*,s32,s32,s32,s32,s32,s32);
extern void *lbl_80570A28;
void *resource;
void *child;
fn_8035F2E4(arg0,0);
M2C_FIELD(arg0,void**,0x10)=lbl_80439330;
M2C_FIELD(arg0,s32*,0)=0x46535448;
M2C_FIELD(arg0,void**,0x3C)=0;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
resource=lbl_80570A28;
if(!resource){fn_8036A57C(3,0x18);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
child=fn_8000D760(0xE8);
if(child)child=fn_8037486C(child,resource,arg1,arg2,arg3,arg4,arg5,arg6);
M2C_FIELD(arg0,void**,0x3C)=child;
if(!child){fn_8036A57C(3,0x24);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
if(M2C_FIELD(child,u32*,4)&0x40000000){
fn_8036A57C(3,0x24);
delete M2C_FIELD(arg0,DelObj10**,0x3C);
M2C_FIELD(arg0,void**,0x3C)=0;
M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
}
M2C_FIELD(child,s32*,0x38)++;
M2C_FIELD(arg0,s32*,0x1C)=1;
M2C_FIELD(arg0,u32*,4)|=0x20000000;
return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_80370CB8(void *arg0, s32 arg1) {
    extern u8 lbl_80439330[32];
    extern void *lbl_80570A28;
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_8000D760(s32);
    void *fn_80373D78(void *, void *, s32);
    void *owner;
    void *obj;

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439330;
    M2C_FIELD(arg0, s32 *, 0) = 0x46535448;
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return arg0;
    }
    owner = lbl_80570A28;
    if (owner == NULL) {
        fn_8036A57C(3, 0x18);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    obj = fn_8000D760(0xE8);
    if (obj != NULL) {
        obj = fn_80373D78(obj, owner, M2C_FIELD((void *) arg1, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, void **, 0x3C) = obj;
    if (obj == NULL) {
        fn_8036A57C(3, 0x24);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    if (M2C_FIELD(obj, u32 *, 4) & 0x40000000) {
        fn_8036A57C(3, 0x24);
        delete M2C_FIELD(arg0, DelObj10 **, 0x3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(obj, s32 *, 0x38)++;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_80370E24(void *arg0, s32 arg1) {
    extern u8 lbl_80439330[32];
    void *ref;
    s32 count;

    if (arg0 != NULL) {
        ref = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439330;
        if (ref != NULL) {
            count = M2C_FIELD(ref, s32 *, 0x38) - 1;
            M2C_FIELD(ref, s32 *, 0x38) = count;
            if (count <= 0) {
                delete M2C_FIELD(arg0, DelObj10 **, 0x3C);
            }
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_80370ED0(void *arg0, s32 arg1) {
    M2C_UNK fn_8036A57C(s32, s32);
    s32 fn_80374E1C(s32, s32);
    s32 handle = M2C_FIELD(arg0, s32 *, 0x3C);

    if (handle == 0) {
        fn_8036A57C(3, 0x31);
        return 0;
    }
    return fn_80374E1C(handle, arg1);
}

void fn_80370F10(void) {

}

void fn_80370F14(void) {

}

s32 fn_80370F18(void) {
    M2C_UNK fn_803723F0();
    extern s32 lbl_80570A20;
    extern s32 lbl_80570A24;
    extern void *lbl_80570A28;

    lbl_80570A24 = 0xA;
    lbl_80570A20 = 0;
    lbl_80570A28 = NULL;
    return fn_803723F0();
}

void fn_80370F30(void) {
    M2C_UNK fn_80372400();
    fn_80372400();
}

s32 fn_80370F34(void) {
    M2C_UNK fn_8036A57C(s32, s32);
    extern void *lbl_80570A28;
    s32 result = 0;

    if (lbl_80570A28 != NULL) {
        result = M2C_FIELD(lbl_80570A28, s32 *, 0x38);
    } else {
        fn_8036A57C(3, 0x18);
    }
    return result;
}

s32 fn_80370F80(s32 arg0) {
    M2C_UNK fn_8036A57C(s32, s32);
    s32 fn_80370FD8(void *, s32);
    extern void *lbl_80570A28;
    s32 result = 0;

    if (lbl_80570A28 != NULL) {
        result = fn_80370FD8(lbl_80570A28, arg0);
    } else {
        fn_8036A57C(3, 0x18);
    }
    return result;
}

s32 fn_80370FD8(void *arg0, s32 arg1) {
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0x18);
    while (var_r3 != NULL && arg1 != 0) {
        var_r3 = M2C_FIELD(var_r3, void **, 0x28);
        arg1--;
    }
    return (s32) var_r3;
}

#pragma push
#pragma global_optimizer on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus off
static inline u32 SwapU32_80370FFC(u32 x) { return ((x>>24)|((x>>8)&0xFF00))|((x<<24)|((x<<8)&0xFF0000)); }
#pragma push
void *fn_80370FFC(void *arg0,void *arg1,s32 arg2){
 M2C_UNK fn_8035F2E4(void*,s32);
 M2C_UNK fn_8036A57C(s32,s32);
 void *fn_8037CF7C(s32,s32);
 void *fn_8000D760(s32);
 void *fn_803745D0(void*,void*,s32,s32);
 extern u8 lbl_80439350[32];extern void *lbl_80570A28;
 void **q; s32 i; void **p; struct { u8 *value; } source; s32 remaining; u8 *scan; s32 n; void *owner,*obj; s32 zero;u8 *vtable;u32 tag,magic,chunk, dataSize, headerSize;
 fn_8035F2E4(arg0,0);
 zero=0;vtable=lbl_80439350;tag=0x58455448;
 M2C_FIELD(arg0,void**,0x10)=vtable;
 M2C_FIELD(arg0,s32*,0)=tag;
 M2C_FIELD(arg0,s32*,0x3C)=zero;
 M2C_FIELD(arg0,s32*,0x40)=zero;M2C_FIELD(arg0,s32*,0x44)=zero;
 if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
 magic=M2C_FIELD(arg1,u32*,0);
 if(magic!=fn_8037EF34(0x48544558)){fn_8036A57C(3,0x1C);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 n=0;source.value=(u8*)arg1+SwapU32_80370FFC(M2C_FIELD(arg1,u32*,8));scan=source.value;remaining=SwapU32_80370FFC(M2C_FIELD(arg1,u32*,4));
 while(remaining>0 && (chunk=M2C_FIELD(scan,u32*,0),chunk==fn_8037EF34(0x48545346))){
 n++; headerSize=M2C_FIELD(scan,u32*,8); dataSize=M2C_FIELD(scan,u32*,4); remaining-=SwapU32_80370FFC(dataSize)+SwapU32_80370FFC(headerSize);
 scan=(u8*)(SwapU32_80370FFC(M2C_FIELD(scan,u32*,4))+(SwapU32_80370FFC(M2C_FIELD(scan,u32*,8))+(u32)scan));
 }
 if(!n){fn_8036A57C(1,0x25);return arg0;}
 p=(void**)fn_8037CF7C(n*8,0);M2C_FIELD(arg0,void***,0x40)=p;
 if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 p+=n;M2C_FIELD(arg0,s32*,0x3C)=n;M2C_FIELD(arg0,void***,0x44)=p;
 for(i=n;i>0;i--)*p++=0;
 owner=lbl_80570A28;
 p=M2C_FIELD(arg0,void***,0x44);q=M2C_FIELD(arg0,void***,0x40);
 for(i=0;i<M2C_FIELD(arg0,s32*,0x3C);i++,p++,q++){
 obj=fn_8000D760(0xE8);if(obj)obj=fn_803745D0(obj,owner,(s32)source.value,arg2);
 *p=obj;
 if(!obj){fn_8036A57C(3,0x21);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 if(M2C_FIELD(obj,u32*,4)&0x40000000){
 fn_8036A57C(3,0x24);
#pragma cplusplus on
 delete (DelObj10*)*p;
#pragma cplusplus off
 *p=0;
 M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 M2C_FIELD(obj,s32*,0x38)++;
 *q=(u8*)*p+0x14;
 source.value=(u8*)(SwapU32_80370FFC(M2C_FIELD(source.value,u32*,4))+(SwapU32_80370FFC(M2C_FIELD(source.value,u32*,8))+(u32)source.value));
 }
 M2C_FIELD(arg0,s32*,0x1C)=1;M2C_FIELD(arg0,u32*,4)|=0x20000000;
 return arg0;
#pragma pop
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus on
extern "C" void *fn_8037139C(void *arg0,void **arg1,s32 arg2) {
M2C_UNK fn_8035F2E4(void *,s32);
void *fn_8037CF7C(s32,s32);
extern u8 lbl_80439350[];
void *v; void **p; s32 i; void **q; s32 zero; u8 *vtable; u32 tag;
fn_8035F2E4(arg0,0);
zero=0;vtable=lbl_80439350;tag=0x58455448;
M2C_FIELD(arg0,void**,0x10)=vtable;M2C_FIELD(arg0,s32*,0)=tag;M2C_FIELD(arg0,s32*,0x3C)=zero;
M2C_FIELD(arg0,s32*,0x40)=zero;M2C_FIELD(arg0,s32*,0x44)=zero;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
p=(void**)fn_8037CF7C(arg2*8,0);M2C_FIELD(arg0,void***,0x40)=p;
if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
p+=arg2;M2C_FIELD(arg0,s32*,0x3C)=arg2;M2C_FIELD(arg0,void***,0x44)=p;
for(i=arg2;i>0;i--) *p++=0;
p=M2C_FIELD(arg0,void***,0x44);q=M2C_FIELD(arg0,void***,0x40);
for(i=0;i<M2C_FIELD(arg0,s32*,0x3C);arg1++,i++,p++,q++){
*p=M2C_FIELD(*arg1,void**,0x3C);v=*p;
if(!v){fn_8036A57C(3,0x31);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
M2C_FIELD(v,s32*,0x38)++;
*q=(u8*)*p+0x14;
}
M2C_FIELD(arg0,s32*,0x1C)=1;M2C_FIELD(arg0,u32*,4)|=0x20000000;
return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_8037158C(void *arg0,void *arg1){
 M2C_UNK fn_8035F2E4(void*,s32);
 M2C_UNK fn_8036A57C(s32,s32);
 void *fn_8037CF7C(s32,s32);
 void *fn_8000D760(s32);
 void *fn_80373D78(void*,void*,s32);
 extern u8 lbl_80439350[32];extern void *lbl_80570A28;
 void **p; s32 n,i; void **q; s32 *src;void *owner,*obj; s32 zero;u8 *vtable;u32 tag;
 fn_8035F2E4(arg0,0);
 zero=0;vtable=lbl_80439350;tag=0x58455448;
 M2C_FIELD(arg0,void**,0x10)=vtable;
 M2C_FIELD(arg0,s32*,0)=tag;
 M2C_FIELD(arg0,s32*,0x3C)=zero;
 M2C_FIELD(arg0,s32*,0x40)=zero;M2C_FIELD(arg0,s32*,0x44)=zero;
 if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
 n=M2C_FIELD(arg1,s32*,0x3C);
 p=(void**)fn_8037CF7C(n*8,0);M2C_FIELD(arg0,void***,0x40)=p;
 if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 p+=n;M2C_FIELD(arg0,s32*,0x3C)=n;M2C_FIELD(arg0,void***,0x44)=p;
 for(i=n;i>0;i--)*p++=0;
 owner=lbl_80570A28;
 p=M2C_FIELD(arg0,void***,0x44);q=M2C_FIELD(arg0,void***,0x40);src=M2C_FIELD(arg1,s32**,0x44);
 for(i=0;i<M2C_FIELD(arg0,s32*,0x3C);src++,i++,p++,q++){
 obj=fn_8000D760(0xE8);if(obj)obj=fn_80373D78(obj,owner,*src);
 *p=obj;
 if(!obj){fn_8036A57C(3,0x21);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 if(M2C_FIELD(obj,u32*,4)&0x40000000){
 fn_8036A57C(3,0x24);delete (DelObj10*)*p;*p=0;
 M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 M2C_FIELD(obj,s32*,0x38)++;
 *q=(u8*)*p+0x14;
 }
 M2C_FIELD(arg0,s32*,0x1C)=1;M2C_FIELD(arg0,u32*,4)|=0x20000000;
 return arg0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_803717DC(void *arg0, s32 arg1) {
    extern u8 lbl_80439350[32];
    s32 i;
    DelObj10 **p;
    s32 count;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439350;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            p = M2C_FIELD(arg0, DelObj10 ***, 0x44);
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3C); i++) {
                if (*p != NULL) {
                    count = M2C_FIELD(*p, s32 *, 0x38) - 1;
                    M2C_FIELD(*p, s32 *, 0x38) = count;
                    if (count <= 0) {
                        delete *p;
                    }
                }
                p++;
            }
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, void **, 0x44) = NULL;
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_803718D8(void *arg0) {
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3C); i++) {
        if (M2C_FIELD(M2C_FIELD(arg0, void ***, 0x44)[i], s32 *, 0xE4) == 0) {
            return 0;
        }
    }
    return 1;
}

void fn_80371918(void) {

}

void fn_8037191C(void) {

}

void fn_80371920(void *arg0) {
    struct Node {
        u8 pad0[0x18];
        struct Node *head;
        u8 pad1[0xC];
        struct Node *next;
        struct Node *prev;
        u8 pad2[0xC];
        struct Node *owner;
    } *node = arg0;

    if (node->prev != NULL) {
        node->prev->next = node->next;
    } else {
        node->owner->head = node->next;
    }
    if (node->next != NULL) {
        node->next->prev = node->prev;
    }
}

void fn_8037195C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x18);
    M2C_FIELD(arg0, void **, 0x28) = temp_r4;
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, void **, 0x2C) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x18) = arg0;
}

void fn_80371988(void *arg0, void *arg1) {
    void fn_8039E28C(u8 *);
    void fn_8039E2A8(s32, s32, u8 *);
    void fn_8039E338(s32, s32, void *);
    void fn_8039E528(void *, void *);
    void fn_8039E750(void *, void *, void *);
    void fn_8039E9C0(void *, void *, s32);
    void fn_8039F828(void *, void *);
    M2C_UNK fn_803A1018(s32, void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern u8 lbl_803D9D28[];
    extern u8 lbl_803D9D38[];
    extern const f32 lbl_80575770;
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    f32 m[3][4];
    f32 rot[3][4];
    CollVec4 a;
    CollVec4 b;
    CollVec4 trans;
    CollVec4 neg;
    CollVec4 q;
    CollVec4 cross;
    f32 s;
    f32 inv;

    fn_8039E28C((u8 *)&m);
    fn_8039E750(&a, arg1, lbl_803D9D28);
    fn_803A1100(&a.x, &a.x);
    fn_8039E528(&b, arg1);
    b.y=lbl_80575770;
    fn_803A1100(&b.x, &b.x);
    fn_8039E750(&b, lbl_803D9D38, &b);
    s = fn_8039DF20(lbl_80575774 * (lbl_80575778 + fn_803A10FC(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        fn_8039E9C0(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    fn_803A1018((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    fn_8039F828(&rot, &q);
    fn_8039E528(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    fn_8039E338((s32)&m, (s32)&m, &trans);
    fn_8039E2A8((s32)&m, (s32)&m, (u8 *)&rot);
    fn_8039E338((s32)&m, (s32)&m, &neg);
    fn_8039E2A8((s32)arg0, (s32)&m, (u8 *)arg1);
}

void fn_80371B44(void *arg0, void *arg1) {
    typedef struct { f32 x, y, z, w; } Q4;
    typedef struct { f32 m[3][4]; } M34;
    void fn_8039E28C(u8 *);
    void fn_8039E2A8(s32, s32, u8 *);
    void fn_8039E338(s32, s32, void *);
    void fn_8039E528(void *, void *);
    void fn_8039E750(void *, void *, void *);
    void fn_8039EA04(void *, void *, s32);
    void fn_8039F828(void *, void *);
    M2C_UNK fn_803A1018(s32, void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern u8 lbl_803D9D68[];
    extern u8 lbl_803D9D78[];
    extern const f32 lbl_80575770;
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    M34 m;
    M34 rot;
    Q4 a;
    Q4 b;
    Q4 trans;
    Q4 neg;
    Q4 q;
    Q4 cross;
    f32 s;
    f32 inv;
    fn_8039E28C((u8 *)&m);
    fn_8039E750(&a, arg1, lbl_803D9D68);
    fn_803A1100(&a.x, &a.x);
    fn_8039E528(&b, arg1);
    b.x = lbl_80575770;
    fn_803A1100(&b.x, &b.x);
    fn_8039E750(&b, lbl_803D9D78, &b);
    s = fn_8039DF20(lbl_80575774 * (lbl_80575778 + fn_803A10FC(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        fn_8039EA04(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    fn_803A1018((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    fn_8039F828(&rot, &q);
    fn_8039E528(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    fn_8039E338((s32)&m, (s32)&m, &trans);
    fn_8039E2A8((s32)&m, (s32)&m, (u8 *)&rot);
    fn_8039E338((s32)&m, (s32)&m, &neg);
    fn_8039E2A8((s32)arg0, (s32)&m, (u8 *)arg1);
}

void fn_80371D00(void *arg0, void *arg1) {
    typedef struct { f32 x, y, z, w; } Q4;
    typedef struct { f32 m[3][4]; } M34;
    void fn_8039E28C(u8 *);
    void fn_8039E2A8(s32, s32, u8 *);
    void fn_8039E338(s32, s32, void *);
    void fn_8039E528(void *, void *);
    void fn_8039E750(void *, void *, void *);
    void fn_8039E97C(void *, void *, s32);
    void fn_8039F828(void *, void *);
    M2C_UNK fn_803A1018(s32, void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern u8 lbl_803D9DA8[];
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    M34 m;
    M34 rot;
    Q4 a;
    Q4 b;
    Q4 trans;
    Q4 neg;
    Q4 q;
    Q4 cross;
    f32 s;
    f32 inv;

    fn_8039E28C((u8 *)&m);
    fn_8039E750(&a, arg1, lbl_803D9DA8);
    fn_803A1100(&a.x, &a.x);
    fn_8039E528(&b, arg1);
    fn_803A1100(&b.x, &b.x);
    s = fn_8039DF20(lbl_80575774 * (lbl_80575778 + fn_803A10FC(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        fn_8039E97C(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    fn_803A1018((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    fn_8039F828(&rot, &q);
    fn_8039E528(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    fn_8039E338((s32)&m, (s32)&m, &trans);
    fn_8039E2A8((s32)&m, (s32)&m, (u8 *)&rot);
    fn_8039E338((s32)&m, (s32)&m, &neg);
    fn_8039E2A8((s32)arg0, (s32)&m, (u8 *)arg1);
}

void fn_80371EA0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1240(void *, s32, s32);
    fn_803A1240(arg0, arg1, arg2);
}

f32 fn_80371EA4(f32 farg0, f32 farg1, f32 farg2) {
    f32 fn_8039DF20(f32);
    return fn_8039DF20((farg2 * farg2) + ((farg0 * farg0) + (farg1 * farg1)));
}

f32 fn_80371EB4(void *arg0) {
    f32 fn_803A1194(void *);
    return fn_803A1194(arg0);
}

#pragma dont_inline on
void fn_80371EB8(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    s32 fn_8039E0C4(f32, f32);
    extern const f32 lbl_80575770;

    M2C_FIELD(arg0, s32 *, 4) = fn_8039E0C4(farg0, farg2);
    farg2 = fn_80371EA4(farg0, lbl_80575770, farg2);
    M2C_FIELD(arg0, s32 *, 0) = -fn_8039E0C4(farg1, farg2);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#pragma dont_inline reset

void fn_80371F58(void *arg0, void *arg1) {
    void fn_80371EB8(void *, f32, f32, f32);

    fn_80371EB8(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
}

#pragma dont_inline on
void fn_80371F68(void *arg0, s32 arg1, s32 arg2) {
    f32 sp8[3];

    fn_80371EA0(sp8, arg2, arg1);
    fn_80371EB8(arg0, sp8[0], sp8[1], sp8[2]);
}

#pragma dont_inline on
#pragma dont_inline on
#pragma push
void fn_80371FB8(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_803A1100(f32 *, f32 *);
    const f32 *pos = (const f32 *)arg1;
    f32 *out = (f32 *)arg0;
    f32 sp8[3];
    f32 x;
    f32 y;
    f32 z;
    f32 t;

    fn_80371EA0(sp8, arg2, arg1);
    fn_803A1100(sp8, sp8);
    t = sp8[0];
    x = pos[0];
    y = pos[1];
    z = pos[2];
    out[0] = (t * farg0) + x;
    out[1] = (sp8[1] * farg0) + y;
    out[2] = (sp8[2] * farg0) + z;
}
#pragma pop

#pragma use_lmw_stmw on
s32 fn_8037204C(s32 *arg0, u32 *arg1, u32 arg2) {
    M2C_UNK fn_802158B4();
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    s32 fn_80372FFC(void);
    u32 width;
    u32 height;
    u32 align;
    u32 size;

    width = fn_802158B4(fn_80372FDC());
    height = fn_802158B4(fn_80372FEC());
    if (fn_80372FFC() == 0) {
        height >>= 1;
    }
    arg2 &= 0xFF;
    if (arg2 == 0x13) {
        align = 4;
        size = width * ((height + 0x1F) & ~0x1F) * 4;
    } else if (arg2 == 0x11) {
        align = 2;
        size = width * ((height + 0x3F) & ~0x3F) * 2;
    } else {
        *arg1 = 0;
        *arg0 = 0;
        return 0;
    }
    width = (width + 0x3F) >> 6;
    *arg0 = 0x400;
    size += (width + 1) << 13;
    size /= align;
    *arg1 = size >> 10;
    return 1;
}
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

s32 fn_80372128(void *arg0) {
    M2C_UNK fn_8039A658(u32, s32, M2C_UNK, s32, s32);
    void *temp_r3;
    void *temp_r7;

    temp_r7 = *M2C_FIELD(arg0, void ***, 8);
    temp_r3 = M2C_FIELD(M2C_FIELD(temp_r7, void **, 4), void **, 0x3C);
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) | 0x2000);
    fn_8039A658((u32) (M2C_FIELD(temp_r3, s32 *, 0x60) + 0x1F) >> 5U, M2C_FIELD(temp_r7, s32 *, 8), 1, M2C_FIELD(temp_r7, s32 *, 0x20), M2C_FIELD(temp_r7, s32 *, 0xC));
    return 1;
}

s32 fn_80372184(void *arg0) {
    M2C_UNK fn_8039A758(u32 **);
    M2C_UNK fn_8039A7D8(s32);
    u32 **temp_r3;
    u32 *temp_r31;

    temp_r3 = M2C_FIELD(arg0, u32 ***, 8);
    temp_r31 = *temp_r3;
    fn_8039A758(temp_r3);
    fn_8039A7D8(((u32) *temp_r31 >> 0x10U) & 1);
    return 1;
}

s32 fn_803721C4(void *arg0) {
    M2C_UNK fn_8039A840();
    M2C_UNK fn_8039A9CC(f32 *);
    f32 sp8[4];
    void *temp_r4;

    temp_r4 = *M2C_FIELD(arg0, void ***, 8);
    if ((u8) M2C_FIELD(temp_r4, s32 *, 0) == 1) {
        sp8[3] = M2C_FIELD(temp_r4, f32 *, 0x1C);
        sp8[0] = M2C_FIELD(temp_r4, f32 *, 0x10);
        sp8[1] = M2C_FIELD(temp_r4, f32 *, 0x14);
        sp8[2] = M2C_FIELD(temp_r4, f32 *, 0x18);
        fn_8039A9CC(sp8);
    }
    fn_8039A840();
    return 1;
}

s32 fn_80372228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5, f32 *arg6) {
    typedef struct {
        s32 a0;
        void *a4;
        s32 a8;
        s32 aC;
        f32 v[4];
        s32 a20;
    } Blk;
    s32 fn_80374F9C();
    s32 fn_80372F34(s32);
    void *fn_80362AA4(s32, s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    u32 type;
    s32 kind;
    Blk *buf;
    void *o1;
    void *o2;
    void *o3;

    if (M2C_FIELD(arg5, s32 *, 0x3C) != 0) {
        type = fn_80374F9C(M2C_FIELD(arg5, s32 *, 0x3C));
        if ((type & 0xFF000000) == 0xF3000000) {
            if ((u8)type == 0x13) {
                kind = 0;
            } else if ((u8)type == 0x11) {
                kind = 1;
            } else {
                goto fail;
            }
            buf = (Blk *)fn_80372F34(0x6C);
            if (buf == NULL) {
                return 0;
            }
            o1 = fn_80362AA4(arg0, 7, 4);
            o2 = fn_80362AA4(arg0, 7, 8);
            o3 = fn_80362AA4(arg0, 7, 0xC);
            if (o1 == NULL || o2 == NULL || o3 == NULL) {
                return 0;
            }
            buf[0].a0 = arg2;
            buf[0].a4 = arg5;
            buf[0].a8 = kind;
            buf[0].aC = arg4;
            buf[0].a20 = arg3;
            buf[1].a0 = arg2;
            buf[1].a4 = arg5;
            buf[1].a8 = kind;
            buf[1].aC = arg4;
            buf[1].a20 = arg3;
            buf[2].a0 = arg2;
            buf[2].a4 = arg5;
            buf[2].a8 = kind;
            buf[2].aC = arg4;
            buf[2].a20 = arg3;
            M2C_FIELD(M2C_FIELD(o1, void **, 8), void **, 4) = (void *)fn_80372128;
            M2C_FIELD(M2C_FIELD(o1, void **, 8), void **, 0) = &buf[0];
            M2C_FIELD(M2C_FIELD(o2, void **, 8), void **, 4) = (void *)fn_80372184;
            M2C_FIELD(M2C_FIELD(o2, void **, 8), void **, 0) = &buf[1];
            if (arg6 != NULL) {
                buf[2].v[0] = arg6[0];
                buf[2].v[1] = arg6[1];
                buf[2].v[2] = arg6[2];
                buf[2].v[3] = arg6[3];
            }
            M2C_FIELD(M2C_FIELD(o3, void **, 8), void **, 4) = (void *)fn_803721C4;
            M2C_FIELD(M2C_FIELD(o3, void **, 8), void **, 0) = &buf[2];
            return 1;
        }
    }
fail:
    fn_8036A57C(3, 0x60);
    return 0;
}

s32 fn_803723F0(void) {
    extern s32 lbl_80570A30;
    lbl_80570A30 = 0;
    return 1;
}

s32 fn_80372400(void) {
    return 1;
}

s32 fn_80372408(void) {
    extern s32 lbl_80570A30;
    return lbl_80570A30;
}

#pragma dont_inline on
s32 fn_80372410(s32 arg0, s32 arg1) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_80372504(void *, s32, s32);
    extern s32 lbl_80570A30;
    void *var_r3;

    if (lbl_80570A30 != 0) {
        fn_8036A57C(3, 0x34);
        return 0;
    }
    var_r3 = fn_8000D760(0x20);
    if (var_r3 != NULL) {
        var_r3 = fn_80372504(var_r3, arg0, arg1);
    }
    lbl_80570A30 = (s32)var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    fn_8036A57C(4, 0x35);
    return 0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8036A57C(s32, s32);
extern "C" s32 fn_803724A4(void) {
    extern s32 lbl_80570A30;

    if (lbl_80570A30 != 0) {
        delete (DelObj10 *)lbl_80570A30;
        lbl_80570A30 = 0;
        return 1;
    }
    fn_8036A57C(3, 0x36);
    return 0;
}
#pragma cplusplus reset

void *fn_80372504(void *arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_80439370[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439370;
    M2C_FIELD(arg0, s32 *, 0) = 0x534C5048;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    return arg0;
}

#pragma dont_inline on
void *fn_8037253C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8036A57C(s32, s32);
    extern u8 lbl_80439370[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439370;
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            fn_8036A57C(3, 0x37);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

void *fn_803725D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r3 != 0) {
        return (void *)fn_8037D2CC(temp_r3, arg1, 0);
    } else {
        return fn_8037CF7C(arg1, 0);
    }
}

void fn_803725F0(s32 arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);

    fn_8037D0E8(arg1, 0);
}

s32 fn_803725FC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xDFFFFFFF);
    return 1;
}

#pragma dont_inline on
void fn_80372610(void) {
    u64 fn_80382C50(void);
    void fn_80370504(void);

    M2C_FIELD(lbl_8050D8B0, u64 *, 0x18) = fn_80382C50();
    M2C_FIELD(lbl_8050D8B0, s32 *, 0x20) = 0;
    fn_80370504();
}
#pragma dont_inline reset

void fn_8037264C(void) {
    M2C_UNK fn_80370550();
    fn_80370550();
}

#pragma opt_common_subs off
s32 fn_80372650(const s32 *arg0) {
    s32 fn_8039AA1C(s32 *);
    s32 sp8[6];
    s32 size;
    s32 a;

    sp8[0] = arg0[0x24 / 4];
    sp8[1] = arg0[0x34 / 4];
    sp8[2] = arg0[0x2C / 4];
    sp8[3] = arg0[0x18 / 4];
    sp8[4] = arg0[0x1C / 4];
    sp8[5] = arg0[0x20 / 4];
    size = fn_8039AA1C(sp8);
    a = (size + 0x3F) & ~0x3F;
    M2C_FIELD(lbl_8050D7E0, s32 *, 0xC0) = a;
    size = a + arg0[0x30 / 4];
    size += (arg0[0x3C / 4] + 0x3F) & ~0x3F;
    return size;
}
#pragma opt_common_subs reset
#pragma opt_common_subs off
s32 fn_803726DC(void *arg0,s32 arg1) {
#pragma dont_inline on
M2C_UNK fn_8037EDD0(void*,void*,s32); M2C_UNK fn_8037EEDC(void*,s32,s32);
void fn_803A0488(void*,s32,s32); void fn_8038EB6C(void); s32 fn_8039ADCC(void);
void fn_803A0504(s32); void fn_803A0514(s32); void fn_8039D200(s32,s32);
M2C_UNK fn_8039CC5C(s32,void*); M2C_UNK fn_8039CC68(void*,f32,f32);
void fn_8039CC7C(f32,f32); M2C_UNK fn_8039CC90(f32,f32,f32,f32); M2C_UNK fn_8039CCAC(f32); M2C_UNK fn_8039CCBC(f32);
M2C_UNK fn_8039CD40(f32,f32,f32,f32,f32); M2C_UNK fn_8039CD70(f32,f32,f32,f32); M2C_UNK fn_8039C9B0(void);
void *fn_8000D760(s32); void *fn_8037D1B4(void*,s32,s32,s32); s32 fn_80373770(s32,s32,s32,s32);
s32 fn_80362470(void); s32 fn_80360FBC(void); u64 fn_80382C50(void);
void fn_80373558(void);
s32 params[6]; u8 *root=lbl_8050D480; u8 *state=root+0x360; s32 a,b,result,ok; void *heap; s32 base,size2,size,size3;u64 time;
fn_8037EDD0(state,arg0,0x40);fn_80370188();
a=(((M2C_FIELD(arg0,s32*,4)*((M2C_FIELD(arg0,s32*,8)+31)&~31)*4+8191)&~8191)>>13)*96;
b=0x4000-a;
{s32 p0=M2C_FIELD(arg0,s32*,0x24),p1=M2C_FIELD(arg0,s32*,0x34),p2=M2C_FIELD(arg0,s32*,0x2c),p3=M2C_FIELD(arg0,s32*,0x18),p4=M2C_FIELD(arg0,s32*,0x1c),p5=M2C_FIELD(arg0,s32*,0x20);params[0]=p0;params[1]=p1;params[2]=p2;params[3]=p3;params[4]=p4;params[5]=p5;}
fn_803A0488(params,arg1,M2C_FIELD(arg0,s32*,0x28));fn_8038EB6C();base=fn_8039ADCC();
size=(M2C_FIELD(arg0,s32*,0x34)+63)&~63;size2=(M2C_FIELD(arg0,s32*,0x30)+63)&~63;
M2C_FIELD(state,s32*,0x7c)=base;M2C_FIELD(state,s32*,0x8c)=base+=size;
size3=(M2C_FIELD(arg0,s32*,0x3c)+63)&~63;
M2C_FIELD(state,s32*,0x80)=size;M2C_FIELD(state,s32*,0x90)=size2;
M2C_FIELD(state,s32*,0xb8)=base+size2+64;M2C_FIELD(state,s32*,0xbc)=size3;
M2C_FIELD(state,f32*,0xc8)=lbl_80575788;
fn_803A0504((s32)fn_80372610);fn_803A0514((s32)fn_8037264C);
fn_8039D200(0,0);fn_8039D200(1,0);fn_8039D200(2,1);
if(M2C_FIELD(arg0,s32*,0x14)==1)((void(*)(s32))fn_8039CC5C)(1);else ((void(*)(s32))fn_8039CC5C)(0);
((void(*)(f32,f32))fn_8039CC68)((f32)M2C_FIELD(arg0,u32*,4),(f32)M2C_FIELD(arg0,u32*,8));
fn_8039CC7C(lbl_8057578C,lbl_8057578C);
fn_8039CC90(lbl_8057578C,lbl_8057578C,(f32)(M2C_FIELD(arg0,u32*,4)-1),(f32)(M2C_FIELD(arg0,u32*,8)-1));
fn_8039CCAC(lbl_80575790);fn_8039CCBC(lbl_80575794);
fn_8039CD40(lbl_80575798*(f32)M2C_FIELD(arg0,u32*,4),lbl_80575798*(f32)M2C_FIELD(arg0,u32*,8),lbl_8057579C,lbl_8057579C,lbl_805757A0);
fn_8039CD70(lbl_8057578C,lbl_8057578C,lbl_8057579C,lbl_8057579C);fn_8039C9B0();
if(!fn_80370F18()) { fail1:fn_8036A57C(4,3);result=0;} else {
heap=fn_8000D760(36);if(heap)heap=fn_8037D1B4(heap,M2C_FIELD(state,s32*,0x7c),M2C_FIELD(state,s32*,0x80),64);
M2C_FIELD(state,void**,0x84)=heap;
if(!heap){fn_80370F30();goto fail1;}
result=fn_80373770((s32)heap,M2C_FIELD(arg0,s32*,0x38),a,b);
if(!result){heap=M2C_FIELD(state,void**,0x84);if(heap){
#pragma cplusplus on
((InitHeap726DC*)heap)->destroy(1);
#pragma cplusplus reset
}M2C_FIELD(state,void**,0x84)=0;fn_80370F30();goto fail1;}
M2C_FIELD(state,s32*,0x78)=1;}
ok=0;if(result)ok=1;
if(!fn_8036C1D8()){fail2:fn_8036A57C(4,2);result=0;}else{
if(M2C_FIELD(state,s32*,0x90)>0){
heap=fn_8000D760(36);if(heap)heap=fn_8037D1B4(heap,M2C_FIELD(state,s32*,0x8c),M2C_FIELD(state,s32*,0x90),64);
M2C_FIELD(state,void**,0x94)=heap;if(!heap){fn_8036C1E8();goto fail2;}
result=fn_8036C228((s32)heap);
if(!result){heap=M2C_FIELD(state,void**,0x94);if(heap){
#pragma cplusplus on
((InitHeap726DC*)heap)->destroy(1);
#pragma cplusplus reset
}M2C_FIELD(state,void**,0x94)=0;fn_8036C1E8();goto fail2;}
}else{M2C_FIELD(state,void**,0x94)=0;result=fn_8036C228(0);if(!result){fn_8036C1E8();goto fail2;}}
M2C_FIELD(state,s32*,0x88)=1;}
result=ok&&result;
fn_8037EEDC(root+0x478,0,36);
{u8 *view=root+0x478; f32 w=(f32)M2C_FIELD(arg0,u32*,4),h=(f32)M2C_FIELD(arg0,u32*,8),f=M2C_FIELD(arg0,f32*,12);s32 x=M2C_FIELD(arg0,s32*,16),y=M2C_FIELD(arg0,s32*,20);M2C_FIELD(root,f32*,0x478)=f;M2C_FIELD(view,s32*,4)=x;M2C_FIELD(view,f32*,12)=w;M2C_FIELD(view,f32*,16)=h;M2C_FIELD(view,s32*,28)=y;M2C_FIELD(view,s32*,32)=0;}
fn_8037EEDC(root,0,0x68);fn_8037EEDC(root+0xb0,0,0x68);
time=fn_80382C50();{u32 *times=(u32*)(root+0x430);M2C_FIELD(root,u32*,0x430)=time>>32;times[7]=time;times[6]=time>>32;times[5]=time;times[4]=time>>32;times[3]=time;times[2]=time>>32;times[1]=time;}
if(fn_80362470()){M2C_FIELD(state,s32*,0xa8)=1;}else{fn_8036A57C(4,5);return 0;}
if(fn_80369678()){M2C_FIELD(state,s32*,0xac)=1;}else{fn_8036A57C(4,6);return 0;}
fn_8036E288();if(!fn_80360FBC()){fn_8036A57C(4,7);return 0;}fn_8037059C();fn_80373558();fn_8036A41C();return result;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_803735D4(void);
extern "C" void fn_80372F94(void);
extern "C" void fn_80360FF8(void);
extern "C" void fn_80362484(void);
extern "C" s32 fn_80373838(void);
extern "C" void fn_8039AA18(s32);
extern "C" void fn_803A0504(s32);
extern "C" void fn_803A0514(s32);
extern "C" void fn_803A04C8(void);
extern "C" void fn_803A04C4(void);
extern "C" s32 fn_80372BF0(void) {
#pragma dont_inline on
u8 *state=lbl_8050D7E0;
fn_803735D4();fn_803705A8();fn_80372F94();
if(M2C_FIELD(state,s32*,176)) {fn_80360FF8();M2C_FIELD(state,s32*,176)=0;}
fn_8036E29C();
if(M2C_FIELD(state,s32*,172)) {fn_8036969C();M2C_FIELD(state,s32*,172)=0;}
if(M2C_FIELD(state,s32*,168)) {fn_80362484();M2C_FIELD(state,s32*,168)=0;}
if(M2C_FIELD(state,s32*,136)) {fn_8036C2AC(); DelObj10 *p=M2C_FIELD(state,DelObj10**,148);if(p){delete p;M2C_FIELD(state,void**,148)=0;}fn_8036C1E8();M2C_FIELD(state,s32*,136)=0;}
if(M2C_FIELD(state,s32*,120)) {fn_80373838(); DelObj10 *p=M2C_FIELD(state,DelObj10**,132);if(p){delete p;M2C_FIELD(state,void**,132)=0;}fn_80370F30();M2C_FIELD(state,s32*,120)=0;}
if(M2C_FIELD(state,s32*,0xB4)) M2C_FIELD(state,s32*,0xB4)=0;
if(M2C_FIELD(state,s32*,0x68)){fn_8039AA18(M2C_FIELD(state,s32*,0x74));M2C_FIELD(state,s32*,0x68)=0;}
if(M2C_FIELD(state,s32*,0x98)){DelObj10 *p=M2C_FIELD(state,DelObj10**,0xA4);if(p){delete p;M2C_FIELD(state,void**,0xA4)=0;}M2C_FIELD(state,s32*,0x98)=0;}
fn_803A0504(0);fn_803A0514(0);fn_803A04C8();fn_803A04C4();fn_8037027C();fn_8036A4F0();return 1;
}
#pragma cplusplus reset

void fn_80372D98(s32 arg0) {
    M2C_FIELD(lbl_8050D7E0, s32 *, 0x40) = arg0;
}

#pragma use_lmw_stmw on
s32 fn_80372DA8(void) {
    u64 fn_80382C50(void);
    u64 fn_80382C54(u64);
    M2C_UNK fn_8039AB64(void);
    M2C_UNK fn_8036C318(void);
    s32 fn_803738AC(void);
    M2C_UNK fn_80360F2C(void);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    u64 now;
    s32 result;

    now = fn_80382C50();
    fn_8039AB64();
    M2C_FIELD(lbl_8050D530, u64 *, 0x18) = fn_80382C54(M2C_FIELD(lbl_8050D8D8, u64 *, 0x18) - M2C_FIELD(lbl_8050D8D8, u64 *, 0x10));
    M2C_FIELD(lbl_8050D8D8, u64 *, 0x10) = fn_80382C50();
    fn_8036C318();
    result = fn_803738AC();
    fn_80360F2C();
    M2C_FIELD(lbl_8050D530, u64 *, 0) = fn_80382C54(M2C_FIELD(lbl_8050D8D8, u64 *, 8) - M2C_FIELD(lbl_8050D8D8, u64 *, 0));
    M2C_FIELD(lbl_8050D8D8, u64 *, 0) = now;
    fn_8037EDD0(lbl_8050D480, lbl_8050D530, 0x68);
    return result;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_80372E6C(void) {
    M2C_UNK fn_80360F38();
    M2C_UNK fn_80362498();
    void fn_80372F94(void);
    u64 fn_80382C50(void);
    M2C_UNK fn_8039ACBC(s32);
    M2C_UNK fn_8039AD90();
    extern u8 lbl_8050D8F8[720];

    fn_80360F38();
    fn_8039ACBC(M2C_FIELD(lbl_8050D8F8, s32 *, 4) - 1);
    fn_803705B4();
    fn_8039AD90();
    M2C_FIELD(lbl_8050D8D8, u64 *, 8) = fn_80382C50();
    fn_80362498();
    fn_80372F94();
    return 1;
}
#pragma dont_inline off

s32 fn_80372EC8(void) {
    M2C_UNK fn_8039ABF8();
    fn_8039ABF8();
    return 1;
}

void fn_80372EEC(const Color4f *arg0) {
    void fn_803864E0(const Color4f *);
    fn_803864E0(arg0);
}

s32 fn_80372EF0(void) {
    return M2C_FIELD(lbl_8050D7E0, s32 *, 0xA4);
}

s32 fn_80372F00(s32 arg0) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 temp;

    temp = M2C_FIELD(lbl_8050D7E0, s32 *, 0xA4);
    if (temp != 0) {
        return fn_8037D2CC(temp, arg0, 0);
    } else {
        return (s32)fn_8037CF7C(arg0, 0);
    }
}

void fn_80372F2C(s32 arg0) {
    void fn_8037D0E8(s32, s32);

    fn_8037D0E8(arg0, 0);
}

s32 fn_80372F34(s32 arg0) {
    M2C_UNK fn_8036A57C(s32, s32);
    u32 used;
    u32 end;
    u8 *state;

    state = lbl_8050D7E0;
    used = M2C_FIELD(state, u32 *, 0xC4);
    end = used + ((arg0 + 0x3F) & ~0x3F);
    if (end > M2C_FIELD(state, u32 *, 0xBC)) {
        fn_8036A57C(3, 0xB);
        return 0;
    }
    M2C_FIELD(state, u32 *, 0xC4) = end;
    return M2C_FIELD(state, s32 *, 0xB8) + used;
}

void fn_80372F94(void) {
    M2C_FIELD(lbl_8050D7E0, s32 *, 0xC4) = 0;
}

void *fn_80372FA8(void) {

    return &lbl_8050D480;
}

void *fn_80372FB4(void) {
    extern u8 lbl_8050D8F8[720];

    return &lbl_8050D8F8;
}

f32 fn_80372FC0(void) {
    extern u8 lbl_8050D8F8[720];
    return M2C_FIELD(lbl_8050D8F8, f32 *, 0);
}

s32 fn_80372FCC(void) {
    extern u8 lbl_8050D8F8[720];

    return M2C_FIELD(lbl_8050D8F8, s32 *, 4);
}

f32 fn_80372FDC(void) {
    extern u8 lbl_8050D8F8[720];
    return M2C_FIELD(lbl_8050D8F8, f32 *, 0xC);
}

f32 fn_80372FEC(void) {
    extern u8 lbl_8050D8F8[720];
    u8 *p = lbl_8050D8F8;

    return M2C_FIELD(p, f32 *, 0x10);
}

s32 fn_80372FFC(void) {
    extern u8 lbl_8050D8F8[720];
    return M2C_FIELD(lbl_8050D8F8, s32 *, 0x1C);
}

void fn_8037300C(f32 arg0) {
    extern u8 lbl_8050D8F8[720];
    M2C_UNK fn_8039CC68(void *, f32, f32);
    M2C_UNK fn_8039C9B0(void);
    f64 d;

    M2C_FIELD(lbl_8050D8F8, f32 *, 0xC) = arg0;
    d = arg0;
    fn_8039CC68(lbl_8050D8F8, d, M2C_FIELD(lbl_8050D8F8, f32 *, 0x10));
    fn_8039C9B0();
}

void fn_80373044(f32 arg0) {
    extern u8 lbl_8050D8F8[720];
    M2C_UNK fn_8039CC68(void *, f32, f32);
    M2C_UNK fn_8039C9B0(void);
    f64 d;

    M2C_FIELD(lbl_8050D8F8, f32 *, 0x10) = arg0;
    d = arg0;
    fn_8039CC68(lbl_8050D8F8, M2C_FIELD(lbl_8050D8F8, f32 *, 0xC), d);
    fn_8039C9B0();
}

void fn_8037307C(s32 arg0) {
    M2C_UNK fn_8039CC5C(s32, void *);
    M2C_UNK fn_8039C9B0();
    extern u8 lbl_8050D8F8[720];

    M2C_FIELD(lbl_8050D8F8, s32 *, 0x1C) = arg0;
    fn_8039CC5C(arg0 != 0, lbl_8050D8F8);
    fn_8039C9B0();
}

void fn_803730B8(s32 arg0) {
    extern u8 lbl_8050D8F8[720];

    M2C_FIELD(lbl_8050D8F8, s32 *, 4) = arg0;
}

#pragma push
#pragma dont_inline on
s32 fn_803730C8(void *arg0,void *arg1,s32 arg2,s32 arg3){
extern void *lbl_80570A44,*lbl_80570A48;
extern f32 lbl_80570A38,lbl_80570A3C,lbl_8050D920[6];
extern s32 lbl_80570A40;
extern const f32 lbl_8057578C;
s32 fn_8039FE3C(s32,void*,void*,s32);
s32 fn_803983B8(void*);
s32 fn_803983C0(void*);
f32 fn_80381588(u32);
M2C_UNK GXGetViewportv(f32*);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
M2C_UNK fn_802158B4();
f32 saved[6];
u32 width,height;
u8 *state=lbl_8050D7E0;
if(!fn_8039FE3C(M2C_FIELD(state,s32*,0x74),(u8*)M2C_FIELD(arg0,void**,0x3C)+0x68,(u8*)M2C_FIELD(arg1,void**,0x3C)+0x68,arg3))return 0;
lbl_80570A44=arg0;lbl_80570A48=arg1;
lbl_80570A38=fn_80372FDC();lbl_80570A3C=fn_80372FEC();lbl_80570A40=fn_80372FFC();
width=fn_803983B8((u8*)M2C_FIELD(arg0,void**,0x3C)+0x68);
height=fn_803983C0((u8*)M2C_FIELD(arg0,void**,0x3C)+0x68);
if(!arg2)height*=2;
fn_8037300C(fn_80381588(width));fn_80373044(fn_80381588(height));fn_8037307C(arg2);
GXGetViewportv(saved);
lbl_8050D920[0]=saved[0];lbl_8050D920[1]=saved[1];lbl_8050D920[2]=saved[2];
lbl_8050D920[3]=saved[3];lbl_8050D920[4]=saved[4];lbl_8050D920[5]=saved[5];
GXSetViewport(lbl_8057578C,M2C_FIELD(state,f32*,0xC8),width,height,saved[4],saved[5]);
GXSetScissor(0,fn_802158B4(M2C_FIELD(state,f32*,0xC8)),width,height);
return 1;
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80373240(void){
extern void *lbl_80570A44;
extern s32 lbl_80570A40;
extern f32 lbl_80570A38,lbl_80570A3C,lbl_8050D920[6];
M2C_UNK fn_802158B4();
M2C_UNK GXSetTexCopySrc(s32,u16,u16,u16);
M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32);
M2C_UNK GXCopyTex(s32,s32);
M2C_UNK fn_803133F0(void);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
M2C_UNK fn_8039FE44(s32);
void *p;
u8 *state=lbl_8050D7E0;
if(lbl_80570A44){p=M2C_FIELD(lbl_80570A44,void**,0x3C);
if(M2C_FIELD(p,s32*,0x94)){
GXSetTexCopySrc(0,(u16)M2C_FIELD(state,f32*,0xC8),M2C_FIELD(p,u16*,0x6C),M2C_FIELD(p,u16*,0x6E));
GXSetTexCopyDst(M2C_FIELD(p,u16*,0x6C),M2C_FIELD(p,u16*,0x6E),M2C_FIELD(p,s32*,0x7C),0);
GXCopyTex(M2C_FIELD(p,s32*,0x94),0);fn_803133F0();
}}
fn_8037307C(lbl_80570A40);fn_8037300C(lbl_80570A38);fn_80373044(lbl_80570A3C);
GXSetViewport(lbl_8050D920[0],lbl_8050D920[1],lbl_8050D920[2],lbl_8050D920[3],lbl_8050D920[4],lbl_8050D920[5]);
GXSetScissor(fn_802158B4(lbl_8050D920[0]),fn_802158B4(lbl_8050D920[1]),fn_802158B4(lbl_8050D920[2]),fn_802158B4(lbl_8050D920[3]));
fn_8039FE44(M2C_FIELD(state,s32*,0x74));
}
#pragma pop
void fn_80373368(s32 arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern PendingEntry lbl_8050D938[0x200];
    extern const char lbl_803D9DB8[];
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (lbl_8050D938[i].active == 0) {
            lbl_8050D938[i].a = arg0;
            lbl_8050D938[i].b = arg1;
            lbl_8050D938[i].active = 1;
            return;
        }
    }
    OSReport(lbl_803D9DB8, i);
}

void fn_803733D0(s32 arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern PendingEntry lbl_8050D938[0x200];
    extern const char lbl_803D9DB8[];
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (lbl_8050D938[i].active == 0) {
            lbl_8050D938[i].c = arg0;
            lbl_8050D938[i].d = arg1;
            lbl_8050D938[i].active = 2;
            return;
        }
    }
    OSReport(lbl_803D9DB8 + 0x1A, i);
}

#pragma use_lmw_stmw on
void fn_80354900(u64);
s32 fn_8035F774(s32 *);
void *fn_80375028(s32 *);
extern PendingEntry lbl_8050D938[0x200];
extern s32 lbl_80570A50;
asm void *fn_8037343C(void *arg) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x34(r1)
    oris r3, r3, 0x4
    stmw r22, 0x8(r1)
    mtspr 914, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr 915, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr 916, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr 917, r3
    li r27, 0x0
    li r30, 0xa
    lis r4, 0x1062
    mullw r31, r27, r30
    li r26, 0x1
    addi r28, r4, 0x4dd3
    lis r25, lbl_8050D938@ha
    lis r29, 0x8000
    b L_80373534
L_803734A0:
    addi r24, r25, lbl_8050D938@l
    li r22, 0x0
    mr r23, r24
L_803734AC:
    lwz r0, 0x0(r24)
    cmpwi r0, 0x1
    beq L_803734C4
    cmpwi r0, 0x2
    beq L_803734E4
    b L_80373500
L_803734C4:
    addi r3, r23, 0xc
    bl fn_8035F774
    cmpwi r3, 0x0
    beq L_80373500
    lwz r4, 0xc(r24)
    stw r26, 0x90(r4)
    stw r27, 0x0(r24)
    b L_80373500
L_803734E4:
    addi r3, r23, 0x4
    bl fn_80375028
    cmpwi r3, 0x0
    beq L_80373500
    lwz r4, 0x4(r24)
    stw r26, 0xe4(r4)
    stw r27, 0x0(r24)
L_80373500:
    addi r22, r22, 0x1
    addi r23, r23, 0x14
    cmpwi r22, 0x200
    addi r24, r24, 0x14
    blt L_803734AC
    lwz r0, 0xf8(r29)
    srwi r0, r0, 2
    mulhwu r0, r28, r0
    srwi r4, r0, 6
    mulhwu r0, r4, r30
    mulli r4, r4, 0xa
    add r3, r0, r31
    bl fn_80354900
L_80373534:
    lwz r0, lbl_80570A50(r0)
    cmpwi r0, 0x0
    bne L_803734A0
    lmw r22, 0x8(r1)
    li r3, 0x0
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
#pragma use_lmw_stmw reset

void fn_80373558(void) {
    M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);
    M2C_UNK OSResumeThread(s32);
    void *fn_8037CF7C(s32, s32);
    void *fn_8037343C(void *);
    extern u8 lbl_80510138[792];
    extern void *lbl_80570A4C;
    extern s32 lbl_80570A50;

    lbl_80570A50 = 1;
    lbl_80570A4C = fn_8037CF7C(0xC3D70, 0);
    OSCreateThread((s32)lbl_80510138, fn_8037343C, 0, (u8 *)lbl_80570A4C + 0xC3D70, 0xC3D70, 0x1F, 1);
    OSResumeThread((s32)lbl_80510138);
}

#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
void fn_803735D4(void) {
    s32 OSResumeThread(s32);
    s32 OSIsThreadTerminated(s32);
    void fn_80354900(u64);
    void fn_8037D0E8(s32, s32);
    extern u8 lbl_80510138[792];
    extern PendingEntry lbl_8050D938[0x200];
    extern void *lbl_80570A4C;
    extern s32 lbl_80570A50;
    s32 busy;
    s32 i;

    OSResumeThread((s32)lbl_80510138);
    busy = 1;
    while (busy) {
        busy = 0;
        for (i = 0; i < 0x200; i++) {
            if (lbl_8050D938[i].active) {
                busy = 1;
                break;
            }
        }
        fn_80354900((s64)100 * ((*(u32 *)0x800000F8 / 4) / 1000));
    }
    lbl_80570A50 = 0;
    while (!OSIsThreadTerminated((s32)lbl_80510138))
        fn_80354900((s64)100 * ((*(u32 *)0x800000F8 / 4) / 1000));
    fn_8037D0E8((s32)lbl_80570A4C, 0);
}

static inline s32 fn_80373770_init(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_80373918(void *, s32, s32, s32, s32);
    extern void *lbl_80570A28;
    void *var_r3;

    if (lbl_80570A28 != NULL) {
        fn_8036A57C(3, 0x16);
        return 0;
    }
    var_r3 = fn_8000D760(0x44);
    if (var_r3 != NULL) {
        var_r3 = fn_80373918(var_r3, arg0, arg1, arg2, arg3);
    }
    lbl_80570A28 = var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    fn_8036A57C(4, 0x17);
    return 0;
}

s32 fn_80373770(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80372410(s32, s32);
    s32 result;

    result = fn_80373770_init(arg0, arg1, arg2 + 4, arg3 - 4);
    if (result != 0) {
        result = fn_80372410(arg0, arg2);
    }
    return result;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 fn_80373838(void) {
    extern void *lbl_80570A28;
    s32 result;

    result = fn_803724A4();
    if (lbl_80570A28 != NULL) {
        delete (DelObj10 *)lbl_80570A28;
        lbl_80570A28 = NULL;
    } else {
        fn_8036A57C(3, 0x18);
        result = 0;
    }
    return result;
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 fn_803738AC(void) {
    return 0;
}

s32 fn_803738B4(void) {
    M2C_UNK fn_8036A57C(s32, s32);
    extern void *lbl_80570A28;
    s32 result = 0;

    if (lbl_80570A28 != NULL) {
        result = M2C_FIELD(lbl_80570A28, s32 *, 0x14);
    } else {
        fn_8036A57C(3, 0x18);
    }
    return result;
}

void fn_80373900(void) {
    extern void *lbl_80570A28;
    if ((void *) lbl_80570A28 != NULL) {
        M2C_FIELD(lbl_80570A28, s32 *, 0x30) = 1;
    }
}

void *fn_80373918(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_8000D760(s32);
    void *fn_80380FF4(void *, s32, s32, s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern u8 lbl_80439380[];
    void *var_r3;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439380;
    M2C_FIELD(arg0, s32 *, 0) = 0x53585448;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    var_r3 = fn_8000D760(0x34);
    if (var_r3 != NULL) {
        var_r3 = fn_80380FF4(var_r3, arg3, arg4, 1, arg2);
    }
    M2C_FIELD(arg0, void **, 0x34) = var_r3;
    if (var_r3 == NULL) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(4, 0x17);
        return arg0;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80373A10(void *arg0, s32 arg1) {
    extern u8 lbl_80439380[];
    extern u8 lbl_803DF4E0[];
    DelObj10 *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x34);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439380;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0 || M2C_FIELD(arg0, s32 *, 0x24) != 0 || M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            fn_8036A57C(3, 0x19);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_80373AEC(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r3 != 0) {
        fn_8037D2CC(temp_r3, arg1, 0);
    } else {
        fn_8037CF7C(arg1, 0);
    }
}

void fn_80373B0C(s32 arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);

    fn_8037D0E8(arg1, 0);
}

void fn_80373B18(s32 arg0, s32 arg1) {
    void fn_8037D174(void *, s32);

    fn_8037D174((void *) arg1, 0);
}

s32 fn_80373B24(s32 arg0, s32 arg1) {
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_80374E8C(s32, s32);
    M2C_UNK fn_8039FF94(void *, s32);
    s32 i;
    s32 *p;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        fn_8036A57C(3, 0x30);
        return 0;
    }
    p = M2C_FIELD(arg0, s32 **, 0x44);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3C); i++, p++) {
        if (!(M2C_FIELD(*p, s32 *, 4) & 0x20000000)) {
            fn_80374E8C(*p, arg1);
        }
    }
    fn_8039FF94(M2C_FIELD(arg0, void **, 0x40), M2C_FIELD(arg0, s32 *, 0x3C));
    return 1;
}

s32 fn_80373BCC(u32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    u32 type = arg0 & 0xF00;
    *arg1 = 0;
    switch (type) {
    case 0x800:
        *arg4 = 4;
        *arg2 = 4;
        *arg3 = 0;
        *arg1 = 0;
        break;
    case 0x900:
        *arg4 = 8;
        *arg2 = 8;
        *arg3 = 0;
        *arg1 = 1;
        break;
    default:
        switch (arg0 & 0xFF) {
        case 7:
            *arg4 = 0x10;
            *arg1 = 2;
            break;
        case 2:
            *arg4 = 0x20;
            *arg1 = 3;
            break;
        case 3:
            return 0;
        case 0x10:
            *arg4 = 8;
            *arg1 = 1;
            break;
        case 0x11:
            *arg4 = 0x10;
            *arg1 = 2;
            break;
        case 0x12:
            return 0;
        case 0x13:
            *arg4 = 0x20;
            *arg1 = 3;
            break;
        default:
            return 0;
        }
        if (type == 0) {
            *arg2 = *arg4;
            *arg3 = 0;
        } else if (*arg1 != 0) {
            return 0;
        }
        break;
    }
    switch (arg0 & 0xF000) {
    case 0x2000:
        break;
    case 0:
        if (*arg1 != 0) *arg1 |= 0x80;
        break;
    case 0x3000:
        if (*arg1 != 0) *arg1 |= 0x40;
        break;
    default:
        if (*arg1 != 0) return 0;
        break;
    }
    return 1;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
void *fn_80373D78(void *arg0, void *arg1, s32 arg2) {
    void *fn_8000D760(s32);
    void *fn_8036C9D0(void *, void *);
    M2C_UNK fn_8036A57C(s32, s32);
    void fn_803981D4(void *);
    void fn_80398268(void *);
    void fn_8037195C(void *);
    void fn_8037404C(void *);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    s32 fn_80398380(void *);
    s32 fn_8039838C(void *);
    extern u8 lbl_80439390[];
    extern s32 lbl_80570A20;
    extern s32 lbl_80570A24;
    u8 *src;
    s32 off;
    void *obj;
    void *p;
    void *q;
    s64 id;
    s32 i;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439390;
    M2C_FIELD(arg0, s32 *, 0) = 0x55585448;
    M2C_FIELD(arg0, void **, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD((void *)arg2, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD((void *)arg2, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s16 *, 0xDC) = M2C_FIELD((void *)arg2, s16 *, 0xDC);
    M2C_FIELD(arg0, s16 *, 0xDE) = M2C_FIELD((void *)arg2, s16 *, 0xDE);
    M2C_FIELD(arg0, s16 *, 0xE0) = M2C_FIELD((void *)arg2, s16 *, 0xE0);
    M2C_FIELD(arg0, s32 *, 0xE4) = 1;
    id = M2C_FIELD(&lbl_80570A20, s64 *, 0)++;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32)id;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32)(id >> 32);
    if (M2C_FIELD((void *)arg2, s32 *, 0x64) != 0) {
        obj = fn_8000D760(0x40);
        if ((s32)obj != 0) {
            obj = fn_8036C9D0(obj, M2C_FIELD((void *)arg2, void **, 0x64));
        }
        M2C_FIELD(arg0, void **, 0x64) = obj;
        if ((s32)obj == 0) {
            fn_8036A57C(3, 0x28);
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
            return arg0;
        }
    } else {
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
    fn_803981D4((u8 *)arg0 + 0x68);
    fn_80398268((u8 *)arg0 + 0xC4);
    fn_8037195C(arg0);
    fn_8037404C(arg0);
    M2C_FIELD(arg0, void **, 0x24) = (u8 *)arg0 + 0x14;
    for (src=(u8*)arg2, i = 0, off = 0; i < 2; i++, src+=4, off += 4) {
        if (M2C_FIELD(src, s32 *, 0x48) != 0) {
            p = (void *)((u8 *)arg0 + off);
            q = (void *)((s32 (*)(s32, s32))fn_80373B18)(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(src, s32 *, 0x48));
            M2C_FIELD(p, s32 *, 0x48) = (s32)q;
            if ((s32)q == 0) {
                fn_8036A57C(3, 0x20);
                M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
                return arg0;
            }
        }
    }
    fn_8037EDD0((u8 *)arg0 + 0x68, (u8 *)arg2 + 0x68, 0x5C);
    fn_8037EDD0((u8 *)arg0 + 0xC4, (u8 *)arg2 + 0xC4, 0x18);
    if (fn_80398380((u8 *)arg0 + 0x68) != 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x800;
    }
    if (fn_8039838C((u8 *)arg0 + 0xC4) != 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x400;
    }
    if (M2C_FIELD((void *)arg2, s32 *, 4) & 0x2000) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x2000;
    } else {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x2000;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x3C), s32 *, 0x38) += 1;
    M2C_FIELD(arg0, s32 *, 4) |= 0x1000;
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void fn_80373FB8(ChainObj *arg0) {
    ChainObj *temp_r4;

    if (arg0->flags & 0x80) {
        temp_r4 = arg0->prev;
        if (temp_r4 != NULL) {
            temp_r4->next = arg0->next;
        } else {
            arg0->owner->unk1C = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        } else {
            arg0->owner->unk20 = arg0->prev;
        }
    } else {
        temp_r4 = arg0->prev;
        if (temp_r4 != NULL) {
            temp_r4->next = arg0->next;
        } else {
            arg0->owner->unk24 = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        }
    }
}

void fn_8037404C(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x80) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x3C);
        temp_r4 = M2C_FIELD(temp_r5, void **, 0x1C);
        M2C_FIELD(arg0, void **, 0x30) = temp_r4;
        if (temp_r4 == NULL) {
            M2C_FIELD(temp_r5, void **, 0x20) = arg0;
        } else {
            M2C_FIELD(temp_r4, void **, 0x34) = arg0;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x1C) = arg0;
        return;
    }
    temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x24);
    M2C_FIELD(arg0, void **, 0x30) = temp_r4_2;
    if (temp_r4_2 != NULL) {
        M2C_FIELD(temp_r4_2, void **, 0x34) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x24) = arg0;
}

s32 fn_803740B8(ChainObj *arg0) {
    return 0;
}
#pragma pop

s32 fn_803740C0(ChainObj *arg0) {
    if (!(arg0->flags & 0x80)) {
        return 1;
    }
    if ((arg0->unk40 & 0xFF000000) != 0xF2000000) {
        fn_803740B8(arg0);
    }
    fn_80373FB8(arg0);
    arg0->flags &= ~0x20000000;
    arg0->flags &= ~0x10F0;
    fn_8037404C(arg0);
    return 1;
}

s32 fn_8037413C(void *arg0, s32 arg1, s32 arg2) {
    s32 *p;

    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xFF000000) != 0xF4000000) {
        return 0;
    }
    fn_803740C0(arg0);
    p = M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x44) * 4, s32 **, 0x48);
    if (p == NULL) {
error:
        fn_8036A57C(3, 0x32);
        return 0;
    }
    *p = arg1;
    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xF0000) == 0x10000) {
        p = M2C_FIELD((u8 *) arg0 + (1 - M2C_FIELD(arg0, s32 *, 0x44)) * 4, s32 **, 0x48);
        if (p == NULL) {
            goto error;
        }
        *p = arg2;
    }
    return 1;
}

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_80374204(void *arg0,void *arg1,void *arg2) {
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 s32 fn_803983B8(void *);
 s32 fn_803983C0(void *);
 s32 sizeB,sizeA;
 s32 height;
 u8 *data;
 if(!M2C_FIELD(arg0,u32*,0x40) || !M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,u32*,0x44)*4,s32*,0x48)) {fn_8036A57C(3,0x2B);return 0;}
 if(arg1 && (M2C_FIELD(arg0,u32*,4)&0x8000)) {fn_8036A57C(3,0x1F);return 0;}
 if(arg2 && (M2C_FIELD(arg0,u32*,4)&0x4000)) {fn_8036A57C(3,0x1F);return 0;}
 if((M2C_FIELD(arg0,u32*,0x40)&0xF0000)!=0x10000) fn_803740C0((ChainObj*)arg0);
 sizeA=(M2C_FIELD(arg0,s16*,0xDC)*M2C_FIELD(arg0,s16*,0xE0))/8;
 sizeB=M2C_FIELD(arg0,s16*,0xDE)*fn_803983B8((u8*)arg0+0x68);
 height=fn_803983C0((u8*)arg0+0x68);
 sizeB=(u32)(height*sizeB)>>3;
 data=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,u32*,0x44)*4,u8**,0x48);
 if((M2C_FIELD(arg0,u32*,0x40)&0xFF000000)==0xF4000000) data=*(u8**)data;
 if(sizeA && arg2) fn_8037EDD0(data,arg2,sizeA);
 if(sizeB && arg1) fn_8037EDD0(data+sizeA,arg1,sizeB);
 return 1;
}
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_80374378(void *arg0) {
    s32 fn_803983B8(void *);
    s32 fn_803983C0(void *);
    s32 temp_r30;
    s32 temp_r29;
    s32 lod;
    void *p;
    DisplayObj *obj;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 0
        || M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x44) * 4, s32 *, 0x48) == 0) {
        fn_8036A57C(3, 0x2C);
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        fn_8036A57C(3, 0x1F);
        return 0;
    }
    obj = (DisplayObj *) arg0;
    temp_r29 = (M2C_FIELD(arg0, s16 *, 0xDC) * M2C_FIELD(arg0, s16 *, 0xE0)) / 8;
    temp_r30 = M2C_FIELD(arg0, s16 *, 0xDE) * fn_803983B8((u8 *) arg0 + 0x68);
    lod = fn_803983C0(obj->unk68);
    if (((u32) (lod * temp_r30) >> 3) == 0) {
        goto err;
    }
    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xF0000) != 0x10000) {
        fn_803740C0((ChainObj *) arg0);
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
    p = M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x44) * 4, void **, 0x48);
    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xFF000000) == 0xF4000000) {
        p = *(void **) p;
    }
    return (s32) p + temp_r29;
err:
    fn_8036A57C(3, 0x29);
    return 0;
}

void fn_803744A8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

s32 fn_803744B8(void *arg0) {
    s32 flags = M2C_FIELD(arg0, s32 *, 4);

    if (!(flags & 0x800)) {
        return 0;
    }
    if (flags & 0x400) {
        return 0;
    }
    return M2C_FIELD(arg0, u32 *, 0x78) <= 1;
}

#pragma cplusplus on
extern "C" s32 fn_803744FC(void *arg0, void *arg1) {
    Obj *child;
    void *var_r3;

    if (fn_803744B8(arg0) == 0) {
        fn_8036A57C(3, 0x26);
        return 0;
    }
    child = M2C_FIELD(arg0, Obj **, 0x64);
    if (child != NULL) {
        child->slot3();
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x40000000) {
        fn_8036A57C(3, 0x27);
        return 0;
    }
    var_r3 = fn_8000D760(0x40);
    if (var_r3 != NULL) {
        var_r3 = fn_8036C9D0(var_r3, arg1);
    }
    M2C_FIELD(arg0, void **, 0x64) = var_r3;
    if (var_r3 == NULL) {
        fn_8036A57C(3, 0x28);
        return 0;
    }
    return 1;
}

#pragma peephole on
#pragma opt_propagation on
extern "C" {
M2C_UNK fn_8036A57C(s32, s32);
void fn_803981D4(void *);
void fn_80398268(void *);
void fn_8037195C(void *);
void fn_8037404C(void *);
void fn_8039B1D8(void *);
u32 fn_8039B1D0(void);
void fn_803983C8(void *, void *, s32);
}
void *fn_803745D0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
#pragma global_optimizer on
M2C_UNK fn_8036A57C(s32,s32);
void fn_803981D4(void*);void fn_80398268(void*);
void fn_8037195C(void*);void fn_8037404C(void*);

void fn_8039B1D8(void*);u32 fn_8039B1D0(void);
void fn_803983C8(void*,void*,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
extern u8 lbl_80439390[];
extern s32 lbl_80570A20;
void *p;
s32 size;
u32 a,b,magic,a2,b2;
u64 id;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,void**,16)=lbl_80439390;
M2C_FIELD(arg0,s32*,0)=0x55585448;
M2C_FIELD(arg0,void**,0x3C)=arg1;
M2C_FIELD(arg0,s32*,56)=0;
M2C_FIELD(arg0,s32*,68)=0;
M2C_FIELD(arg0,s32*,72)=0;
M2C_FIELD(arg0,s32*,76)=0;
M2C_FIELD(arg0,s32*,88)=0;
M2C_FIELD(arg0,s32*,92)=0;
M2C_FIELD(arg0,s32*,100)=0;
M2C_FIELD(arg0,s32*,64)=0;
M2C_FIELD(arg0,s16*,220)=0;
M2C_FIELD(arg0,s16*,222)=0;
M2C_FIELD(arg0,s16*,224)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
fn_803981D4((u8*)arg0+0x68);fn_80398268((u8*)arg0+0xC4);
fn_8037195C(arg0);fn_8037404C(arg0);
M2C_FIELD(arg0,void**,0x24)=(u8*)arg0+0x14;
magic=M2C_FIELD(arg2,u32*,0);
if(magic!=fn_8037EF34(0x48545346)) {
fn_8036A57C(3,0x1D);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
}
fn_8039B1D8((void*)arg2);
if(fn_8039B1D0()==0x47424958) {
b=M2C_FIELD(arg2,u32*,8);a=M2C_FIELD(arg2,u32*,4);
size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)))+32;
p=((void*(*)(void*,s32))fn_80373AEC)(M2C_FIELD(arg0,void**,0x3C),size);
M2C_FIELD(arg0,void**,0x48)=p;
if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
p=(u8*)p+16;M2C_FIELD(arg0,void**,0x48)=p;M2C_FIELD(arg0,s32*,0x58)=16;
fn_803983C8(p,(void*)arg2,size-16);
} else {
b2=M2C_FIELD(arg2,u32*,8);a2=M2C_FIELD(arg2,u32*,4);
size=(((a2>>24)|((a2>>8)&0xFF00))|((a2<<24)|((a2<<8)&0xFF0000)))+(((b2>>24)|((b2>>8)&0xFF00))|((b2<<24)|((b2<<8)&0xFF0000)));
p=((void*(*)(void*,s32))fn_80373AEC)(M2C_FIELD(arg0,void**,0x3C),size);
M2C_FIELD(arg0,void**,0x48)=p;
if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
fn_8037EDD0(p,(void*)arg2,size);
}
M2C_FIELD(arg0,s32*,0xE4)=0;
fn_803733D0((s32)arg0,M2C_FIELD(arg0,s32*,0x48));
id=M2C_FIELD(&lbl_80570A20,u64*,0)++;
M2C_FIELD(arg0,u32*,0x54)=(u32)id;M2C_FIELD(arg0,u32*,0x50)=id>>32;
if(arg3)M2C_FIELD(arg0,u32*,4)|=0x2000;
else M2C_FIELD(arg0,u32*,4)&=~0x2000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x38)++;
M2C_FIELD(arg0,u32*,4)|=0x1000;
return arg0;
#pragma global_optimizer reset
}

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_strength_reduction on
extern "C" void *fn_8037486C(void *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
#pragma global_optimizer on
 void fn_803981D4(void*);void fn_80398268(void*);void fn_8037195C(void*);void fn_8037404C(void*);
 s32 fn_80373BCC(s32,s32*,s32*,s32*,s32*);
 void fn_80398434(void*);
 s32 fn_803985B8(void*,s32,s32,s32,s32);
 s32 fn_803984B8(void*,s32,s32,s32,s32,s32);
 s32 fn_80398380(void*);s32 fn_8039838C(void*);
 M2C_UNK fn_8037EDD0(void*,void*,s32);
 extern u8 lbl_80439390[];
 extern u8 lbl_803D9DF0[];
 extern s32 lbl_80570A20;
 s32 d,c,b,a;
 s32 count,headerSize;
 u32 dataSize;
 s32 size;
 u32 type;
 s32 i,total;
 void *p;
 struct {u64 value;} id;
 s32 off;
 s32 offset;
 void *slot;
 M2C_FIELD(arg0,s32*,4)=0;
 M2C_FIELD(arg0,s32*,8)=0;
 M2C_FIELD(arg0,s32*,12)=0;
 M2C_FIELD(arg0,void**,0x10)=lbl_80439390;
 M2C_FIELD(arg0,u32*,0)=0x55585448;
 M2C_FIELD(arg0,void**,0x3C)=arg1;
 M2C_FIELD(arg0,s32*,56)=0;
 M2C_FIELD(arg0,s32*,68)=0;
 M2C_FIELD(arg0,s32*,72)=0;
 M2C_FIELD(arg0,s32*,76)=0;
 M2C_FIELD(arg0,s32*,88)=0;
 M2C_FIELD(arg0,s32*,92)=0;
 M2C_FIELD(arg0,s32*,100)=0;
 M2C_FIELD(arg0,s32*,64)=0;
 M2C_FIELD(arg0,u16*,220)=0;
 M2C_FIELD(arg0,u16*,222)=0;
 M2C_FIELD(arg0,u16*,224)=0;
 M2C_FIELD(arg0,s32*,0xE4)=1;
 fn_803981D4((u8*)arg0+0x68);fn_80398268((u8*)arg0+0xC4);
 fn_8037195C(arg0);fn_8037404C(arg0);
 type=(u32)arg4&0xFF000000;
 M2C_FIELD(arg0,void**,0x24)=(u8*)arg0+0x14;
 count=((arg4&0xF0000)==0x10000)+1;
 if(type==0xF2000000){
 arg5=0;arg6=0;dataSize=0;headerSize=0;
 fn_80398434((u8*)arg0+0x68);
 }else if(type==0xF3000000){
 if(!fn_80373BCC(arg4,&a,&c,&b,&d)){
 fn_80379EB8(lbl_803D9DF0);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 id.value=M2C_FIELD(&lbl_80570A20,u64*,0)++;
 M2C_FIELD(arg0,u32*,0x54)=(u32)id.value;M2C_FIELD(arg0,u32*,0x50)=id.value>>32;
 M2C_FIELD(arg0,u16*,0xDC)=d;M2C_FIELD(arg0,u16*,0xDE)=c;M2C_FIELD(arg0,u16*,0xE0)=b;
 if(!fn_803985B8((u8*)arg0+0x68,a,arg2,arg3,0)){
 fn_80379EB8(lbl_803D9DF0+0x14);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 if(M2C_FIELD(arg0,s32*,0x74)){
 p=((void*(*)(void*,s32))fn_80373AEC)(M2C_FIELD(arg0,void**,0x3C),M2C_FIELD(arg0,s32*,0x74));
 M2C_FIELD(arg0,void**,0x48)=p;M2C_FIELD(arg0,void**,0x94)=p;
 }
 }else{
 if(!fn_80373BCC(arg4,&a,&c,&b,&d)){
 fn_80379EB8(lbl_803D9DF0);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 headerSize=(d*b)/8;dataSize=(u32)(arg3*arg2*c)>>3;
 total=headerSize+dataSize;size=20;if(type!=0xF4000000)size=total;
 for(i=0,off=0;i<count;off+=4,i++){
 slot=(u8*)arg0+off;
 p=((void*(*)(void*,s32))fn_80373AEC)(M2C_FIELD(arg0,void**,0x3C),size);
 M2C_FIELD(slot,void**,0x48)=p;
 if(!p){
 offset=i*4;
 while(i>0){
 --i;offset-=4;
 if(M2C_FIELD((u8*)arg0+offset,s32*,0x48)){
 fn_80373B0C(M2C_FIELD(arg0,s32*,0x3C),M2C_FIELD((u8*)arg0+offset,s32*,0x48)-M2C_FIELD((u8*)arg0+offset,s32*,0x58));
 M2C_FIELD((u8*)arg0+offset,s32*,0x48)=0;
 }
 }
 fn_80379EB8(lbl_803D9DF0+0x32);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 if(type==0xF4000000)M2C_FIELD(p,s32*,0x10)=0;
 }
 id.value=M2C_FIELD(&lbl_80570A20,u64*,0)++;
 M2C_FIELD(arg0,u32*,0x54)=(u32)id.value;M2C_FIELD(arg0,u32*,0x50)=id.value>>32;
 M2C_FIELD(arg0,u16*,0xDC)=d;M2C_FIELD(arg0,u16*,0xDE)=c;M2C_FIELD(arg0,u16*,0xE0)=b;
 if(!fn_803984B8((u8*)arg0+0x68,a,arg2,arg3,0,arg5)){
 fn_80379EB8(lbl_803D9DF0+0x47);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 }
 if(fn_80398380((u8*)arg0+0x68))M2C_FIELD(arg0,u32*,4)|=0x800;
 if(fn_8039838C((u8*)arg0+0xC4))M2C_FIELD(arg0,u32*,4)|=0x400;
 if(type!=0xF4000000){
 if(headerSize&&arg6)fn_8037EDD0(M2C_FIELD(arg0,void**,0x48),(void*)arg6,headerSize);
 if(dataSize&&arg5)fn_8037EDD0((u8*)M2C_FIELD(arg0,void**,0x48)+headerSize,(void*)arg5,dataSize);
 }
 M2C_FIELD(arg0,s32*,0x40)=arg4;
 if(arg7)M2C_FIELD(arg0,u32*,4)|=0x2000;else M2C_FIELD(arg0,u32*,4)&=~0x2000;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x38)++;
 M2C_FIELD(arg0,u32*,4)|=0x1000;
 return arg0;
#pragma global_optimizer off
}
#pragma pop
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma peephole reset
#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma peephole reset
extern "C" void *fn_80374CF4(void *arg0, s32 arg1) {
    void fn_80398398(void *);
    void fn_803983A0(void *);
    extern u8 lbl_80439390[];
    extern u8 lbl_803DF4E0[];
    Obj *child;
    s32 offset;
    s32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439390;
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            if (M2C_FIELD((void *)((u32)arg0 + offset), s32 *, 0x48) != 0) {
                fn_80373B0C(M2C_FIELD(arg0, s32 *, 0x3C),
                            M2C_FIELD((void *)((u32)arg0 + offset), s32 *, 0x48)
                                - M2C_FIELD((void *)((u32)arg0 + offset), s32 *, 0x58));
            }
        }
        child = M2C_FIELD(arg0, Obj **, 0x64);
        if (child != NULL) {
            child->slot3();
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 0x800) {
            fn_80398398((u8 *)arg0 + 0x68);
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
            fn_803983A0((u8 *)arg0 + 0xC4);
        }
        fn_80373FB8((ChainObj *)arg0);
        fn_80371920(arg0);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x3C), s32 *, 0x38) -= 1;
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_80374E1C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80374E8C(s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_8039FF94(void *, s32);
    s32 flags = M2C_FIELD(arg0, s32 *, 4);

    if ((flags & 0x8000) || (flags & 0x4000)) {
        fn_8036A57C(3, 0x1F);
        return 0;
    }
    fn_80374E8C(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x1000) {
        fn_8039FF94((u8 *)arg0 + 0x24, 1);
    }
    return 1;
}

M2C_UNK fn_80374E8C(s32 arg0, s32 arg1) {
    s32 fn_80374378(void *);
    void fn_803744A8(void *);
    s32 fn_803744B8(void *);
    M2C_UNK fn_8039840C(void *, void *, void *);
    void *temp;

    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xFF000000) == 0xF3000000) {
        if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
            fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, (u8 *)arg0 + 0xC4);
        } else {
            fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
        }
    } else if (fn_803744B8((void *)arg0) != 0 &&
               (temp = M2C_FIELD(arg0, void **, 0x64)) != NULL) {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68,
                    (u8 *)M2C_FIELD(temp, s32 *, 0x3C) + 0x3C);
    } else if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, (u8 *)arg0 + 0xC4);
    } else if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xFF000000) == 0xF4000000) {
        M2C_FIELD(arg0, s32 *, 0x94) = fn_80374378((void *)arg0);
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
        fn_803744A8((void *)arg0);
    } else {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
    }
    return 1;
}

s32 fn_80374F9C(const s32 *arg0) {
    M2C_UNK fn_8036A57C(M2C_UNK, M2C_UNK);

    if (arg0[0x40 / 4] == 0) {
        fn_8036A57C(2, 0x23);
    }
    return arg0[0x40 / 4];
}

s32 fn_80374FE0(void *arg0) {
    s32 fn_803983A8(void *);
    s32 fn_803983B0(void *);

    return fn_803983B0((u8 *)arg0 + 0x68) + fn_803983A8((u8 *)arg0 + 0xC4);
}

void *fn_80375028(s32 *arg0) {
    s32 fn_8039828C(void *, void *, s32);
    s32 fn_80398380(void *);
    s32 fn_8039838C(void *);
    M2C_UNK fn_8036A57C(M2C_UNK, M2C_UNK);
    u8 *obj = (u8 *)arg0[0];

    if (fn_8039828C(obj + 0x68, obj + 0xC4, arg0[1]) == 0) {
        fn_8036A57C(3, 0x1B);
        return NULL;
    }
    if (fn_80398380(obj + 0x68) != 0) {
        M2C_FIELD(obj, s32 *, 4) |= 0x800;
    }
    if (fn_8039838C(obj + 0xC4) != 0) {
        M2C_FIELD(obj, s32 *, 4) |= 0x400;
    }
    return obj;
}

void *fn_803750B8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8037A490();
    extern M2C_UNK lbl_804393A0[14];

    fn_8037A490(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804393A0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 1;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    if (arg3 != 0 && M2C_FIELD(arg0, s32 *, 0x2C) == 2) {
        M2C_FIELD(arg0, s32 *, 0x98) = arg3;
    } else {
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
    return arg0;
}

void *fn_80375144(void *arg0, void *arg1, s32 arg2) {
    void *fn_8037A490();
    extern M2C_UNK lbl_804393A0[14];

    fn_8037A490(arg0, M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg0, void **, 0x10) = lbl_804393A0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = arg2;
    if (arg1 != NULL) {
        M2C_FIELD(arg0, void **, 0x8C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x90) = M2C_FIELD(arg1, s32 *, 0x28);
    } else {
        M2C_FIELD(arg0, void **, 0x8C) = NULL;
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        M2C_FIELD(arg0, s32 *, 0x90) = -1;
    }
    return arg0;
}

void *fn_803751E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037A5AC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_80375250();
    extern M2C_UNK lbl_804393A0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804393A0;
        fn_80375250(arg0, lbl_804393A0);
        fn_8037A5AC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80375250(void *arg0) {
    M2C_UNK fn_8022B7E4(s32);
    void fn_80375EC0(void);
    s32 handle;

    handle = M2C_FIELD(arg0, s32 *, 0x88);
    if (handle != 0) {
        fn_8022B7E4(handle);
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 1;
        M2C_FIELD(arg0, s16 *, 0x16) = 0;
        fn_80375EC0();
        return 1;
    }
    return 0;
}

s32 fn_803752B0(void *arg0) {
s32 fn_8022B2A0(s32,s32);
s32 fn_8022B43C(s32);
s32 fn_8022B49C(s32,s32);
s32 fn_8022C808(s32);
s32 fn_80375EA0(void);
void fn_80375EB0(void);
void fn_80375EC0(void);
s32 fn_80375ED8(void);
s32 fn_80375EE0(void);
s32 fn_8037AA3C(void*,s32);
void *p;
u32 t;
switch(M2C_FIELD(arg0,s32*,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
p=M2C_FIELD(arg0,void**,0x8c);
if(p) { if(!(M2C_FIELD(p,u32*,4)&0x20000000)) return fn_8037AA3C(arg0,10); }
else if(M2C_FIELD(arg0,s32*,0x88)) return 1;
M2C_FIELD(arg0,s32*,0x38)++;
case 1:
t=fn_80375EE0();
if((u32)fn_80375EA0()<=t) return fn_8037AA3C(arg0,10);
t=fn_80375EE0()+fn_80375ED8();
if((u32)fn_80375EA0()>t) { fn_80375EB0(); M2C_FIELD(arg0,s32*,0x38)++; }
else { fn_8037C364(M2C_FIELD(arg0,void**,0x30)); return 0; }
case 2:
if(M2C_FIELD(arg0,void**,0x8c)) {
if(M2C_FIELD(arg0,s32*,0x94)==-1) { fn_80375EC0(); return fn_8037AA3C(arg0,10); }
M2C_FIELD(arg0,s32*,0x88)=fn_8022B49C(M2C_FIELD(arg0,s32*,0x90),M2C_FIELD(arg0,s32*,0x94));
} else {
M2C_FIELD(arg0,s32*,0x88)=fn_8022B2A0(M2C_FIELD(arg0,s32*,0x20),M2C_FIELD(arg0,s32*,0x98));
if(!M2C_FIELD(arg0,s32*,0x88)) { fn_80375EC0(); return fn_8037AA3C(arg0,10); }
}
M2C_FIELD(arg0,s32*,0x38)++;
case 3:
if(!fn_8022B43C(M2C_FIELD(arg0,s32*,0x88))) {
if(fn_8022C808(M2C_FIELD(arg0,s32*,0x88))==4) {
fn_80375EC0();
return fn_8037AA3C(arg0,10);
}
return 0;
}
M2C_FIELD(arg0,u16*,0x16)=1;
return 1;
}
}

s32 fn_80375474(void) {
    return 1;
}

s32 fn_8037547C(void *arg0) {
    s32 fn_8037AA3C(void *, s32);
    s32 fn_8022C70C(s32);
    void *p;
    s32 size;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        p = M2C_FIELD(arg0, void **, 0x8C);
        if (p != NULL && !(M2C_FIELD(p, s32 *, 4) & 0x20000000)) {
            return fn_8037AA3C(arg0, 0xA);
        }
        if (M2C_FIELD(arg0, s32 *, 0x28) >= 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        size = fn_8022C70C(M2C_FIELD(arg0, s32 *, 0x88)) << 11;
        M2C_FIELD(arg0, s32 *, 0x28) = size;
        if (size < 0) {
            return fn_8037AA3C(arg0, 0xB);
        }
        return 1;
    }
}

s32 fn_80375530(void *arg0) {
    s32 fn_8037AA3C(void *, s32);
    M2C_UNK fn_80379EB8(void *, ...);
    M2C_UNK fn_8022C420(s32, u32, s32);
    extern u8 lbl_803D9E58[];
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        p = M2C_FIELD(arg0, void **, 0x8C);
        if (p != NULL) {
            if (!(M2C_FIELD(p, s32 *, 4) & 0x20000000)) {
                return fn_8037AA3C(arg0, 0xA);
            }
        } else {
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x7FF) {
                fn_80379EB8(lbl_803D9E58);
            }
            fn_8022C420(M2C_FIELD(arg0, s32 *, 0x88), (u32)(M2C_FIELD(arg0, s32 *, 0x50) + 0x7FF) >> 11, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        return 1;
    }
}

s32 fn_803755E0(void *arg0) {
s32 fn_8037AA3C(void *,s32);
M2C_UNK fn_80379EB8(void *,...);
void fn_8022BEFC(s32,u32,s32);
s32 fn_8022C808(s32);
extern u8 lbl_803D9E58[];
void *p;
switch(M2C_FIELD(arg0,s32 *,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
p=M2C_FIELD(arg0,void **,0x8C);
M2C_FIELD(arg0,s32 *,0x84)=2;
if(p) {
if(!(M2C_FIELD(p,u32 *,4)&0x20000000)) return fn_8037AA3C(arg0,10);
} else {
if(M2C_FIELD(arg0,u32 *,0x54)&0x7FF) fn_80379EB8(lbl_803D9E58+0x41);
fn_8022BEFC(M2C_FIELD(arg0,s32 *,0x88),(M2C_FIELD(arg0,u32 *,0x54)+0x7FF)>>11,M2C_FIELD(arg0,s32 *,0x4C));
}
M2C_FIELD(arg0,s32 *,0x38)++;
case 1:
switch(fn_8022C808(M2C_FIELD(arg0,s32 *,0x88))) {
default: M2C_FIELD(arg0,s32 *,0x84)=-1; return fn_8037AA3C(arg0,12);
case 1: M2C_FIELD(arg0,s32 *,0x84)=1; return 1;
case 2: M2C_FIELD(arg0,s32 *,0x84)=2; return 0;
case 3: M2C_FIELD(arg0,s32 *,0x84)=3; return 1;
case 4: M2C_FIELD(arg0,s32 *,0x84)=4; return fn_8037AA3C(arg0,12);
}
}
}

s32 fn_8037571C(void) {
    return 1;
}

s32 fn_80375724(void *arg0) {
s32 fn_8037AA3C(void *,s32);
void fn_8022BEFC(s32,u32,s32);
s32 fn_8022C808(s32);
s32 fn_8037A088(void *);
s32 fn_80379FB4(void *,u8 *,u32);
void *p=M2C_FIELD(arg0,void **,0x24);
void *child;
u32 size;
switch(M2C_FIELD(arg0,s32 *,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
child=M2C_FIELD(arg0,void **,0x8C);
if(child && !(M2C_FIELD(child,u32 *,4)&0x20000000)) return fn_8037AA3C(arg0,10);
M2C_FIELD(arg0,s32 *,0x84)=2;
M2C_FIELD(arg0,s32 *,0x38)=0;
if(M2C_FIELD(p,s32 *,0)==0) return 1;
size=fn_8037A088(M2C_FIELD(p,void **,0xC));
if(size==0) break;
if(size>M2C_FIELD(p,u32 *,8)) size=M2C_FIELD(p,u32 *,8);
if(size>M2C_FIELD(p,u32 *,0)) size=M2C_FIELD(p,u32 *,0);
M2C_FIELD(p,u32 *,0)-=size;
M2C_FIELD(p,u32 *,4)=size;
fn_8022BEFC(M2C_FIELD(arg0,s32 *,0x88),(size+0x7FF)>>11,(s32)((u8*)p+0x40));
M2C_FIELD(arg0,s32 *,0x38)++;
case 1:
switch(fn_8022C808(M2C_FIELD(arg0,s32 *,0x88))) {
default: M2C_FIELD(arg0,s32 *,0x84)=-1; return fn_8037AA3C(arg0,12);
case 1: M2C_FIELD(arg0,s32 *,0x84)=1; return 1;
case 2: M2C_FIELD(arg0,s32 *,0x84)=2; return 0;
case 3: M2C_FIELD(arg0,s32 *,0x84)=3;
fn_80379FB4(M2C_FIELD(p,void **,0xC),(u8*)p+0x40,M2C_FIELD(p,s32 *,4));
M2C_FIELD(arg0,s32 *,0x38)=0; break;
case 4: M2C_FIELD(arg0,s32 *,0x84)=4; return fn_8037AA3C(arg0,12);
}
}
return 0;
}

#pragma use_lmw_stmw off
s32 fn_803758C0(void *arg0) {
s32 fn_8022B2A0(s32,s32);
s32 fn_8022B43C(s32);
s32 fn_8022B49C(s32,s32);
s32 fn_8022C808(s32);
M2C_UNK fn_80248F78(void);
M2C_UNK fn_80248F7C(void);
void fn_80375EC0(void);
s32 fn_8037AA3C(void*,s32);
void *p;
switch(M2C_FIELD(arg0,s32*,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
p=M2C_FIELD(arg0,void**,0x8c);
if(p) { if(!(M2C_FIELD(p,u32*,4)&0x20000000)) return fn_8037AA3C(arg0,10); }
else if(M2C_FIELD(arg0,s32*,0x88)) return 1;
M2C_FIELD(arg0,s32*,0x38)++;
case 1:
if(M2C_FIELD(arg0,void**,0x8c)) {
if(M2C_FIELD(arg0,s32*,0x94)==-1) return fn_8037AA3C(arg0,10);
M2C_FIELD(arg0,s32*,0x88)=fn_8022B49C(M2C_FIELD(arg0,s32*,0x90),M2C_FIELD(arg0,s32*,0x94));
} else {
M2C_FIELD(arg0,s32*,0x88)=fn_8022B2A0(M2C_FIELD(arg0,s32*,0x20),0);
if(!M2C_FIELD(arg0,s32*,0x88)) return fn_8037AA3C(arg0,10);
}
M2C_FIELD(arg0,s32*,0x38)++;
case 2:
if(!fn_8022B43C(M2C_FIELD(arg0,s32*,0x88))) {
if(fn_8022C808(M2C_FIELD(arg0,s32*,0x88))==4) {
fn_80375EC0();
return fn_8037AA3C(arg0,10);
}
return 0;
}
M2C_FIELD(arg0,u16*,0x16)=1;
fn_80248F78();
fn_80248F7C();
return 1;
}
}
#pragma use_lmw_stmw reset

s32 fn_80375A10(void) {
    return 1;
}

#pragma cplusplus on
extern "C" void fn_80375A18(ObjVt18 *arg0) {
    arg0->s4();
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_80375A28(Obj *arg0) {
    arg0->slot8();
}
#pragma cplusplus reset

s32 fn_80375A38(void *arg0) {
s32 fn_8037AA3C(void *,s32);
M2C_UNK fn_80379EB8(void *,...);
void fn_8022BEFC(s32,u32,s32);
s32 fn_8022C808(s32);
M2C_UNK fn_80248F78();
M2C_UNK fn_80248F7C();
extern u8 lbl_803D9E58[];
void *p;
s32 ret=0;
switch(M2C_FIELD(arg0,s32 *,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
p=M2C_FIELD(arg0,void **,0x8C);
M2C_FIELD(arg0,s32 *,0x84)=2;
if(p) {
if(!(M2C_FIELD(p,u32 *,4)&0x20000000)) return fn_8037AA3C(arg0,10);
} else {
if(M2C_FIELD(arg0,u32 *,0x54)&0x7FF) fn_80379EB8(lbl_803D9E58+0x41);
fn_8022BEFC(M2C_FIELD(arg0,s32 *,0x88),(M2C_FIELD(arg0,u32 *,0x54)+0x7FF)>>11,M2C_FIELD(arg0,s32 *,0x4C));
}
M2C_FIELD(arg0,s32 *,0x38)++;
case 1:
switch(fn_8022C808(M2C_FIELD(arg0,s32 *,0x88))) {
default: M2C_FIELD(arg0,s32 *,0x84)=-1; return fn_8037AA3C(arg0,12);
case 1: M2C_FIELD(arg0,s32 *,0x84)=1; ret=1; break;
case 2: M2C_FIELD(arg0,s32 *,0x84)=2; break;
case 3: M2C_FIELD(arg0,s32 *,0x84)=3; ret=1; break;
case 4: M2C_FIELD(arg0,s32 *,0x84)=4; return fn_8037AA3C(arg0,12);
}
}
fn_80248F78();
fn_80248F7C();
return ret;
}

s32 fn_80375B8C(void) {
    return 1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80375B94(Init75B94 *arg0,s32 arg1) {
void *fn_8000D760(s32); void *fn_80375F08(void *); M2C_UNK fn_8037EEDC(void *,s32,s32);
M2C_UNK fn_80379EB8(void *,...); M2C_UNK strcpy(void *,s32);
void fn_803814D0(void *,s32,s32,s32); void fn_8022CDB0(void); void fn_80375EE8(void *,s32); void fn_80249358(void (*)(void *,s32),s32); void fn_8022FEB0(s32);
void *fn_8037CF7C(s32,s32); void fn_8028C410(void *); void fn_80229AA0(s32); void fn_803760F8(void);
struct {s32 n,m,k; void *memory;} cfg;

char *a=0,*b=0;
void *obj;
s32 n,m,k;
if(!arg0) return 0;
if(lbl_80570A58) {fn_80379EB8(lbl_803D9ED8); return 1;}
fn_8037EEDC(&init75B94,0,0x20); fn_8037EEDC(lbl_80510450,0,0x100); fn_8037EEDC(lbl_80510550,0,0x100);
lbl_80570A64=0; lbl_80570A68=0;
obj=fn_8000D760(0x1C); if(obj) obj=fn_80375F08(obj); lbl_80570A60=obj;
init75B94.a=arg0->a;
init75B94.b=arg0->b;
init75B94.enabled=arg0->enabled;
init75B94.memory=arg0->memory;
init75B94.n=arg0->n;
init75B94.m=arg0->m;
init75B94.k=arg0->k;
init75B94.flags=arg0->flags;
if(arg0->a) {strcpy((char *)lbl_80510450,(s32)arg0->a); a=(char *)lbl_80510450;}
if(arg0->b) {strcpy((char *)lbl_80510550,(s32)arg0->b); b=(char *)lbl_80510550;}
fn_803814D0(a,(s32)b,arg1,arg0->flags); fn_8022CDB0(); fn_80249358(fn_80375EE8,0); fn_8022FEB0(-1);
if(arg0->enabled) {
n=arg0->n; cfg.n=n; m=arg0->m; cfg.m=m; k=arg0->k; cfg.k=k;
if(arg0->memory) {cfg.memory=arg0->memory; lbl_80570A5C=1;}
else {lbl_80570A5C=0; cfg.memory=fn_8037CF7C(0x10D0+(n+1)*60+m*(k*48+76),0);
if(!cfg.memory) {fn_80379EB8(lbl_803D9ED8+0x1A); return 0;}
((Init75B94 *)(&init75B94))->memory=cfg.memory;
}
fn_8028C410(&cfg); fn_80229AA0(0);
} else ((Init75B94 *)(&init75B94))->memory=0;
if(arg1) fn_803760F8();
lbl_80570A58=1; lbl_8056FAC0=arg1; return 1;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_8022CEE0(void);
extern "C" void fn_80249608(void);
extern "C" void fn_80229AB8(void);
extern "C" void fn_8028B574(void);
extern "C" void fn_8037D0E8(s32, s32);
extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;
extern "C" void fn_80375DD0(void) {
    if (lbl_80570A58 != 0) {
        fn_8022CEE0();
        if (lbl_8056FAC0 != 0) {
            fn_80249608();
        }
        if (M2C_FIELD(lbl_80510650, s32 *, 0xC) != 0) {
            fn_80229AB8();
            fn_8028B574();
            if (lbl_80570A5C == 0) {
                fn_8037D0E8(M2C_FIELD(lbl_80510650, s32 *, 0xC), 0);
            }
        }
        lbl_80570A58 = 0;
        delete (DelObj10 *)lbl_80570A60;
        lbl_80570A60 = 0;
    }
}
#pragma cplusplus reset

void fn_80375E78(void) {
    M2C_UNK fn_80248F7C();
    void fn_80375FD8(void *);
    extern void *lbl_80570A60;
    fn_80375FD8(lbl_80570A60);
    fn_80248F7C();
}

s32 fn_80375EA0(void) {
    return M2C_FIELD(lbl_80510650, s32 *, 0x10);
}

void fn_80375EB0(void) {
    extern s32 lbl_80570A68;
    lbl_80570A68 += 1;
}

void fn_80375EC0(void) {
    extern s32 lbl_80570A68;
    s32 temp_r3;

    temp_r3 = lbl_80570A68;
    if (temp_r3 != 0) {
        lbl_80570A68 = temp_r3 - 1;
    }
}

s32 fn_80375ED8(void) {
    extern s32 lbl_80570A68;
    return lbl_80570A68;
}

s32 fn_80375EE0(void) {
    extern s32 lbl_80570A64;
    return lbl_80570A64;
}

void fn_80375EE8(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    extern char lbl_803D9ED8[];

    if (arg1 != 0) {
        fn_80379EB8(lbl_803D9ED8 + 0x49);
    }
}

void *fn_80375F08(void *arg0) {
    extern u8 lbl_804393E8[];
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804393E8;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}

void *fn_80375F40(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_804393E8[];
    extern u8 lbl_803DF4E0[];
    void *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804393E8;
        while ((p = M2C_FIELD(arg0, void **, 0x18)) != NULL) {
            M2C_FIELD(arg0, void **, 0x18) = M2C_FIELD(p, void **, 8);
            fn_8000D810(p);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80375FD8(void *arg0) {
    void fn_803763D4(void *);
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x18); p != NULL; p = M2C_FIELD(p, void **, 8)) {
        if (M2C_FIELD(p, void **, 0) != NULL) {
            fn_803763D4(M2C_FIELD(p, void **, 0));
        }
    }
}

s32 fn_80376020(void *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r3;
    void *temp_r3;

    var_r3 = 0;
    if (arg1 != 0) {
        temp_r3 = fn_8000D760(0xC);
        M2C_FIELD(temp_r3, s32 *, 0) = arg1;
        M2C_FIELD(temp_r3, void **, 8) = (void *) M2C_FIELD(arg0, void **, 0x18);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(temp_r3, s32 *, 4) = temp_r0;
        temp_r0_2 = temp_r0 + 1;
        M2C_FIELD(arg0, void **, 0x18) = temp_r3;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
        if (temp_r0_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x14) = 1;
        }
        var_r3 = M2C_FIELD(temp_r3, s32 *, 4);
    }
    return var_r3;
}

void fn_80376098(void *arg0, void *arg1) {
    M2C_UNK fn_8000D810(void *);
    void *var_r5;
    void *var_r6;

    if (arg1 != NULL) {
        var_r6 = M2C_FIELD(arg0, void **, 0x18);
        var_r5 = NULL;
        while (var_r6 != NULL) {
            if (M2C_FIELD(var_r6, void **, 4) == arg1) {
                if (var_r5 != NULL) {
                    M2C_FIELD(var_r5, void **, 8) = M2C_FIELD(var_r6, void **, 8);
                } else {
                    M2C_FIELD(arg0, void **, 0x18) = NULL;
                }
                fn_8000D810(var_r6);
                return;
            }
            var_r5 = var_r6;
            var_r6 = M2C_FIELD(var_r6, void **, 8);
        }
    }
}

s32 fn_803760F0(void) {
    extern s32 lbl_80570A6C;
    return lbl_80570A6C;
}

void fn_803760F8(void) {
    extern s32 lbl_80570A70;
    extern s32 lbl_80570A74;
    extern s32 lbl_80570A78;
    extern s32 lbl_80570A7C;
    lbl_80570A74 = 0;
    lbl_80570A70 = 0;
    lbl_80570A7C = 0;
    lbl_80570A78 = 0;
}

void *fn_80376110(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 lbl_804393F8[], lbl_803D9F30[];
    extern void *lbl_80570A60;
    void *fn_8037CF7C(s32, s32);
    s32 fn_8037BF84(void);
    s32 fn_8037CBC0();
    M2C_UNK fn_80379EB8(void *, ...);
    s32 strlen(s32);
    M2C_UNK strcpy(void *, s32);
    s32 size;
    void *buffer;
    s32 context;
    M2C_FIELD(arg0,u32*,0)=0x45534142;
    M2C_FIELD(arg0,s32*,8)=0;
    M2C_FIELD(arg0,s32*,12)=0;
    M2C_FIELD(arg0,u8**,16)=lbl_804393F8;
    M2C_FIELD(arg0,s32*,4)=0;
    if (arg3 != NULL && lbl_80570A60 != NULL) {
        M2C_FIELD(arg0,s32*,0x14)=0;
        M2C_FIELD(arg0,s32*,0x28)=M2C_FIELD(arg3,s32*,0);
        size=M2C_FIELD(arg3,s32*,4);
        M2C_FIELD(arg0,s32*,0x24)=size;
        buffer=M2C_FIELD(arg3,void**,8);
        if (buffer != NULL) {
            M2C_FIELD(arg0,void**,0x30)=buffer;
            M2C_FIELD(arg0,s32*,0x2C)=1;
        } else {
            M2C_FIELD(arg0,void**,0x30)=fn_8037CF7C(((size+1)*2+0x11A)&~3,0);
            M2C_FIELD(arg0,s32*,0x2C)=0;
        }
        context=fn_8037BF84();
        if (context==0) {
            fn_80379EB8(lbl_803D9F30);
            M2C_FIELD(arg0,u32*,4)|=0x40000000;
            return arg0;
        }
        if (fn_8037CBC0(context,(s32)arg0+0x20,arg1,arg2)==-1) {
            M2C_FIELD(arg0,u32*,4)|=0x40000000;
            return arg0;
        }
        buffer=fn_8037CF7C(strlen(arg1)+1,0);
        M2C_FIELD(arg0,void**,0x18)=buffer;
        strcpy(buffer,arg1);
        buffer=fn_8037CF7C(strlen(arg2)+1,0);
        M2C_FIELD(arg0,void**,0x1C)=buffer;
        strcpy(buffer,arg2);
        M2C_FIELD(arg0,s32*,0x34)=fn_80376020(lbl_80570A60,(s32)arg0);
    } else {
        M2C_FIELD(arg0,u32*,4)|=0x40000000;
    }
    return arg0;
}

void *fn_803762A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80376098(void *, void *);
    void fn_8037D0E8(s32, s32);
    extern void *lbl_80570A60;
    extern u8 lbl_804393F8[];
    extern u8 lbl_803DF4E0[];
    s32 temp;

    if (arg0 != NULL) {
        temp = M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804393F8;
        if (temp != 0 && M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
            fn_8037D0E8(temp, 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x18), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x1C), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x20), 0);
        }
        fn_80376098(lbl_80570A60, M2C_FIELD(arg0, void **, 0x34));
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma optimization_level 0
#pragma optimizewithasm off
void fn_8037638C(void *arg0) {
M2C_UNK fn_80229C04(s32,s32,s32,s32);
s32 a,b;u32 flags;
if(M2C_FIELD(arg0,u32*,4)&0x20000000)return;
flags=M2C_FIELD(arg0,u32*,4);
a=M2C_FIELD(arg0,s32*,0x20);
flags|=0x80000000;
b=M2C_FIELD(arg0,s32*,0x30);
flags&=~0x40000000;
M2C_FIELD(arg0,u32*,4)=flags;
fn_80229C04(M2C_FIELD(arg0,s32*,0x28),a,0,b);
}
#pragma optimization_level reset
s32 fn_803763C0(void *arg0) {
    return !(M2C_FIELD(arg0, s32 *, 4) & 0x80000000);
}

void fn_803763D4(void *arg0) {
    s32 fn_8022A338(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    M2C_UNK fn_80379D08(void *, ...);
    extern u8 lbl_803D9F30[];

    if (M2C_FIELD(arg0, u32 *, 4) & 0x80000000) {
        switch (fn_8022A338(M2C_FIELD(arg0, s32 *, 0x28))) {
        case 4:
            fn_80379EB8(lbl_803D9F30 + 0x1C, M2C_FIELD(arg0, s32 *, 0x28));
            M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x60000000;
            break;
        case 2:
            break;
        default:
            fn_80379D08(lbl_803D9F30 + 0x4F, M2C_FIELD(arg0, s32 *, 0x28));
            M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
            break;
        }
    }
}

void fn_80376478(void *arg0, u32 arg1) {
    M2C_FIELD(arg0, u8 *, 0) = arg1 >> 24;
    M2C_FIELD(arg0, u8 *, 1) = arg1 >> 16;
    M2C_FIELD(arg0, u8 *, 2) = arg1 >> 8;
    M2C_FIELD(arg0, u8 *, 3) = arg1;
    M2C_FIELD(arg0, u8 *, 4) = 0x29;
    M2C_FIELD(arg0, u8 *, 5) = 0x2F;
    M2C_FIELD(arg0, u8 *, 6) = 0;
}

#pragma dont_inline on
void fn_803764B0(u32 *arg0,void *fmt,...){
M2C_UNK fn_8021AC84(char *,void *,va_list);
M2C_UNK sprintf(char *,const char *,...);
s32 strlen(s32);
void fn_80379BA0(s32);
extern const char lbl_803D9FB8[];
va_list ap;
char buf[0x200];
u32 raw;
sprintf(buf,lbl_803D9FB8+2,0);
fn_80379BA0((s32)(buf+strlen((s32)buf)-9));
raw=*arg0;
fn_80376478(buf,((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
fn_80379BA0((s32)buf);
__builtin_va_info(&ap);
fn_8021AC84(buf,fmt,ap);
fn_80379BA0((s32)buf);
fn_80379BA0((s32)lbl_803D9FB8);
}

#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_803765CC(u32 *arg0,s32 arg1,void *fmt,...){
void fn_80379BA0(s32);
void fn_80379BCC(char *,s32);
M2C_UNK sprintf(char *,const char *,...);
s32 strlen(s32);
M2C_UNK fn_8021AC84(char *,void *,va_list);
extern const char lbl_803D9FB8[];
va_list ap;
char buf[0x200];
u32 v;
sprintf(buf,lbl_803D9FB8+2,0);
fn_80379BA0((s32)(buf+strlen((s32)buf)-9));
v=*arg0;
fn_80376478(buf,__rlwimi((v>>8)&0xff00,v,8,24,31)|__rlwimi((v<<8)&0xff0000,v,24,0,7));
fn_80379BA0((s32)buf);
fn_80379BCC(buf,arg1);
fn_80379BA0((s32)buf);
__builtin_va_info(&ap);
fn_8021AC84(buf,fmt,ap);
fn_80379BA0((s32)buf);
fn_80379BA0((s32)lbl_803D9FB8);
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

M2C_UNK fn_803766E8(void *arg0, void *arg1, s32 arg2) {
    u32 v;
    u8 c;
    u8 *p;
    s32 remaining;
    u32 offset;
    u32 delta;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v = *(u32 *)arg1;
    p = (u8 *)arg1 + 4;
    offset = 0;
    remaining = ((v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24)) - 4;
    while (remaining != 0 && (c = *p) != 0) {
        switch (c & 0xC0) {
        case 0x40:
            delta = c & 0x3F;
            remaining -= 1;
            p += 1;
            break;
        case 0x80:
            delta = ((c & 0x3F) << 8) | p[1];
            remaining -= 2;
            p += 2;
            break;
        case 0xC0:
            delta = ((c & 0x3F) << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
            remaining -= 4;
            p += 4;
            break;
        default:
            continue;
        }
        offset += delta << 2;
        v = *(u32 *)((u8 *)arg0 + offset);
        v = (v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24);
        if (arg2 != 0) {
            *(u32 *)((u8 *)arg0 + offset) = v + (u32)arg0;
        } else {
            *(u32 *)((u8 *)arg0 + offset) = v - (u32)arg0;
        }
    }
    return 1;
}

void fn_803767E8(void *arg0, void *arg1) {
    M2C_UNK fn_803766E8(void *, void *, s32);
    fn_803766E8(arg0, arg1, 1);
}

s32 fn_803767F0(void *arg0, void *arg1) {
    f32 fn_80377D60(s32, s32, void *, void *);
    M2C_UNK fn_80378884(void *, void *);
    u8 sp28[0x20];
    u8 sp8[0x20];

    fn_80378884(sp28, arg0);
    fn_80378884(sp8, arg1);
    return fn_80377D60(0, 0, sp28, sp8) <= M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD(arg1, f32 *, 0x20);
}

#pragma opt_common_subs off
s32 fn_8037686C(const CollSphere *arg0, const CollCapsule *arg1) {
 f32 fn_80377728(const void *,const void *);
   f32 fn_80377790();
 f32 fn_8037872C(const void *,const void *);
 M2C_UNK fn_80378884(void *,void *);
 extern const f32 lbl_805757B0, lbl_805757B4;
 f32 radius = arg0->radius + arg1->radius;
 f32 sp18[8], sp8[4], temp_f1;
 fn_80378884(sp18,(void *)arg1);
 if(fn_80377790((void *)arg0,sp18,sp8)<=radius) {
 temp_f1=fn_8037872C(sp8,sp18);
 if(temp_f1<lbl_805757B0) {
 if(fn_80377728(arg0,&arg1->start)<=radius) return 1;
 } else if(temp_f1<=lbl_805757B4) return 1;
 else if(fn_80377728(arg0,&arg1->end)<=radius) return 1;
 }
 return 0;
}
#pragma opt_common_subs reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_propagation on
#pragma opt_prologue on
#pragma scheduling reset
s32 fn_80376954(const f32 *arg0, const f32 *arg1)
{
  f32 fn_803A1194(void *);
  M2C_UNK fn_803A1100(f32 *, f32 *);
  f32 fn_803796EC(const void *, const void *);
  M2C_UNK fn_803A1010(void *, void *);
  f32 fn_80377790(void *, void *, f32 *);
  M2C_UNK fn_803A1240(void *, s32, s32);
  f32 fn_8039DF18(f32);
  extern const f32 lbl_805757B4;
  extern const f32 lbl_805757B8;
  f32 copy2[4];
  f32 copy1[4];
  f32 center[4];
  f32 mid[4];
  f32 delta[4];
  f32 axis1[4];
  f32 axis2[4];
  f32 axis3[4];
  f32 edge1[4];
  f32 edge2[4];
  f32 edge3[4];
  f32 extent[4];
  f32 hit[4];
  f32 len1;
  f32 len2;
  f32 len3;
  f32 d;
  f32 total;
  f32 projection;
  f32 az;
  f32 ay;
  f32 ax;
  f32 bz;
  f32 by;
  f32 bx;
  f32 cz;
  f32 cy;
  f32 cx;
  CopyCollisionVector((CollVec4 *) edge1, arg0[4] * lbl_805757B8, arg0[5] * lbl_805757B8, arg0[6] * lbl_805757B8, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) edge2, arg0[8] * lbl_805757B8, arg0[9] * lbl_805757B8, arg0[10] * lbl_805757B8, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) edge3, arg0[12] * lbl_805757B8, arg0[13] * lbl_805757B8, arg0[14] * lbl_805757B8, lbl_805757B4);
  len1 = fn_803A1194(edge1);
  len2 = fn_803A1194(edge2);
  len3 = fn_803A1194(edge3);
  CopyCollisionVector((CollVec4 *) center, ((arg0[12] + (arg0[4] + arg0[8])) / 2.0f) + arg0[0], ((arg0[13] + (arg0[5] + arg0[9])) / 2.0f) + arg0[1], ((arg0[14] + (arg0[6] + arg0[10])) / 2.0f) + arg0[2], lbl_805757B4);
  CopyCollisionVector((CollVec4 *) mid, (arg1[0] + arg1[4]) / 2.0f, (arg1[1] + arg1[5]) / 2.0f, (arg1[2] + arg1[6]) / 2.0f, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) extent, (arg1[4] - arg1[0]) / 2.0f, (arg1[5] - arg1[1]) / 2.0f, (arg1[6] - arg1[2]) / 2.0f, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) delta, mid[0] - center[0], mid[1] - center[1], mid[2] - center[2], lbl_805757B4);
  fn_803A1100(axis1, ((f32 *) arg0) + 4);
  fn_803A1100(axis2, ((f32 *) arg0) + 8);
  fn_803A1100(axis3, ((f32 *) arg0) + 12);
  d = fn_803796EC(axis1, delta);
  projection = fn_803796EC(axis1, extent);
  if (d > (projection + (len1 + arg1[8])))
  {
    return 0;
  }
  d = fn_803796EC(axis2, delta);
  projection = fn_803796EC(axis2, extent);
  if (d > (projection + (len2 + arg1[8])))
  {
    return 0;
    if (arg0 && arg0)
    {
    }
  }
  d = fn_803796EC(axis3, delta);
  projection = fn_803796EC(axis3, extent);
  if (d > (projection + (len3 + arg1[8])))
  {
    return 0;
  }
  fn_803A1010(copy1, (void *) arg1);
  fn_803A1010(copy2, extent);
  fn_80377790(center, copy1, hit);
  fn_803A1240(axis1, (s32) hit, (s32) center);
  fn_803A1100(axis1, axis1);
  d = fn_8039DF18((axis1[2] * delta[2]) + ((axis1[0] * delta[0]) + (axis1[1] * delta[1])));
  return !(d > (arg1[8] + (fn_803796EC(edge3, axis1) + (fn_803796EC(edge1, axis1) + fn_803796EC(edge2, axis1)))));
}
#pragma pop

s32 fn_80376CE4(f32 *arg0,f32 *arg1) {
M2C_UNK fn_803A1100(f32 *,f32 *);
extern const f32 lbl_805757B0,lbl_805757B8;
f32 d[4],q[4],a[4],b[4],c[4];
f32 total=lbl_805757B0;
f32 x,y,z,t;
fn_803A1100(a,arg0+4);
fn_803A1100(b,arg0+8);
fn_803A1100(c,arg0+12);
d[0]=arg1[0]-((arg0[12]+(arg0[4]+arg0[8]))/2.0f+arg0[0]);
d[1]=arg1[1]-((arg0[13]+(arg0[5]+arg0[9]))/2.0f+arg0[1]);
d[2]=arg1[2]-((arg0[14]+(arg0[6]+arg0[10]))/2.0f+arg0[2]);
q[0]=a[2]*d[2]+(a[0]*d[0]+a[1]*d[1]);
q[1]=b[2]*d[2]+(b[0]*d[0]+b[1]*d[1]);
q[2]=c[2]*d[2]+(c[0]*d[0]+c[1]*d[1]);
x=fn_8039DF20(arg0[6]*arg0[6]+(arg0[4]*arg0[4]+arg0[5]*arg0[5]))/2.0f;
y=fn_8039DF20(arg0[10]*arg0[10]+(arg0[8]*arg0[8]+arg0[9]*arg0[9]))/2.0f;
z=fn_8039DF20(arg0[14]*arg0[14]+(arg0[12]*arg0[12]+arg0[13]*arg0[13]))/2.0f;
if(q[0]<-x) {t=q[0]+x;total+=t*t;} else if(q[0]>x) {t=q[0]-x;total+=t*t;}
if(q[1]<-y) {t=q[1]+y;total+=t*t;} else if(q[1]>y) {t=q[1]-y;total+=t*t;}
if(q[2]<-z) {t=q[2]+z;total+=t*t;} else if(q[2]>z) {t=q[2]-z;total+=t*t;}
return fn_8039DF20(total)<=arg1[4];
}

s32 fn_80376F40(CollVec4 *arg0, CollSphere *arg1) {
f32 fn_80377728(const void *,const void *);
f32 fn_803778A8();
void fn_8037860C(s32,s32);
s32 fn_803788CC(void *,void *);
void fn_803793C8(void *,const void *,const void *,const void *);
f32 fn_803A10FC(f32 *,f32 *);
M2C_UNK fn_803A1100(f32 *,f32 *);
M2C_UNK fn_803A1240(void *,s32,s32);
extern const f32 lbl_805757B0;
CollVec4 normals[6];
CollVec4 triangle[3];
CollVec4 plane[2];
CollVec4 distances;
CollVec4 delta;
CollVec4 hit;
CollVec4 *normal;
CollVec4 *dotNormal;
f32 *distance;
s32 face;
s32 i;
s32 inside=0;
CollVec4 *vertex=arg0;
f32 d;
distances.z=lbl_805757B0; distances.y=lbl_805757B0; distances.x=lbl_805757B0;
for(i=0;i<8;i++,vertex++) {
 if(fn_80377728(vertex,arg1)<=arg1->radius)return 1;
}
normal=normals; dotNormal=normal; distance=&distances.x;
for(face=0;face<6;face++,normal++,dotNormal++) {
if(face==0)fn_803793C8(triangle,arg0+0,arg0+1,arg0+2);
if(face==1)fn_803793C8(triangle,arg0+4,arg0+6,arg0+5);
if(face==2)fn_803793C8(triangle,arg0+0,arg0+4,arg0+1);
if(face==3)fn_803793C8(triangle,arg0+2,arg0+6,arg0+3);
if(face==4)fn_803793C8(triangle,arg0+0,arg0+3,arg0+4);
if(face==5)fn_803793C8(triangle,arg0+1,arg0+5,arg0+2);
fn_8037860C((s32)normal,(s32)triangle);
fn_803A1100(&normal->x,&normal->x);
fn_803A1240(&delta,(s32)arg1,(s32)triangle);
if(fn_803A10FC(&delta.x,&dotNormal->x)<lbl_805757B0) {
 inside++;
 if(inside==6)return 1;
} else {
 plane[0].x=triangle[0].x;plane[0].y=triangle[0].y;plane[0].z=triangle[0].z;
 plane[1].x=normal->x;plane[1].y=normal->y;plane[1].z=normal->z;
 d=fn_803778A8((f32*)arg1,(f32*)plane,(s32)&hit);
 *distance=d;
 if((f32)(f64)d>arg1->radius)return 0;
 distance++;
 if(fn_803788CC(&hit,triangle))return 1;
if(face==0)fn_803793C8(triangle,arg0+0,arg0+3,arg0+2);
if(face==1)fn_803793C8(triangle,arg0+4,arg0+6,arg0+7);
if(face==2)fn_803793C8(triangle,arg0+1,arg0+5,arg0+4);
if(face==3)fn_803793C8(triangle,arg0+3,arg0+7,arg0+6);
if(face==4)fn_803793C8(triangle,arg0+3,arg0+4,arg0+7);
if(face==5)fn_803793C8(triangle,arg0+2,arg0+6,arg0+5);
 if(fn_803788CC(&hit,triangle))return 1;
}
}
return arg1->radius*arg1->radius >= distances.z*distances.z+(distances.x*distances.x+distances.y*distances.y);
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 fn_80377264(CollVec4 *arg0, CollCapsule *arg1) {
f32 fn_80377728(const void*,const void*);
void fn_8037860C(s32,s32);
s32 fn_80378D00(void*,void*,f32*);
void fn_803793C8(void*,const void*,const void*,const void*);
M2C_UNK fn_8039EBFC(void*,s32,s32);
f32 fn_803A10FC(f32*,f32*);
M2C_UNK fn_803A1240(void*,s32,s32);
void fn_803A12B0(void*,void*,f32);
extern const f32 lbl_805757B0,lbl_805757BC,lbl_805757C0;
CollVec4 normals[6];
CollVec4 edges[6];
CollVec4 triangle[3];
s32 a[12]={0,0,0,1,0,3,1,2,2,3,4,4};
s32 b[12]={1,2,1,4,3,4,2,5,3,6,5,6};
s32 c[12]={2,3,4,5,4,7,5,6,6,7,6,7};
CollVec4 segment[2];
CollVec4 delta[2];
f32 sphere[5];
f32 distance;
s32 i;
CollVec4 *edge,*normal,*dotNormal;
s32 j;
CollVec4 *edge2,*normal2,*dotNormal2;
s32 k;
if(fn_80377728(arg1,&arg1->end)<lbl_805757BC){
fn_8039EBFC(&sphere,(s32)arg1,16);sphere[4]=arg1->radius;
return fn_80376F40(arg0,(CollSphere*)sphere);
}
{
f32 ez,ey,ex,z,y,x;
x=arg1->start.x;y=arg1->start.y;z=arg1->start.z;
ex=arg1->end.x;ey=arg1->end.y;ez=arg1->end.z;
*(volatile f32*)&segment[0].x=x;*(volatile f32*)&segment[0].y=y;*(volatile f32*)&segment[0].z=z;
*(volatile f32*)&segment[1].x=ex;*(volatile f32*)&segment[1].y=ey;*(volatile f32*)&segment[1].z=ez;
}
for(i=0;i<12;i++){
fn_803793C8(triangle,arg0+a[i],arg0+b[i],arg0+c[i]);
fn_80378D00(segment,triangle,&distance);
if(distance<=arg1->radius)return 1;
}
for(i=0;i<12;i+=2){
fn_803793C8(triangle,arg0+a[i],arg0+b[i],arg0+c[i]);
fn_8037860C((s32)&normals[i/2],(s32)triangle);
}
fn_803A1240(&delta[0],(s32)arg1,(s32)arg0);
fn_803A1240(&edges[0],(s32)(arg0+4),(s32)arg0);
fn_803A1240(&edges[1],(s32)(arg0+3),(s32)arg0);
fn_803A1240(&edges[2],(s32)(arg0+1),(s32)arg0);
normal=normals;dotNormal=normal;edge=edges;
for(j=0;j<3;j++,edge++,normal++,dotNormal++){
if(fn_803A10FC(&normal->x,&edge->x)<lbl_805757B0){
dotNormal->x*=lbl_805757C0;dotNormal->y*=lbl_805757C0;dotNormal->z*=lbl_805757C0;
}
if(fn_803A10FC(&normal->x,&delta[0].x)<lbl_805757B0)return 0;
}
fn_803A1240(&delta[1],(s32)arg1,(s32)(arg0+6));
fn_803A1240(&edges[3],(s32)(arg0+7),(s32)(arg0+6));
fn_803A1240(&edges[4],(s32)(arg0+5),(s32)(arg0+6));
fn_803A1240(&edges[5],(s32)(arg0+2),(s32)(arg0+6));
normal2=normals+3;dotNormal2=normal2;edge2=edges+3;
for(k=3;k<6;k++,edge2++,normal2++,dotNormal2++){
if(fn_803A10FC(&normal2->x,&edge2->x)<lbl_805757B0)fn_803A12B0(dotNormal2,dotNormal2,lbl_805757C0);
if(fn_803A10FC(&normal2->x,&delta[1].x)<lbl_805757B0)return 0;
}
return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

void fn_8037771C(s32 arg0, s32 arg1) {
    s32 fn_80379434();
    fn_80379434(arg0 + 0x10, arg1 + 0x10);
}

f32 fn_80377728(const void *arg0, const void *arg1) {
    f32 dx, dy, dz;

    dx = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    dy = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    dz = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    return fn_8039DF20(dx * dx + dy * dy + dz * dz);
}

f32 fn_8037775C(const void *arg0, const void *arg1) {
    f32 dx, dy, dz;

    dx = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    dy = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    dz = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    return dx * dx + dy * dy + dz * dz;
}

#pragma push
#pragma cplusplus on
#pragma inline all
#pragma inline_max_size 1000
static inline f32 DeltaLenSq2(const void *a, const void *b, f32 *delta) {
 const f32 *p=(const f32*)a,*q=(const f32*)b;
 f32 y=p[1]-q[1];
 f32 x=p[0]-q[0];
 f32 z=p[2]-q[2];
 delta[1]=y; delta[0]=x; delta[2]=z;
 return delta[2]*delta[2]+(delta[0]*delta[0]+delta[1]*delta[1]);
}
#pragma scheduling on
#pragma opt_prologue on
extern "C" f32 fn_80377790(void *a,void *b,f32 *arg2) {
 f32 *arg1=(f32*)b;
 M2C_UNK fn_803A1100(f32 *,f32 *);
 f32 fn_803A10FC(f32 *,f32 *);
 extern const f32 lbl_805757B4,lbl_805757B0,lbl_805757C4;
 f32 delta[4],dir[4];
 f32 len,dot,result;
 f32 x,y,z;
 len=DeltaLenSq(a,b,delta);
 delta[3]=lbl_805757B4;
 fn_803A1100(dir,arg1+4);
 dot=fn_803A10FC(delta,dir);
 result=len-(f32)(dot*dot);
 if(result>lbl_805757C4) result=fn_8039DF20(result);
 else result=lbl_805757B0;
 if(!arg2) return result;
 z=dir[2]*dot+arg1[2]; y=dir[1]*dot+arg1[1]; x=dir[0]*dot+arg1[0];
 arg2[1]=y; arg2[0]=x; arg2[2]=z;
 arg2[3]=lbl_805757B4;
 return result;
}
#pragma pop

#pragma push
#pragma opt_propagation off
f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out) {
f32 fn_8039DF18(f32);
extern const f32 lbl_805757B4, lbl_805757BC;
f32 dir[4], delta[4], point[4];
f32 length, distance;
f32 nx, ny, nz, dx, dy, dz;
length=fn_8039DF20(arg1[4]*arg1[4]+arg1[5]*arg1[5]+arg1[6]*arg1[6]);
nz=arg1[6]/length; ny=arg1[5]/length; nx=arg1[4]/length;
dir[0]=nx; dir[1]=ny; dir[2]=nz; dir[3]=lbl_805757B4;
dz=arg0[2]-arg1[2]; dx=arg0[0]-arg1[0]; dy=arg0[1]-arg1[1];
delta[0]=dx; delta[1]=dy; delta[2]=dz; delta[3]=lbl_805757B4;
distance=__fabsf(dir[0]*delta[0]+dir[1]*delta[1]+dir[2]*delta[2]);
if(out) {
point[0]=dir[0]*distance+arg0[0]; point[1]=dir[1]*distance+arg0[1]; point[2]=dir[2]*distance+arg0[2]; point[3]=lbl_805757B4;
if(fn_8039DF18(arg1[4]*(point[0]-arg1[0])+arg1[5]*(point[1]-arg1[1])+arg1[6]*(point[2]-arg1[2]))<lbl_805757BC) {
f32 w,x,y,z;
z=point[2]; y=point[1]; x=point[0]; w=lbl_805757B4;
out->x=x; out->y=y; out->z=z; out->w=w;
} else {
f32 z,y,x;
z=-dir[2]*distance+arg0[2];
y=-dir[1]*distance+arg0[1];
x=-dir[0]*distance+arg0[0];
out->w=lbl_805757B4;
out->y=y;
out->x=x;
out->z=z;
}
}
return distance;
}
#pragma pop

#pragma opt_common_subs off
f32 fn_80377A4C(const f32 *arg0, f32 *arg1, f32 *arg2) {
    M2C_UNK fn_803A1100(f32 *, f32 *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_8039DF18(f32);
    f32 fn_803778A8();
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
    extern const f32 lbl_805757BC;
    f32 sp8[3];
    f32 d0;
    f32 d1;
    f32 d2;
    f32 t;
    f32 y;
    f32 z;
    f32 x;

    fn_803A1100(sp8, arg1 + 4);
    d0 = fn_803A10FC(sp8, arg1);
    d1 = fn_803A10FC(sp8, (f32*)arg0);
    d2 = fn_803A10FC(sp8, (f32*)arg0 + 4);
    if (fn_8039DF18(d2) < lbl_805757BC) {
        return fn_803778A8((f32*)arg0, arg1, 0);
    }
    if (arg2 != NULL) {
        t = (d0 - d1) / d2;
        x = M2C_FIELD(arg0, f32 *, 0x18) * t + M2C_FIELD(arg0, f32 *, 0x8);
        z = M2C_FIELD(arg0, f32 *, 0x14) * t + M2C_FIELD(arg0, f32 *, 0x4);
        y = M2C_FIELD(arg0, f32 *, 0x10) * t + M2C_FIELD(arg0, f32 *, 0x0);
        M2C_FIELD(arg2, f32 *, 0xC) = lbl_805757B4;
        M2C_FIELD(arg2, f32 *, 0x8) = x;
        M2C_FIELD(arg2, f32 *, 0x0) = y;
        M2C_FIELD(arg2, f32 *, 0x4) = z;
    }
    return lbl_805757B0;
}
#pragma opt_common_subs reset
f32 fn_80377B68(f32 *arg0, f32 *arg1, f32 *arg2) {
    s32 fn_80379434();
    M2C_UNK fn_803A1018(s32, void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
    f32 m[3][3];
    f32 inv[2][2];
    f32 d0;
    f32 d1;
    f32 det;

    if (fn_80379434((s32)(arg0 + 4), (s32)(arg1 + 4)) != 0) {
        if (arg2 != NULL) {
            arg2[0] = lbl_805757B0;
            arg2[1] = lbl_805757B0;
            arg2[2] = lbl_805757B0;
            arg2[3] = lbl_805757B4;
            arg2[4] = lbl_805757B0;
            arg2[5] = lbl_805757B0;
            arg2[6] = lbl_805757B0;
            arg2[7] = lbl_805757B4;
        }
        return fn_803778A8(arg0, arg1, 0);
    }
    if (arg2 != NULL) {
        fn_803A1018((s32)(arg2 + 4), arg0 + 4, arg1 + 4);
        d0 = fn_803A10FC(arg0, arg0 + 4);
        d1 = fn_803A10FC(arg1, arg1 + 4);
        m[0][0] = arg0[4];
        m[0][1] = arg0[5];
        m[0][2] = arg0[6];
        m[1][0] = arg1[4];
        m[1][1] = arg1[5];
        m[1][2] = arg1[6];
        m[2][0] = arg2[4];
        m[2][1] = arg2[5];
        m[2][2] = arg2[6];
        det = m[2][2] * (m[0][0] * m[1][1]) + m[2][0] * (m[0][1] * m[1][2]) + m[2][1] * (m[0][2] * m[1][0])
            - m[2][0] * (m[0][2] * m[1][1]) - m[2][2] * (m[0][1] * m[1][0]) - m[2][1] * (m[0][0] * m[1][2]);
        inv[0][0] = (m[1][1] * m[2][2] - m[2][1] * m[1][2]) / det;
        inv[0][1] = -(m[0][1] * m[2][2] - m[2][1] * m[0][2]) / det;
        inv[1][0] = -(m[1][0] * m[2][2] - m[2][0] * m[1][2]) / det;
        inv[1][1] = (m[0][0] * m[2][2] - m[2][0] * m[0][2]) / det;
        arg2[2] = lbl_805757B0;
        arg2[0] = d0 * inv[0][0] + d1 * inv[0][1];
        arg2[1] = d0 * inv[1][0] + d1 * inv[1][1];
    }
    return lbl_805757B0;
}

f32 fn_80377D60(s32 out0, s32 out1, void *line0, void *line1) {
f32 fn_803787CC(void *,void *,void *);
f32 fn_8037872C(const void *,const void *);
f32 fn_80377728(const void *,const void *);
f32 fn_80377790();
s32 fn_80379434();
f32 fn_8039DF18(f32);
M2C_UNK fn_803A1010(void *,void *);
f32 fn_803A10FC(f32 *,f32 *);
M2C_UNK fn_803A1240(void *,s32,s32);
M2C_UNK fn_803A11D0(f32 *,void *,void *);
M2C_UNK fn_8039EBFC(void *,s32,s32);
void fn_803A12B0(void *,void *,f32);
extern const f32 lbl_805757B0,lbl_805757B4,lbl_805757BC,lbl_805757C0;
 f32 *arg3=line1,*arg2=line0,*arg1=(f32*)out1,*arg0=(f32*)out0;
    f32 sp88[8],sp68[8],sp58[4],sp48[4],sp38[4],sp28[4],sp18[4],sp8[4];
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f27;
    f32 temp_f27_2;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f1;

    fn_803A1010(sp88, arg2);
    fn_803A1010((sp88+4), arg2 + 4);
    fn_803A1010(sp68, arg3);
    fn_803A1010((sp68+4), arg3 + 4);
    if (fn_803A10FC((sp88+4), (sp68+4)) < lbl_805757B0) {
        temp_f4 = sp68[0] + sp68[4];
        temp_f2 = sp68[1] + sp68[5];
        sp68[0] = temp_f4;
        sp68[1] = temp_f2;
        sp68[2] += sp68[6];
        fn_803A12B0((sp68+4), (sp68+4), lbl_805757C0);
    }
    fn_803A1240(sp58, (s32)sp68, (s32)sp88);
    fn_803A1240(sp48, (s32)sp88, (s32)sp68);
    temp_f28 = fn_803A10FC(sp48, (sp68+4));
    temp_f29 = fn_803A10FC((sp88+4), (sp88+4));
    temp_f30 = fn_803A10FC((sp88+4), (sp68+4));
    temp_f1 = fn_803A10FC((sp68+4), (sp68+4));
    if (temp_f29 < lbl_805757BC) {
        if (temp_f1 < lbl_805757BC) {
            if (arg0 != NULL) {
                arg0[0] = sp88[0];
                arg0[1] = sp88[1];
                arg0[2] = sp88[2];
                arg0[3] = sp88[3];
            }
            if (arg1 != NULL) {
                arg1[0] = sp68[0];
                arg1[1] = sp68[1];
                arg1[2] = sp68[2];
                arg1[3] = sp68[3];
            }
            return fn_80377728(sp88, sp68);
        }
        var_f1 = fn_803787CC(arg1, sp88, sp68);
        if (arg0 != NULL) {
            arg0[0] = sp88[0];
            arg0[1] = sp88[1];
            arg0[2] = sp88[2];
            arg0[3] = sp88[3];
        }
        return var_f1;
    }
    if (temp_f1 < lbl_805757BC) {
        var_f1 = fn_803787CC(arg0, sp68, sp88);
        if (arg1 != NULL) {
            arg1[0] = sp68[0];
            arg1[1] = sp68[1];
            arg1[2] = sp68[2];
            arg1[3] = sp68[3];
        }
        return var_f1;
    }
    temp_f27 = (temp_f29 * temp_f1) - (temp_f30 * temp_f30);
    if ((fn_80379434((s32)(sp88+4), (s32)(sp68+4)) != 0) || (fn_8039DF18(temp_f27) < lbl_805757BC)) {
        temp_f1_2 = fn_803A10FC(sp58, (sp88+4)) / temp_f29;
        temp_f2_2 = temp_f28 / temp_f1;

        if (lbl_805757B0 <= temp_f1_2 && temp_f1_2 <= lbl_805757B4) {
            fn_803A12B0((sp88+4), (sp88+4), temp_f1_2);
            fn_803A11D0(sp38, sp88, (sp88+4));
            fn_8039EBFC(sp28, (s32)sp68, 0x10);
        } else {

            if (lbl_805757B0 <= temp_f2_2 && temp_f2_2 <= lbl_805757B4) {
                fn_803A12B0((sp68+4), (sp68+4), temp_f2_2);
                fn_8039EBFC(sp38, (s32)sp88, 0x10);
                fn_803A11D0(sp28, sp68, (sp68+4));
            } else if (temp_f1_2 < lbl_805757B0) {
                fn_8039EBFC(sp38, (s32)sp88, 0x10);
                fn_803A11D0(sp28, sp68, (sp68+4));
            } else if (temp_f1_2 > lbl_805757B4) {
                fn_803A11D0(sp38, sp88, (sp88+4));
                fn_8039EBFC(sp28, (s32)sp68, 0x10);
            }
        }
    } else {
        temp_f1_3 = fn_803A10FC(sp48, (sp88+4));
        temp_f1_4 = ((temp_f28 * temp_f30) - (temp_f1_3 * temp_f1)) / temp_f27;
        temp_f28 = ((temp_f28 * temp_f29) - (temp_f1_3 * temp_f30)) / temp_f27;
        if (temp_f1_4 < lbl_805757B0) {
            fn_803A1010(sp38, sp88);
            fn_80377790(sp38, sp68, sp28);
            temp_f1_5 = fn_8037872C(sp28, sp68);
            if (temp_f1_5 < lbl_805757B0) {
                fn_803A1010(sp28, sp68);
                fn_80377790(sp28, sp88, sp38);
                temp_f1_6 = fn_8037872C(sp38, sp88);
                if (temp_f1_6 < lbl_805757B0) {
                    fn_803A1010(sp38, sp88);
                } else {

                    if (temp_f1_6 <= lbl_805757B4) {
                        fn_803A12B0(sp18, (sp88+4), temp_f1_6);
                        fn_803A11D0(sp38, sp88, sp18);
                    } else if (temp_f1_6 > lbl_805757B4) {
                        fn_803A11D0(sp38, sp88, (sp88+4));
                    }
                }
            } else {

                if (temp_f1_5 <= lbl_805757B4) {
                    fn_803A12B0(sp8, (sp68+4), temp_f1_5);
                    fn_803A11D0(sp28, sp68, sp8);
                } else {
                    fn_803A11D0(sp28, sp68, (sp68+4));
                    fn_80377790(sp28, sp88, sp38);
                    temp_f1_7 = fn_8037872C(sp38, sp88);
                    if (temp_f1_7 < lbl_805757B0) {
                        fn_803A1010(sp38, sp88);
                    } else {

                        if (temp_f1_7 <= lbl_805757B4) {
                            fn_803A12B0(sp18, (sp88+4), temp_f1_7);
                            fn_803A11D0(sp38, sp88, sp18);
                        } else if (temp_f1_7 > lbl_805757B4) {
                            fn_803A11D0(sp38, sp88, (sp88+4));
                        }
                    }
                }
            }
        } else {

            if (temp_f1_4 <= lbl_805757B4) {
                fn_803A12B0(sp18, (sp88+4), temp_f1_4);
                fn_803A11D0(sp38, sp88, sp18);
                if (temp_f28 < lbl_805757B0) {
                    fn_803A1010(sp28, sp68);
                    fn_80377790(sp28, sp88, sp38);
                    temp_f1_8 = fn_8037872C(sp38, sp88);
                    if (temp_f1_8 < lbl_805757B0) {
                        fn_803A1010(sp38, sp88);
                    } else {

                        if (temp_f1_8 <= lbl_805757B4) {
                            fn_803A12B0(sp18, (sp88+4), temp_f1_8);
                            fn_803A11D0(sp38, sp88, sp18);
                        } else {
                            fn_803A11D0(sp38, sp88, (sp88+4));
                        }
                    }
                } else {

                    if (temp_f28 <= lbl_805757B4) {
                        fn_803A12B0(sp8, (sp68+4), temp_f28);
                        fn_803A11D0(sp28, sp68, sp8);
                    } else {
                        fn_803A11D0(sp28, sp68, (sp68+4));
                        fn_80377790(sp28, sp88, sp38);
                        temp_f1_9 = fn_8037872C(sp38, sp88);
                        if (temp_f1_9 < lbl_805757B0) {
                            fn_803A1010(sp38, sp88);
                        } else {

                            if (temp_f1_9 <= lbl_805757B4) {
                                fn_803A12B0(sp18, (sp88+4), temp_f1_9);
                                fn_803A11D0(sp38, sp88, sp18);
                            } else {
                                fn_803A11D0(sp38, sp88, (sp88+4));
                            }
                        }
                    }
                }
            } else {
                fn_803A11D0(sp38, sp88, (sp88+4));
                fn_80377790(sp38, sp68, sp28);
                temp_f1_10 = fn_8037872C(sp28, sp68);
                if (temp_f1_10 < lbl_805757B0) {
                    fn_803A1010(sp28, sp68);
                    fn_80377790(sp28, sp88, sp38);
                    temp_f1_11 = fn_8037872C(sp38, sp88);
                    if (temp_f1_11 < lbl_805757B0) {
                        fn_803A1010(sp38, sp88);
                    } else {

                        if (temp_f1_11 <= lbl_805757B4) {
                            fn_803A12B0(sp18, (sp88+4), temp_f1_11);
                            fn_803A11D0(sp38, sp88, sp18);
                        } else {
                            fn_803A11D0(sp38, sp88, (sp88+4));
                        }
                    }
                } else {

                    if (temp_f1_10 <= lbl_805757B4) {
                        fn_803A12B0(sp8, (sp68+4), temp_f1_10);
                        fn_803A11D0(sp28, sp68, sp8);
                    } else {
                        fn_803A11D0(sp28, sp68, (sp68+4));
                        fn_80377790(sp28, sp88, sp38);
                        temp_f1_12 = fn_8037872C(sp38, sp88);
                        if (temp_f1_12 < lbl_805757B0) {
                            fn_803A1010(sp38, sp88);
                        } else {

                            if (temp_f1_12 <= lbl_805757B4) {
                                fn_803A12B0(sp18, (sp88+4), temp_f1_12);
                                fn_803A11D0(sp38, sp88, sp18);
                            } else {
                                fn_803A11D0(sp38, sp88, (sp88+4));
                            }
                        }
                    }
                }
            }
        }
    }
    temp_f27_2 = fn_80377728(sp38, sp28);
    if (arg0 != NULL) {
        fn_803A1010(arg0, sp38);
    }
    if (arg1 != NULL) {
        fn_803A1010(arg1, sp28);
    }
    var_f1 = temp_f27_2;
    return var_f1;
}

void fn_8037860C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1018(s32, void *, void *);
    M2C_UNK fn_803A1240(void *, s32, s32);
    u8 sp18[0x10];
    u8 sp8[0x10];

    fn_803A1240(sp18, arg1 + 0x10, arg1);
    fn_803A1240(sp8, arg1 + 0x20, arg1);
    fn_803A1018(arg0, sp18, sp8);
}

void fn_80378670(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 ax, ay, az;
    f32 bx, by, bz;

    ax = arg2[0] - arg1[0];
    bx = arg3[0] - arg1[0];
    ay = arg2[1] - arg1[1];
    by = arg3[1] - arg1[1];
    az = arg2[2] - arg1[2];
    bz = arg3[2] - arg1[2];
    arg0[0] = (ay * bz) - (az * by);
    arg0[1] = (az * bx) - (ax * bz);
    arg0[2] = (ax * by) - (ay * bx);
}

void fn_803786D4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    M2C_UNK fn_803A1240(void *, s32, s32);

    fn_8039EBFC(arg0, arg1, 0x10);
    fn_803A1240((u8 *)arg0 + 0x10, arg2, arg1);
}

f32 fn_8037872C(const void *arg0, const void *arg1) {
    f32 temp_f2;

    temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
    if (__fabsf(temp_f2) >= __fabsf(M2C_FIELD(arg1, f32 *, 0x14)) && __fabsf(temp_f2) >= __fabsf(M2C_FIELD(arg1, f32 *, 0x18))) {
        return (M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0)) / temp_f2;
    }
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x14);
    if (__fabsf(temp_f2) >= __fabsf(M2C_FIELD(arg1, f32 *, 0x10)) && __fabsf(temp_f2) >= __fabsf(M2C_FIELD(arg1, f32 *, 0x18))) {
        return (M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4)) / temp_f2;
    }
    return (M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8)) / M2C_FIELD(arg1, f32 *, 0x18);
}

#pragma dont_inline on
f32 fn_803787CC(void *arg0, void *arg1, void *arg2) {
    f32 fn_80377728(const void *, const void *);
    f32 fn_80377790();
    f32 fn_8037872C(const void *, const void *);
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    M2C_UNK fn_803A1010(void *, void *);
    M2C_UNK fn_803A11D0(f32 *, void *, void *);
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
    f32 sp8[3];
    f32 temp_f1;

    fn_80377790(arg1, arg2, sp8);
    temp_f1 = fn_8037872C(sp8, arg2);
    if (temp_f1 < lbl_805757B0) {
        fn_8039EBFC(sp8, (s32)arg2, 0x10);
    } else if (temp_f1 > lbl_805757B4) {
        fn_803A11D0(sp8, arg2, (u8 *)arg2 + 0x10);
    }
    if (arg0 != NULL) {
        fn_803A1010(arg0, sp8);
    }
    return fn_80377728(arg1, sp8);
}
#pragma dont_inline reset

M2C_UNK fn_80378884(void *arg0, void *arg1) {
    M2C_UNK fn_803A1010(void *, void *);
    M2C_UNK fn_803A1240(void *, s32, s32);

    fn_803A1010(arg0, arg1);
    fn_803A1240((u8 *)arg0 + 0x10, (s32)arg1 + 0x10, (s32)arg1);
}

#pragma global_optimizer off
s32 fn_803788CC(void *p0, void *p1) {
extern const f32 lbl_805757B0, lbl_805757C8;
f32 normal[4], x[4], y[4], slope[3], intercept[3], center[2];
s32 a,b,c;
f32 *arg1=p1;
f32 *arg0=p0;
c=0;b=0;a=0;
fn_8037860C((s32)normal,(s32)arg1);
if (__fabs(normal[0]) >= __fabs(normal[1]) && __fabs(normal[0]) >= __fabs(normal[2])) {
x[0]=arg1[1]; y[0]=arg1[2];
x[1]=arg1[5]; y[1]=arg1[6];
x[2]=arg1[9]; y[2]=arg1[10];
x[3]=arg0[1]; y[3]=arg0[2];
} else if (__fabs(normal[1]) >= __fabs(normal[0]) && __fabs(normal[1]) >= __fabs(normal[2])) {
x[0]=arg1[0]; y[0]=arg1[2];
x[1]=arg1[4]; y[1]=arg1[6];
x[2]=arg1[8]; y[2]=arg1[10];
x[3]=arg0[0]; y[3]=arg0[2];
} else {
x[0]=arg1[0]; y[0]=arg1[1];
x[1]=arg1[4]; y[1]=arg1[5];
x[2]=arg1[8]; y[2]=arg1[9];
x[3]=arg0[0]; y[3]=arg0[1];
}
center[0]=(x[2]+(x[0]+x[1]))/lbl_805757C8;
center[1]=(y[2]+(y[0]+y[1]))/lbl_805757C8;
if(lbl_805757B0 != x[1]-x[0]) {
slope[0]=(y[1]-y[0])/(x[1]-x[0]);
intercept[0]=-(slope[0]*x[0]-y[0]);
} else a=1;
if(lbl_805757B0 != x[2]-x[1]) {
slope[1]=(y[2]-y[1])/(x[2]-x[1]);
intercept[1]=-(slope[1]*x[1]-y[1]);
} else b=1;
if(lbl_805757B0 != x[0]-x[2]) {
slope[2]=(y[0]-y[2])/(x[0]-x[2]);
intercept[2]=-(slope[2]*x[2]-y[2]);
} else c=1;
if(a) {
if ((x[0]<x[3] && x[0]>center[0]) || (x[0]>x[3] && x[0]<center[0])) return 0;
} else if(slope[0]*center[0]+intercept[0]>=center[1]) {
if(slope[0]*x[3]+intercept[0]<y[3]) return 0;
} else if(slope[0]*x[3]+intercept[0]>y[3]) return 0;
if(b) {
if ((x[1]<x[3] && x[1]>center[0]) || (x[1]>x[3] && x[1]<center[0])) return 0;
} else if(slope[1]*center[0]+intercept[1]>=center[1]) {
if(slope[1]*x[3]+intercept[1]<y[3]) return 0;
} else if(slope[1]*x[3]+intercept[1]>y[3]) return 0;
if(c) {
if ((x[2]<x[3] && x[2]>center[0]) || (x[2]>x[3] && x[2]<center[0])) return 0;
} else if(slope[2]*center[0]+intercept[2]>=center[1]) {
if(slope[2]*x[3]+intercept[2]<y[3]) return 0;
} else if(slope[2]*x[3]+intercept[2]>y[3]) return 0;
return 1;
}

#pragma global_optimizer on
s32 fn_80378D00(void *p0, void *p1, f32 *p2) {
f32 fn_8039DF18(f32);
f32 fn_80377D60(s32,s32,void *,void *);
M2C_UNK fn_803A1010(void *,void *);

    extern const f32 lbl_805757B0,lbl_805757B4,lbl_805757BC,lbl_805757C0;
    f32 edges[3][8], ray[8], plane[8], points[8], distances[8], testRay[8], edgeRay[8], fallback[8], normal[4], hit[4], hit2[4];
    s32 var_r30;
    s32 var_r31;
    f32 *arg2=p2;
    u8 *arg1=p1;
    u8 *arg0=p0;
    f32 *var_r21;
    f32 *var_r22;
    f32 *var_r23;
    f32 *var_r24;
    f32 *var_r24_2;
    f32 *var_r25;
    f32 *var_r3;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f29;
    f32 temp_f30;
    f32 var_f31;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 var_ctr;
    s32 var_r20;
    s32 var_r20_2;
    s32 var_r21_3;
    u8 *var_r21_2;

    var_f31 = lbl_805757B0;
    fn_803786D4(&ray[0], (s32)(arg0), (s32)(arg0 + 0x10));
    fn_8037860C((s32)normal, (s32)arg1);
    plane[0] = M2C_FIELD(arg1,f32 *,0x0);
    plane[1] = M2C_FIELD(arg1,f32 *,0x4);
    temp_f3 = M2C_FIELD(arg1,f32 *,0x8);
    plane[2] = temp_f3;
    plane[4] = normal[0];
    plane[5] = normal[1];
    plane[6] = normal[2];
    fn_803786D4(&edges[0][0], (s32)(arg1), (s32)(arg1 + 0x10));
    fn_803786D4(&edges[1][0], (s32)(arg1 + 0x10), (s32)(arg1 + 0x20));
    fn_803786D4(&edges[2][0], (s32)(arg1 + 0x20), (s32)(arg1));
    temp_f29 = lbl_805757B0;
    var_r21 = &edges[0][0];
    temp_f30 = lbl_805757BC;
    var_r20 = 0;
    do {
        if (fn_8039DF18(M2C_FIELD(var_r21,f32 *,0x10)) < temp_f30) {
            M2C_FIELD(var_r21,f32 *,0x10) = temp_f29;
        }
        if (fn_8039DF18(M2C_FIELD(var_r21,f32 *,0x14)) < temp_f30) {
            M2C_FIELD(var_r21,f32 *,0x14) = temp_f29;
        }
        if (fn_8039DF18(M2C_FIELD(var_r21,f32 *,0x18)) < temp_f30) {
            M2C_FIELD(var_r21,f32 *,0x18) = temp_f29;
        }
        var_r20 += 1;
        var_r21 += 8;
    } while (var_r20 < 3);
    if (fn_80377A4C(&ray[0], &plane[0], &points[0]) < lbl_805757BC) {
        if (lbl_805757B0 != ray[4]) {
            var_f31 = (points[0] - ray[0]) / ray[4];
        } else if (lbl_805757B0 != ray[5]) {
            var_f31 = (points[1] - ray[1]) / ray[5];
        } else if (lbl_805757B0 != ray[6]) {
            var_f31 = (points[2] - ray[2]) / ray[6];
        }
        if (var_f31 < lbl_805757BC) {
            var_f31 = lbl_805757B0;
        }
        if (lbl_805757B0 < var_f31) {
                if (var_f31 <= lbl_805757B4) {
                if (fn_803788CC(&points[0], arg1) != 0) {
                    if ((s32)arg2 != 0) {
                        *arg2 = lbl_805757B0;
                    }
                    return 1;
                }
                var_r31 = 1;
                goto block_25;
            }
        }
        var_r31 = 2;
        {
        f32 f, e, d, c, b, a;
        a=M2C_FIELD(arg0,f32 *,0); b=M2C_FIELD(arg0,f32 *,4); c=M2C_FIELD(arg0,f32 *,8);
        d=M2C_FIELD(arg0,f32 *,16); e=M2C_FIELD(arg0,f32 *,20); f=M2C_FIELD(arg0,f32 *,24);
        points[6]=f; points[5]=e; points[4]=d; points[2]=c; points[1]=b; points[0]=a;
        }
block_25:
        if ((s32)arg2 != 0) {
            var_f31 = lbl_805757B0;
            var_r25 = &points[0];
            temp_f30 = lbl_805757C0;
            var_r30 = 0;
            temp_f29 = lbl_805757B4;
            for (; var_r30 < var_r31; var_r25 += 4, var_r30++) {
                var_r24 = &edges[0][0];
                var_r21_2 = arg1;
                var_r22 = var_r24;
                var_r23 = &distances[0];
                var_r20_2 = 0;
                do {
                    *var_r23 = fn_80377790(var_r25, var_r24, &hit[0]);
                    var_f2 = M2C_FIELD(var_r22,f32 *,0x10);
                    if (var_f31 != var_f2) {
                        var_f0 = hit[0];
                        var_f1 = M2C_FIELD(var_r21_2,f32 *,0x0);
                    } else {
                        var_f2 = M2C_FIELD(var_r22,f32 *,0x14);
                        if (var_f31 != var_f2) {
                            var_f0 = hit[1];
                            var_f1 = M2C_FIELD(var_r21_2,f32 *,0x4);
                        } else {
                            var_f0 = hit[2];
                            var_f1 = M2C_FIELD(var_r21_2,f32 *,0x8);
                            var_f2 = M2C_FIELD(var_r22,f32 *,0x18);
                        }
                    }
                    temp_f0 = (var_f0 - var_f1) / var_f2;
                    if ((temp_f0 < var_f31) || (temp_f29 < temp_f0)) {
                        *var_r23 = temp_f30;
                    }
                    var_r20_2 += 1;
                    var_r23 += 1;
                    var_r22 += 8;
                    var_r21_2 += 0x10;
                    var_r24 += 8;
                } while (var_r20_2 < 3);
                temp_f5 = M2C_FIELD(arg0,f32 *,0x0);
                temp_f4 = M2C_FIELD(arg0,f32 *,0x4);
                temp_f3_2 = M2C_FIELD(arg0,f32 *,0x8);
                testRay[0] = temp_f5;
                testRay[1] = temp_f4;
                testRay[2] = temp_f3_2;
                testRay[4] = normal[0];
                testRay[5] = normal[1];
                testRay[6] = normal[2];
                fn_80377A4C(&testRay[0], &plane[0], &hit[0]);
                if (fn_803788CC(&hit[0], arg1) != 0) {
                    distances[3] = fn_803778A8((f32 *)arg0, &plane[0], 0);
                } else {
                    distances[3] = temp_f30;
                }
                temp_f2 = M2C_FIELD(arg0,f32 *,0x10);
                temp_f1 = M2C_FIELD(arg0,f32 *,0x14);
                temp_f0=M2C_FIELD(arg0,f32 *,0x18);
                testRay[0] = temp_f2;
                testRay[1] = temp_f1;
                testRay[2] = temp_f0;
                fn_80377A4C(&testRay[0], &plane[0], &hit[0]);
                if (fn_803788CC(&hit[0], arg1) != 0) {
                    distances[4] = fn_803778A8((f32 *)(arg0 + 0x10), &plane[0], 0);
                } else {
                    distances[4] = temp_f30;
                }
                var_r24_2 = &distances[5];
                var_r21_3 = 5;
                do {
                    temp_f1_2 = fn_80377728(var_r25, arg1 + ((var_r21_3 - 5) * 0x10));
                    var_r21_3 += 1;
                    *var_r24_2 = temp_f1_2;
                    var_r24_2 += 1;
                } while (var_r21_3 < 8);
                if (var_r30 == 0) {
                    *arg2 = distances[7];
                }
                for (var_r21_3=7;var_r21_3>=0;--var_r21_3) {
                    f32 d=distances[var_r21_3];
                    if(d>=var_f31 && d<*arg2) *arg2=d;
                }
            }
        }
        goto block_73;
    }
    if ((s32)arg2 != 0) {
        temp_f5_2 = M2C_FIELD(arg0,f32 *,0x0);
        temp_f4_2 = M2C_FIELD(arg0,f32 *,0x4);
        temp_f3_3 = M2C_FIELD(arg0,f32 *,0x8);
        fallback[0] = temp_f5_2;
        fallback[1] = temp_f4_2;
        fallback[2] = temp_f3_3;
        fallback[4] = normal[0];
        fallback[5] = normal[1];
        fallback[6] = normal[2];
        fn_80377A4C(&fallback[0], &plane[0], &hit2[0]);
        if (fn_803788CC(&hit2[0], arg1) != 0) {
            *arg2 = fn_803778A8((f32 *)arg0, &plane[0], 0);
            return 0;
        }
        {
        f32 z, y, x;
        x = M2C_FIELD(arg0,f32 *,0x10);
        y = M2C_FIELD(arg0,f32 *,0x14);
        z = M2C_FIELD(arg0,f32 *,0x18);
        fallback[0] = x;
        fallback[1] = y;
        fallback[2] = z;
        }
        fn_80377A4C(&fallback[0], &plane[0], &hit2[0]);
        if (fn_803788CC(&hit2[0], arg1) != 0) {
            *arg2 = fn_803778A8((f32 *)(arg0 + 0x10), &plane[0], 0);
            return 0;
        }
        fn_803A1010(&edgeRay[0], arg1);
        temp_f4_3 = M2C_FIELD(arg1,f32 *,0x18) - M2C_FIELD(arg1,f32 *,0x8);
        temp_f3_4 = M2C_FIELD(arg1,f32 *,0x14) - M2C_FIELD(arg1,f32 *,0x4);
        temp_f1_8 = M2C_FIELD(arg1,f32 *,0x10) - M2C_FIELD(arg1,f32 *,0x0);
        edgeRay[5] = temp_f3_4;
        edgeRay[4] = temp_f1_8;
        edgeRay[6] = temp_f4_3;
        edgeRay[7] = lbl_805757B4;
        *arg2 = fn_80377D60(0, 0, ray, edgeRay);
        fn_803A1010(&edgeRay[0], arg1 + 0x10);
        temp_f4_4 = M2C_FIELD(arg1,f32 *,0x28) - M2C_FIELD(arg1,f32 *,0x18);
        temp_f3_5 = M2C_FIELD(arg1,f32 *,0x24) - M2C_FIELD(arg1,f32 *,0x14);
        temp_f1_9 = M2C_FIELD(arg1,f32 *,0x20) - M2C_FIELD(arg1,f32 *,0x10);
        edgeRay[5] = temp_f3_5;
        edgeRay[4] = temp_f1_9;
        edgeRay[6] = temp_f4_4;
        edgeRay[7] = lbl_805757B4;
        temp_f1_10 = fn_80377D60(0, 0, ray, edgeRay);
        if (temp_f1_10 < *arg2) {
            *arg2 = temp_f1_10;
        }
        fn_803A1010(&edgeRay[0], arg1 + 0x20);
        temp_f4_5 = M2C_FIELD(arg1,f32 *,0x8) - M2C_FIELD(arg1,f32 *,0x28);
        temp_f3_6 = M2C_FIELD(arg1,f32 *,0x4) - M2C_FIELD(arg1,f32 *,0x24);
        temp_f1_11 = M2C_FIELD(arg1,f32 *,0x0) - M2C_FIELD(arg1,f32 *,0x20);
        edgeRay[5] = temp_f3_6;
        edgeRay[4] = temp_f1_11;
        edgeRay[6] = temp_f4_5;
        edgeRay[7] = lbl_805757B4;
        temp_f1_12 = fn_80377D60(0, 0, ray, edgeRay);
        if (temp_f1_12 < *arg2) {
            *arg2 = temp_f1_12;
        }
        goto block_73;
    }
block_73:
    return 0;
}

#pragma global_optimizer reset
#pragma global_optimizer reset

void fn_803793C8(void *arg0, const void *arg1, const void *arg2, const void *arg3) {
    extern const f32 lbl_805757B4;

    {
        f32 x;
        f32 y;
        f32 z;

        z = M2C_FIELD(arg1, f32 *, 8);
        y = M2C_FIELD(arg1, f32 *, 4);
        x = M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0) = x;
        M2C_FIELD(arg0, f32 *, 4) = y;
        M2C_FIELD(arg0, f32 *, 8) = z;
        M2C_FIELD(arg0, f32 *, 0xC) = lbl_805757B4;
    }
    if (arg2 != NULL) {
        f32 x;
        f32 y;
        f32 z;

        z = M2C_FIELD(arg2, f32 *, 8);
        y = M2C_FIELD(arg2, f32 *, 4);
        x = M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x10) = x;
        M2C_FIELD(arg0, f32 *, 0x14) = y;
        M2C_FIELD(arg0, f32 *, 0x18) = z;
        M2C_FIELD(arg0, f32 *, 0x1C) = lbl_805757B4;
        if (arg3 != NULL) {
            f32 x2;
            f32 y2;
            f32 z2;

            z2 = M2C_FIELD(arg3, f32 *, 8);
            y2 = M2C_FIELD(arg3, f32 *, 4);
            x2 = M2C_FIELD(arg3, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x20) = x2;
            M2C_FIELD(arg0, f32 *, 0x24) = y2;
            M2C_FIELD(arg0, f32 *, 0x28) = z2;
            M2C_FIELD(arg0, f32 *, 0x2C) = lbl_805757B4;
        }
    }
}

#pragma push
#pragma optimization_level 1
s32 fn_80379434(const f32 *arg0, const f32 *arg1) {
    f32 fn_8039DF18(f32);
    extern const f32 lbl_805757B0, lbl_805757BC;
    f32 by, bx, az, ay, ax;
    f32 rx, ry, rz, bz;
    s8 count;
    f32 eps;
    s32 n;

    rx = lbl_805757B0;
    ry = rx;
    rz = rx;
    count = 0;
    ax = fn_8039DF18(arg0[0]);
    ay = fn_8039DF18(arg0[1]);
    az = fn_8039DF18(arg0[2]);
    bx = fn_8039DF18(arg1[0]);
    by = fn_8039DF18(arg1[1]);
    bz = fn_8039DF18(arg1[2]);
    if ((ax < lbl_805757BC && lbl_805757B0 != arg1[0]) || (lbl_805757B0 != arg0[0] && bx < lbl_805757BC)
        || (ay < lbl_805757BC && lbl_805757B0 != arg1[1]) || (lbl_805757B0 != arg0[1] && by < lbl_805757BC)
        || (az < lbl_805757BC && lbl_805757B0 != arg1[2]) || (lbl_805757B0 != arg0[2] && bz < lbl_805757BC)) {
        return 0;
    }
    eps = lbl_805757BC;
    if (ax < eps && bx < eps) {
        count = 1;
    } else {
        rx = arg0[0] / arg1[0];
    }
    eps = lbl_805757BC;
    if (ay < eps && by < eps) {
        count++;
    } else {
        ry = arg0[1] / arg1[1];
    }
    eps = lbl_805757BC;
    if (az < eps && bz < eps) {
        count++;
    } else {
        rz = arg0[2] / arg1[2];
    }
    ax = fn_8039DF18(rx - ry);
    ry = fn_8039DF18(ry - rz);
    bz = fn_8039DF18(rz - rx);
    eps = lbl_805757BC;
    if (ax < eps && ry < eps) {
        return 1;
    }
    n = count;
    if (n >= 2) {
        return 1;
    }
    if (n >= 1) {
        eps = lbl_805757BC;
        if (ax < eps || ry < eps || bz < eps) {
            return 1;
        }
    }
    return 0;
}
#pragma pop
f32 fn_803796EC(const void *arg0, const void *arg1) {
    return __fabsf(M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0) + M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4) + M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8));
}

#pragma use_lmw_stmw on
#pragma opt_propagation off
void *fn_80379718(void *arg0, void *arg1) {
    void fn_80379AF8(void *);
    s32 fn_80379B64(void *);
    struct Inner {
        s32 unk0[4];
        s32 pad10;
        s32 unk14[8];
        s32 unk34;
        s32 unk38;
        s32 unk3C;
        s32 unk40;
        s32 pad44[2];
        s32 unk4C;
        s32 unk50;
    };
    struct Outer {
        s32 unk0;
        struct Inner inner;
    } *self = arg0;
    struct Inner *src = arg1;
    s32 v11, v10, v9, v8, v7, v6, v5, v4, v3, v2, v1, v0, eight, zero;

    fn_80379AF8(&self->inner);
    v0 = src->unk0[0];
    v1 = src->unk0[1];
    v2 = src->unk0[2];
    v3 = src->unk0[3];
    v4 = src->unk14[0];
    v5 = src->unk14[1];
    v6 = src->unk14[2];
    v7 = src->unk14[3];
    v8 = src->unk14[4];
    v9 = src->unk14[5];
    v10 = src->unk14[6];
    v11 = src->unk14[7];
    zero = 0;
    eight = 8;
    M2C_FIELD(self, volatile s32 *, 0x38) = zero;
    self->inner.unk38 = zero;
    self->inner.unk3C = eight;
    self->inner.unk40 = zero;
    self->inner.unk4C = zero;
    self->inner.unk0[0] = v0;
    self->inner.unk0[1] = v1;
    self->inner.unk0[2] = v2;
    self->inner.unk0[3] = v3;
    self->inner.unk14[0] = v4;
    self->inner.unk14[1] = v5;
    self->inner.unk14[2] = v6;
    self->inner.unk14[3] = v7;
    self->inner.unk14[4] = v8;
    self->inner.unk14[5] = v9;
    self->inner.unk14[6] = v10;
    M2C_FIELD(self, volatile s32 *, 0x34) = v11;
    self->inner.unk50 = zero;
    self->inner.pad44[1] = fn_80379B64(&self->inner);
    self->inner.pad44[0] = zero;
    self->unk0 = zero;
    return arg0;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void *fn_803797E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80379844(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];
    void *base;

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0 && M2C_FIELD(arg0, s32 *, 0x54) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x48));
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        base = (u8 *) arg0 + 4;
        if (base != NULL) {
            if (base != NULL) {
                M2C_FIELD(base, void **, 0x10) = lbl_803DF4E0;
                M2C_FIELD(base, s32 *, 0) = 0x44414544;
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_803798E0(s32 *arg0) {
    *arg0 = 1;
}

#pragma dont_inline on
u32 fn_803798EC(u8 *arg0) {
    s32 fn_80379B5C(void *);
    s32 fn_80379B54(void *);
    void fn_803798E0(s32 *);
    s32 sp8;
    s32 temp_r31;

    temp_r31 = fn_80379B5C(arg0 + 4);
    if (((s32 (*)(s32 *, s32))fn_80379B54(arg0 + 4))(&sp8, temp_r31) == 0) {
        fn_803798E0((s32 *)arg0);
    }
    return sp8;
}
#pragma dont_inline reset

s32 fn_80379958(void *arg0) {
    u32 fn_803798EC();
    s32 temp_r4;
    u32 temp_r3;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r4;
    if (temp_r4 >= 0) {
        return ((u32) M2C_FIELD(arg0, u32 *, 0x44) >> temp_r4) & 1;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 7;
    temp_r3 = fn_803798EC();
    M2C_FIELD(arg0, u32 *, 0x44) = temp_r3;
    return (temp_r3 >> 7U) & 1;
}

#pragma dont_inline on
s32 fn_803799B4(void *arg0) {
    s32 fn_80379958(void *);
    s32 var_r31;
    u32 var_r30;

    var_r31 = 0;
    for (var_r30 = 0; var_r30 < 32; var_r30++) {
        var_r31 |= fn_80379958(arg0) << var_r30;
    }
    return var_r31;
}
#pragma dont_inline reset

s32 fn_80379A14(s32 *arg0, s32 *arg1) {
    u8 *data = (u8 *)arg1[0];
    *arg0 = data[arg1[1]];
    arg1[1]++;
    return 1;
}

#pragma dont_inline on
void fn_80379A38(s32 *arg0, s32 arg1) {
    extern u8 lbl_803DF4E0[];
    void fn_80379AF8(void *);
    void fn_80379B44(void *, s32);
    void fn_80379B4C(void *, s32);
    void *fn_80379718(void *, void *);
    M2C_UNK fn_80379844(void *, s32);
    s32 sp8[2];
    u8 sp10[0x38];
    u8 sp48[0x60];
    void *obj;

    sp8[0] = arg1;
    sp8[1] = 0;
    fn_80379AF8(sp10);
    fn_80379B44(sp10, (s32)fn_80379A14);
    fn_80379B4C(sp10, (s32)sp8);
    fn_80379718(sp48, sp10);
    arg0[0] = fn_803799B4(sp48);
    arg0[1] = fn_803799B4(sp48);
    arg0[2] = fn_803799B4(sp48);
    arg0[3] = fn_803799B4(sp48);
    fn_80379844(sp48, -1);
    obj = sp10;
    if (obj != NULL) {
        M2C_FIELD(obj, u8 **, 0x10) = lbl_803DF4E0;
        M2C_FIELD(obj, s32 *, 0) = 0x44414544;
    }
}
#pragma dont_inline reset

void fn_80379AF8(void *arg0) {
    extern u8 lbl_80439408[16];
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439408;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x800;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}

void fn_80379B44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

void fn_80379B4C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

s32 fn_80379B54(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 fn_80379B5C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

s32 fn_80379B64(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_80379B6C(void) {
    return 0;
}

void fn_80379B74(s32 arg0) {
    extern s32 lbl_80510670[4];
    lbl_80510670[2] = arg0;
}

void fn_80379B84(s32 arg0) {
    extern s32 lbl_80510670[];
    lbl_80510670[0] = arg0;
}

void fn_80379B90(s32 arg0) {
    extern s32 lbl_80510670[];

    M2C_FIELD(lbl_80510670, s32 *, 4) = arg0;
}

void fn_80379BA0(s32 arg0) {
    extern s32 lbl_80510670[];
    void (*func)(s32);

    if (lbl_80510670[0] & 0x10) {
        func = (void (*)(s32)) lbl_80510670[1];
        if (func != NULL) {
            func(arg0);
        }
    }
}

void fn_80379BCC(char *arg0, s32 arg1) {
    M2C_UNK fn_8021C4B8(char *, const char *);
    M2C_UNK sprintf(char *, const char *, ...);
    M2C_UNK strcpy(void *, s32);
    extern const struct { s32 id; const char *name; } lbl_803DA090[5];
    extern const char lbl_803DA0B8[];
    s32 i;

    for (i = 0; lbl_803DA090[i].id != 5; i++) {
        if (arg1 == lbl_803DA090[i].id) {
            strcpy(arg0, (s32) lbl_803DA090[i].name);
            fn_8021C4B8(arg0, lbl_803DA0B8);
            return;
        }
    }
    sprintf(arg0, lbl_803DA0B8 + 3, arg1);
}

#pragma dont_inline on
M2C_UNK fn_80379C6C(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    va_list ap;
    char buf[0x200];

    __builtin_va_info(&ap);
    fn_8021AC84(buf, fmt, ap);
    fn_80379BA0((s32) buf);
}

#pragma dont_inline on
M2C_UNK fn_80379D08(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    extern s32 lbl_80510670[];
    extern const char lbl_803DA0B8[];
    va_list ap;
    char buf[0x200];

    if (lbl_80510670[2] >= 3) {
        __builtin_va_info(&ap);
        fn_8021AC84(buf, fmt, ap);
        fn_80379BA0((s32) buf);
        fn_80379BA0((s32) (lbl_803DA0B8 + 0xD));
    }
}

M2C_UNK fn_80379DBC(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    M2C_UNK sprintf(char *, const char *, ...);
    s32 strlen(s32);
    extern s32 lbl_80510670[];
    extern const char lbl_803DA0B8[];
    va_list ap;
    char buf[0x200];

    if (lbl_80510670[2] >= 1) {
        sprintf(buf, lbl_803DA0B8 + 0xF, 0);
        fn_80379BA0((s32) (buf + strlen((s32) buf) - 9));
        __builtin_va_info(&ap);
        fn_8021AC84(buf, fmt, ap);
        fn_80379BA0((s32) buf);
        fn_80379BA0((s32) (lbl_803DA0B8 + 0xD));
    }
}

M2C_UNK fn_80379EB8(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    M2C_UNK sprintf(char *, const char *, ...);
    s32 strlen(s32);
    extern s32 lbl_80510670[];
    extern const char lbl_803DA0B8[];
    va_list ap;
    char buf[0x200];

    if (lbl_80510670[2] >= 2) {
        sprintf(buf, lbl_803DA0B8 + 0xF, 0);
        fn_80379BA0((s32) (buf + strlen((s32) buf) - 9));
        __builtin_va_info(&ap);
        fn_8021AC84(buf, fmt, ap);
        fn_80379BA0((s32) buf);
        fn_80379BA0((s32) (lbl_803DA0B8 + 0xD));
    }
}

#pragma use_lmw_stmw on
s32 fn_80379FB4(void *arg0, u8 *arg1, u32 arg2) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    u32 n;
    s32 total;
    s32 flag;
    u32 head;
    u32 tail;

    total = 0;
    flag = M2C_FIELD(arg0, s32 *, 0x24);
    while (arg2 != 0) {
        tail = M2C_FIELD(arg0, u32 *, 0x20);
        head = M2C_FIELD(arg0, u32 *, 0x1C);
        if (head == tail) {
            if (flag == 0) {
                break;
            }
            n = M2C_FIELD(arg0, u32 *, 0x18) - head;
        } else if (tail > head) {
            n = tail - head;
        } else {
            n = M2C_FIELD(arg0, u32 *, 0x18) - head;
        }
        flag = 0;
        if (n >= arg2) {
            n = arg2;
        }
        fn_8037EDD0(M2C_FIELD(arg0, u8 **, 0x14) + head, arg1 + total, n);
        total += n;
        arg2 -= n;
        M2C_FIELD(arg0, u32 *, 0x1C) += n;
        if (M2C_FIELD(arg0, u32 *, 0x1C) == M2C_FIELD(arg0, u32 *, 0x18)) {
            M2C_FIELD(arg0, u32 *, 0x1C) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x24) = flag;
    return total;
}
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

s32 fn_8037A088(void *arg0) {
    u32 temp_r4;
    u32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x20);
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x1C);
    if (temp_r5 == temp_r4) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            return 0;
        }
        return M2C_FIELD(arg0, s32 *, 0x18);
    }
    if (temp_r5 > temp_r4) {
        return (temp_r4 + M2C_FIELD(arg0, s32 *, 0x18)) - temp_r5;
    }
    return temp_r4 - temp_r5;
}

#pragma use_lmw_stmw on
void *fn_8037A0D0(void *arg0,char *arg1,s32 arg2,s32 arg3){
 s32 fn_8037BF84(void); M2C_UNK fn_80379EB8(void*,...);
 void fn_8037C520(void*,u8*,char*);s32 fn_8037CA3C(void*,s32);
 void *fn_8000D760(s32);void *fn_803815B8(void*);
 extern u8 lbl_80439418[],lbl_803DA0D8[];
 u8 key[17];char name[17];
 s32 ctx,type; char *src,*dst;char ch;s32 n;void *obj;
 M2C_FIELD(arg0,void**,0xC)=lbl_80439418;
 M2C_FIELD(arg0,s32*,0)=0;M2C_FIELD(arg0,s32*,4)=0;M2C_FIELD(arg0,s32*,8)=0;
 ctx=fn_8037BF84();
 if(!ctx){fn_80379EB8(lbl_803DA0D8);M2C_FIELD(arg0,s32*,8)=1;return arg0;}
 src=arg1;dst=name;n=0;
 while(n<=16 && (ch=*src)!=0 && ch!='+'){*dst=ch;dst++;n++;src++;}
 if(n>16){fn_80379EB8(lbl_803DA0D8+0x1C);M2C_FIELD(arg0,s32*,8)=1;return arg0;}
 if(arg1[n]==0){fn_80379EB8(lbl_803DA0D8+0x37);type=0;}
 else{name[n]=0;fn_8037C520((void*)ctx,key,name);type=fn_8037CA3C((void*)ctx,(s32)key);}
 M2C_FIELD(arg0,s32*,4)=type;
 switch(type){
 default:obj=fn_8000D760(0xC4);if(obj)obj=((void*(*)(void*,char*,s32))fn_803815B8)(obj,arg1,arg2);M2C_FIELD(arg0,void**,0)=obj;break;
 case 1:obj=fn_8000D760(0x9C);if(obj)obj=fn_803750B8(obj,(s32)arg1,arg2,0);M2C_FIELD(arg0,void**,0)=obj;break;
 case 2:obj=fn_8000D760(0x9C);if(obj)obj=fn_803750B8(obj,(s32)arg1,arg2,arg3);M2C_FIELD(arg0,void**,0)=obj;break;
 }
 obj=M2C_FIELD(arg0,void**,0);
 if(!obj){fn_80379EB8(lbl_803DA0D8+0x50);M2C_FIELD(arg0,s32*,8)=1;}
 else if(M2C_FIELD(obj,u32*,4)&0x40000000){fn_80379EB8(lbl_803DA0D8+0x50);M2C_FIELD(arg0,s32*,8)=1;}
 return arg0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *fn_8037A2E0(void *arg0, s32 arg1) {
    extern u8 lbl_80439418[];
    DelObj10 *child;
    u32 kind;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0);
        M2C_FIELD(arg0, u8 **, 0xC) = lbl_80439418;
        if (child != NULL) {
            kind = M2C_FIELD(arg0, s32 *, 4) - 1;
            if (kind > 1) {
                delete child;
            } else {
                delete child;
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_8037A394(void *arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 8) != 0) {
        return 1;
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r4_2 != NULL) {
        temp_r4 = M2C_FIELD(temp_r4_2, s32 *, 4) & 0x40000000;
        if (temp_r4 != 0) {
            M2C_FIELD(arg0, s32 *, 8) = 1;
        }
        return temp_r4;
    }
    return 1;
}

s32 fn_8037A3D8(s32 *arg0) {
    M2C_UNK fn_8037BD24(s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BD24(tmp);
    }
    return 0;
}

s32 fn_8037A3FC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037BDA4(s32, s32, s32, s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BDA4(tmp, arg1, arg2, arg3);
    }
    return 0;
}

s32 fn_8037A420(s32 *arg0) {
    M2C_UNK fn_8037BE24(s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BE24(tmp);
    }
    return 0;
}

s32 fn_8037A444(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037BED4(s32, s32, s32, s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BED4(tmp, arg1, arg2, arg3);
    }
    return 0;
}

s32 fn_8037A468(void **arg0) {
    u32 temp_r4;
    void *temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 != NULL) {
        temp_r4 = M2C_FIELD(temp_r3, u32 *, 0x28);
        return temp_r4 & ((temp_r4 >> 0x1FU) - 1);
    }
    return 0;
}

#pragma use_lmw_stmw off
void *fn_8037A490(void *arg0, s32 arg1, s32 arg2) {
extern u8 lbl_804395E4[], lbl_803DA160[];
s32 fn_8037BF84(void);
s32 fn_8037CBC0();
void fn_8037C460(void*,void*);
M2C_UNK fn_80379EB8(void*,...);
s32 ctx, result;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,u8**,16)=lbl_804395E4;
M2C_FIELD(arg0,u32*,0)=0x454C4946;
M2C_FIELD(arg0,u16*,0x14)=0;
M2C_FIELD(arg0,u16*,0x16)=0;
M2C_FIELD(arg0,s32*,48)=0;
M2C_FIELD(arg0,s32*,44)=0;
M2C_FIELD(arg0,s32*,32)=0;
M2C_FIELD(arg0,s32*,0x28)=-1;
M2C_FIELD(arg0,s32*,24)=0;
M2C_FIELD(arg0,s32*,28)=0;
M2C_FIELD(arg0,s32*,52)=0;
M2C_FIELD(arg0,s32*,36)=0;
ctx=fn_8037BF84();
if(ctx==0) {
fn_80379EB8(lbl_803DA160);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}
result=fn_8037CBC0(ctx,(s32)arg0+0x20,arg1,arg2);
M2C_FIELD(arg0,s32*,0x2c)=result;
if(result==-1) {
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}
fn_8037C460((void*)ctx,arg0);
M2C_FIELD(arg0,u16*,0x14)=1;
M2C_FIELD(arg0,s32*,0x30)=ctx;
return arg0;
}
#pragma use_lmw_stmw reset
M2C_UNK fn_8037A5AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_8037A7E4(void *);
    void fn_8037C47C(void *, void *);
    void fn_8037D0E8(s32, s32);
    extern u8 lbl_804395E4[];
    extern u8 lbl_803DF4E0[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804395E4;
        if (temp_r0 != NULL) {
            fn_8037C47C(temp_r0, arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            fn_8037A7E4(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x20), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x24), 0);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma use_lmw_stmw on
s32 fn_8037A67C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    typedef struct Key {
        u32 words[3];
    } Key;
    typedef struct Node {
        Key key;
        s32 c;
        s32 d;
        s32 e;
        s32 f;
        struct Node *next;
    } Node;
    M2C_UNK fn_80379EB8(void *, ...);
    void *fn_8037CF7C(s32, s32);
    extern u8 lbl_803DA160[];
    Node **link;

    for (link = (Node **) ((u8 *) arg0 + 0x34); *link != NULL; link = &(*link)->next) {
    }
    *link = fn_8037CF7C(0x20, 0);
    if (*link == NULL) {
        fn_80379EB8(lbl_803DA160 + 0x1C);
        return 0;
    }
    (*link)->next = NULL;
    (*link)->key = *(Key *) arg1;
    (*link)->c = arg2;
    (*link)->d = arg3;
    (*link)->e = arg4;
    (*link)->f = arg5;
    return 1;
}
#pragma use_lmw_stmw reset

s32 fn_8037A748(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x34) != 0;
}

s32 fn_8037A75C(void *arg0) {
    typedef struct {
        s32 words[3];
    } Head;
    typedef struct {
        Head head;
        s32 unkC;
        s32 unk10;
        s32 unk14;
        s32 unk18;
        s32 next;
    } Cmd;
    void fn_8037D0E8(s32, s32);
    Cmd *p;
    Cmd *dst;

    p = M2C_FIELD(arg0, Cmd **, 0x34);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = p->next;
    dst = (Cmd *)((u8 *)arg0 + 0x3C);
    dst->head = p->head;
    dst->unkC = p->unkC;
    dst->unk10 = p->unk10;
    dst->unk14 = p->unk14;
    dst->unk18 = p->unk18;
    dst->next = p->next;
    fn_8037D0E8((s32)p, 0);
    return 1;
}

s32 fn_8037A7E4(void *arg0) {
    void fn_8037D0E8(s32, s32);
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 0x34);
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0x1C);
        fn_8037D0E8((s32)p, 0);
        p = next;
    }
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    return 1;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_8037A844(void *arg0) {
void *top;
s32 depth;
if (M2C_FIELD(arg0,s16 *,0x14)==1) goto next;
if (M2C_FIELD(arg0,s16 *,0x14)==2) goto run;
goto done;
next:
M2C_FIELD(arg0,s16 *,0x14)=1;
if (!fn_8037A75C(arg0)) goto done;
M2C_FIELD(arg0,s32 *,0x5C)=0;
M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
run:
M2C_FIELD(arg0,s16 *,0x14)=2;
depth=M2C_FIELD(arg0,s32 *,0x5C);
if (!(((StreamTarget*)arg0)->*((StreamTarget*)arg0)->method)()) {
if(depth!=M2C_FIELD(arg0,s32 *,0x5C)) goto run;
goto done;
}
if(M2C_FIELD(arg0,s32 *,0x5C)>0) {
--M2C_FIELD(arg0,s32 *,0x5C);
top=(u8*)arg0+M2C_FIELD(arg0,s32 *,0x5C)*0x24;
M2C_FIELD(arg0,s32 *,0x38)=M2C_FIELD(top,s32 *,0x60);
((StreamCmd *)((u8*)arg0+0x3C))->head=((StreamCmd *)((u8*)top+0x64))->head;
M2C_FIELD(arg0,s32 *,72)=M2C_FIELD(top,s32 *,112);
M2C_FIELD(arg0,s32 *,76)=M2C_FIELD(top,s32 *,116);
M2C_FIELD(arg0,s32 *,80)=M2C_FIELD(top,s32 *,120);
M2C_FIELD(arg0,s32 *,84)=M2C_FIELD(top,s32 *,124);
M2C_FIELD(arg0,s32 *,88)=M2C_FIELD(top,s32 *,128);
goto run;
}
if(!fn_8037A748(arg0)) M2C_FIELD(arg0,u32 *,4)&=0x7FFFFFFF;
goto next;
done: return 1;
}
#pragma global_optimizer reset
#pragma cplusplus reset

s32 fn_8037A984(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    typedef struct {
        s32 state;
        StreamCmd cmd;
    } Saved;
    typedef struct {
        u8 pad[0x38];
        s32 state;
        StreamCmd cmd;
        s32 depth;
        Saved stack[1];
    } Stream;
    Stream *s = arg0;
    Saved *top;

    if (s->depth >= 1) {
        return 0;
    }
    s->stack[s->depth].state = s->state;
    top = &s->stack[s->depth];
    top->cmd.head = s->cmd.head;
    top->cmd.unkC = s->cmd.unkC;
    top->cmd.unk10 = s->cmd.unk10;
    top->cmd.unk14 = s->cmd.unk14;
    top->cmd.unk18 = s->cmd.unk18;
    top->cmd.next = s->cmd.next;
    s->depth = s->depth + 1, s->state = 0;
    s->cmd.next = s->state;
    s->cmd.head = *(StreamCmdHead *)arg1;
    s->cmd.unkC = arg2;
    s->cmd.unk10 = arg3;
    s->cmd.unk14 = arg4;
    s->cmd.unk18 = arg5;
    return 1;
}

s32 fn_8037AA3C(void *arg0, s32 arg1) {
    M2C_UNK fn_8037A7E4();
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x40000000);
    fn_8037A7E4();
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return 1;
}

#pragma dont_inline on
s32 fn_8037AA84(s32 *arg0) {
 s32 fn_8037A984(void *,void *,s32,s32,s32,s32);
 extern Cmd12 lbl_80439428[];
 extern Cmd12 lbl_80439434;
 Cmd12 cmd1;
 Cmd12 cmd2;
 s32 state=M2C_FIELD(arg0,s32 *,0x38);
 if(state==0) goto zero;
 if(state==1) goto one;
 if(state==2) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s32 *,0x28)>=0) return 1;
 if(M2C_FIELD(arg0,s16 *,0x16)==0){
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 cmd1=lbl_80439428[0];
 if(fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=2;
 cmd2=lbl_80439434;
 if(fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus on
#pragma push
#pragma opt_strength_reduction off
extern "C" s32 fn_8037ABB4(void *arg0)
{
  extern Cmd12 lbl_80439428[];
  extern u8 lbl_803DA160[];
  Cmd12 cmd1;
  Cmd12 cmd2;
  Cmd12 cmd3;
  Cmd12 cmd4;
  const s32 *command;
  s32 c;
  s32 b;
  s32 a;
  u32 pos;
  u32 size;
  u8 *base = (u8 *) (&lbl_80439428);
  s32 state = M2C_FIELD(arg0, s32 *, 0x38);
  if (state == 0)
  {
    goto zero;
  }
  if (state == 1)
  {
    goto one;
  }
  if (state == 2)
  {
    goto two;
  }
  if (state == 3)
  {
    goto three;
  }
  if (state == 4)
  {
    return 1;
  }
  return fn_8037AA3C(arg0, 1);
  zero:
  if ((M2C_FIELD(arg0, s16 *, 0x16)) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x38) = state + 1;
    command = (s32 *) (base + 24);
    b = command[1];
    a = command[0];
    c = command[2];
    cmd1.a = a;
    cmd1.b = b;
    cmd1.c = c;
    if (!fn_8037A984(arg0, &cmd1, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
    {
      return fn_8037AA3C(arg0, 3);
    }
    return 0;
  }

  one:
  M2C_FIELD(arg0, s32 *, 0x38) = 1;

  if ((M2C_FIELD(arg0, s32 *, 0x28)) < 0)
  {
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
    command = (s32 *) (base + 36);
    b = command[1];
    a = command[0];
    c = command[2];
    cmd2.a = a;
    cmd2.b = b;
    cmd2.c = c;
    if (!fn_8037A984(arg0, &cmd2, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
    {
      return fn_8037AA3C(arg0, 3);
    }
    return 0;
  }
  two:
  size = M2C_FIELD(arg0, u32 *, 0x28);

  M2C_FIELD(arg0, s32 *, 0x38) = 2;
  pos = M2C_FIELD(arg0, u32 *, 0x50);
  if (!(pos < size))
  {
    fn_80379EB8(lbl_803DA160 + 0x28);
    return fn_8037AA3C(arg0, 13);
  }
  if ((M2C_FIELD(arg0, s32 *, 0x54)) != 0)
  {
    if ((pos + (M2C_FIELD(arg0, u32 *, 0x54))) > size)
    {
      fn_80379EB8(lbl_803DA160 + 0x38);
      M2C_FIELD(arg0, u32 *, 0x54) = (M2C_FIELD(arg0, u32 *, 0x28)) - (M2C_FIELD(arg0, u32 *, 0x50));
    }
  }
  else
  {
    M2C_FIELD(arg0, u32 *, 0x54) = size - pos;
  }
  (M2C_FIELD(arg0, s32 *, 0x38))++;
  command = (s32 *) (base + 48);
  b = command[1];
  a = command[0];
  c = command[2];
  cmd3.a = a;
  cmd3.b = b;
  cmd3.c = c;
  if (!fn_8037A984(arg0, &cmd3, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
  {
    return fn_8037AA3C(arg0, 3);
  }
  return 0;
  three:
  M2C_FIELD(arg0, s32 *, 0x38) = state + 1;

  command = (s32 *) (base + 60);
  b = command[1];
  a = command[0];
  c = command[2];
  cmd4.a = a;
  cmd4.b = b;
  cmd4.c = c;
  if (!fn_8037A984(arg0, &cmd4, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
  {
    return fn_8037AA3C(arg0, 3);
  }
  return 0;
}
#pragma pop
#pragma push
#pragma opt_lifetimes off
extern "C" s32 fn_8037AE48(void *arg0) {
extern Cmd12 lbl_80439428[]; extern u8 lbl_803DA160[];
M2C_UNK fn_80379EB8(void *,...);
void *fn_8037CF7C(s32,s32);
s32 fn_8037D2CC(s32,s32,s32);
Cmd12 cmd1,cmd2,cmd3,cmd4;
struct { const s32 *p; } command;
s32 c,b,a;
u32 pos,size;
u8 *base=(u8*)&lbl_80439428;
s32 state=M2C_FIELD(arg0,s32*,0x38);
if(state==0)goto zero;
if(state==1)goto one;
if(state==2)goto two;
if(state==3)goto three;
if(state==4)goto four;
if(state==5)goto five;
if(state==6)return 1;
return fn_8037AA3C(arg0,1);
zero:
if(M2C_FIELD(arg0,s16*,0x16)==0) {M2C_FIELD(arg0,s32*,0x38)=state+1;
command.p=(s32*)(base+72);
a=command.p[0];b=command.p[1];c=command.p[2];
cmd1.a=a;cmd1.b=b;cmd1.c=c;
if(!fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;}
one:
M2C_FIELD(arg0,s32*,0x38)=1;
if(M2C_FIELD(arg0,s32*,0x28)<0) {M2C_FIELD(arg0,s32*,0x38)=2;
command.p=(s32*)(base+84);
a=command.p[0];b=command.p[1];c=command.p[2];
cmd2.a=a;cmd2.b=b;cmd2.c=c;
if(!fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;}
two:
size=M2C_FIELD(arg0,u32 *,0x28);
M2C_FIELD(arg0,s32 *,0x38)=2;
pos=M2C_FIELD(arg0,u32 *,0x50);
if(!(pos<size)){fn_80379EB8(lbl_803DA160+0x28);return fn_8037AA3C(arg0,13);}
if(M2C_FIELD(arg0,s32 *,0x54)!=0){
if(pos+M2C_FIELD(arg0,u32 *,0x54)>size){
fn_80379EB8(lbl_803DA160+0x38);
M2C_FIELD(arg0,u32 *,0x54)=M2C_FIELD(arg0,u32 *,0x28)-M2C_FIELD(arg0,u32 *,0x50);
}
}else M2C_FIELD(arg0,u32 *,0x54)=size-pos;
M2C_FIELD(arg0,s32*,0x38)++;
three:
if(M2C_FIELD(arg0,s32*,0x24)){fn_8037D0E8(M2C_FIELD(arg0,s32*,0x24),0);M2C_FIELD(arg0,s32*,0x24)=0;}
if(!M2C_FIELD(arg0,s32*,0x48)) M2C_FIELD(arg0,void**,0x24)=fn_8037CF7C(M2C_FIELD(arg0,s32*,0x28),0);
else M2C_FIELD(arg0,s32*,0x24)=fn_8037D2CC(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x28),0);
if(!M2C_FIELD(arg0,s32*,0x24)){fn_80379EB8(lbl_803DA160+0x6D);return fn_8037AA3C(arg0,4);}
M2C_FIELD(arg0,s32*,0x38)++;
four:
M2C_FIELD(arg0,s32*,0x38)++;
command.p=(s32*)(base+96);
a=command.p[0];b=command.p[1];c=command.p[2];
cmd3.a=a;cmd3.b=b;cmd3.c=c;
if(!fn_8037A984(arg0,&cmd3,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;
five:
M2C_FIELD(arg0,s32*,0x38)=state+1;
command.p=(s32*)(base+108);
a=command.p[0];b=command.p[1];c=command.p[2];
cmd4.a=a;cmd4.b=b;cmd4.c=c;
if(!fn_8037A984(arg0,&cmd4,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x24),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;
}
#pragma pop
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma pop

#pragma global_optimizer off
#pragma peephole off
s32 fn_8037B180(void *arg0) {
 extern Cmd12 lbl_80439428[];
 extern u8 lbl_803DA160[];
 M2C_UNK fn_80379EB8(void *, ...);
 void *fn_8037CF7C(s32,s32);
 Cmd12 cmd1,cmd2,cmd3,cmd4;
 struct { Cmd12 *p; } src;
 s32 t2,t1,t0;
 struct { u8 *p; } base;
 void *obj;
 struct { s32 value; } state;
 base.p=(u8*)&lbl_80439428;
 state.value=M2C_FIELD(arg0,s32 *,0x38);
 if(state.value==0) goto zero;
 if(state.value==1) goto one;
 if(state.value==2) goto two;
 if(state.value==3) goto three;
 if(state.value==4) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s16 *,0x16)==0) {
 M2C_FIELD(arg0,s32 *,0x38)=state.value+1;
 src.p=(Cmd12 *)(base.p+0x78);
 t0=M2C_FIELD(base.p,s32*,0x78); t1=M2C_FIELD(src.p,s32*,4); t2=M2C_FIELD(src.p,s32*,8); M2C_FIELD(&cmd1,s32*,8)=t2; M2C_FIELD(&cmd1,s32*,4)=t1; M2C_FIELD(&cmd1,s32*,0)=t0;
 if(!fn_8037A984(arg0,&cmd1,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=1;
 if(M2C_FIELD(arg0,s32 *,0x28)<0) {
 M2C_FIELD(arg0,s32 *,0x38)=2;
 src.p=(Cmd12 *)(base.p+0x84);
 t0=M2C_FIELD(base.p,s32*,0x84); t1=M2C_FIELD(src.p,s32*,4); t2=M2C_FIELD(src.p,s32*,8); M2C_FIELD(&cmd2,s32*,8)=t2; M2C_FIELD(&cmd2,s32*,4)=t1; M2C_FIELD(&cmd2,s32*,0)=t0;
 if(!fn_8037A984(arg0,&cmd2,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
 }
two:
 obj=M2C_FIELD(arg0,void **,0x24);
 M2C_FIELD(arg0,s32 *,0x38)=2;
 if(obj) {fn_8037D0E8((s32)obj,0); M2C_FIELD(arg0,void **,0x24)=NULL;}
 obj=fn_8037CF7C(M2C_FIELD(arg0,s32 *,0x54)+0x44,0);
 M2C_FIELD(arg0,void **,0x24)=obj;
 if(!obj) {fn_80379EB8(lbl_803DA160+0x6D); return fn_8037AA3C(arg0,4);}
 M2C_FIELD(obj,s32 *,0)=M2C_FIELD(arg0,s32 *,0x28);
 M2C_FIELD(obj,s32 *,8)=M2C_FIELD(arg0,s32 *,0x54);
 M2C_FIELD(obj,s32 *,12)=M2C_FIELD(arg0,s32 *,0x48);
 M2C_FIELD(arg0,s32 *,0x38)++;
 src.p=(Cmd12 *)(base.p+0x90);
 t0=M2C_FIELD(base.p,s32*,0x90); t1=M2C_FIELD(src.p,s32*,4); t2=M2C_FIELD(src.p,s32*,8); M2C_FIELD(&cmd3,s32*,8)=t2; M2C_FIELD(&cmd3,s32*,4)=t1; M2C_FIELD(&cmd3,s32*,0)=t0;
 if(!fn_8037A984(arg0,&cmd3,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
three:
 M2C_FIELD(arg0,s32 *,0x38)=state.value+1;
 src.p=(Cmd12 *)(base.p+0x9C);
 t0=M2C_FIELD(base.p,s32*,0x9C); t1=M2C_FIELD(src.p,s32*,4); t2=M2C_FIELD(src.p,s32*,8); M2C_FIELD(&cmd4,s32*,8)=t2; M2C_FIELD(&cmd4,s32*,4)=t1; M2C_FIELD(&cmd4,s32*,0)=t0;
 if(!fn_8037A984(arg0,&cmd4,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
}
#pragma peephole reset
#pragma global_optimizer reset
s32 fn_8037B410(void *arg0) {
    typedef struct { s32 a, b, c; } Cmd12;
    extern Cmd12 lbl_804394D0;
    extern Cmd12 lbl_804394DC;
    s32 fn_8037A984(void *, void *, s32, s32, s32, s32);
    Cmd12 cmd1;
    Cmd12 cmd2;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
        goto state0;
    case 1:
        goto state1;
    case 2:
        return 1;
    default:
        return fn_8037AA3C(arg0, 1);
    }
state0:
    M2C_FIELD(arg0, s32 *, 0x38)++;
    cmd1 = lbl_804394D0;
    if (fn_8037A984(arg0, &cmd1, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        return fn_8037AA3C(arg0, 3);
    }
    return 0;
state1:
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
    cmd2 = lbl_804394DC;
    if (fn_8037A984(arg0, &cmd2, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        return fn_8037AA3C(arg0, 3);
    }
    return 0;
}
#pragma pop
s32 fn_8037B51C(s32 *arg0) {
 s32 fn_8037A984(void *,void *,s32,s32,s32,s32);
 extern Cmd12 lbl_804394E8;
 extern Cmd12 lbl_804394F4;
 Cmd12 cmd1;
 Cmd12 cmd2;
 s32 state=M2C_FIELD(arg0,s32 *,0x38);
 if(state==0) goto zero;
 if(state==1) goto one;
 if(state==2) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s32 *,0x28)>=0) return 1;
 if(M2C_FIELD(arg0,s16 *,0x16)==0){
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 cmd1=lbl_804394E8;
 if(fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=2;
 cmd2=lbl_804394F4;
 if(fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
}

#pragma cplusplus on
#pragma global_optimizer on
extern "C" s32 fn_8037A984(void*,void*,s32,s32,s32,s32);
extern "C" s32 fn_8037AA3C(void*,s32);
extern "C" M2C_UNK fn_80379EB8(void*,...);
extern "C" void *fn_8037CF7C(s32,s32);
extern "C" s32 fn_8037D2CC(s32,s32,s32);
extern "C" void fn_8037D0E8(s32,s32);
#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma push
#pragma dont_inline on
s32 fn_8037B64C(void *arg0){
extern Cmd12 lbl_80439428[]; extern u8 lbl_803DA160[];
Cmd12 cmd1,cmd2,cmd3,cmd4;
u8 *base=(u8*)&lbl_80439428;
switch(M2C_FIELD(arg0,s32*,0x38)){case 0:goto state0;case 1:goto state1;case 2:goto state2;case 3:goto state3;case 4:return 1;default:return fn_8037AA3C(arg0,1);}
state0:if(M2C_FIELD(arg0,s16*,0x16)==0){
M2C_FIELD(arg0,s32*,0x38)++;
{ int i; for(i=0;i<3;i++) ((s32*)&cmd1)[i]=((s32*)(base+0xD8))[i]; }if(fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;}
state1:M2C_FIELD(arg0,s32*,0x38)=1;
if(M2C_FIELD(arg0,s32*,0x28)<0){
M2C_FIELD(arg0,s32*,0x38)=2;{ int i; for(i=0;i<3;i++) ((s32*)&cmd2)[i]=((s32*)(base+0xE4))[i]; }if(fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;}
state2:M2C_FIELD(arg0,s32*,0x38)=2;
if(M2C_FIELD(arg0,u32*,0x50)>=M2C_FIELD(arg0,u32*,0x28)){fn_80379EB8(lbl_803DA160+0x28);return fn_8037AA3C(arg0,13);}
if(M2C_FIELD(arg0,u32*,0x54)){
if(M2C_FIELD(arg0,u32*,0x50)+M2C_FIELD(arg0,u32*,0x54)>M2C_FIELD(arg0,u32*,0x28)){fn_80379EB8(lbl_803DA160+0x38);M2C_FIELD(arg0,u32*,0x54)=M2C_FIELD(arg0,u32*,0x28)-M2C_FIELD(arg0,u32*,0x50);}
}else M2C_FIELD(arg0,u32*,0x54)=M2C_FIELD(arg0,u32*,0x28)-M2C_FIELD(arg0,u32*,0x50);
M2C_FIELD(arg0,s32*,0x38)++;{ int i; for(i=0;i<3;i++) ((s32*)&cmd3)[i]=((s32*)(base+0xF0))[i]; }if(fn_8037A984(arg0,&cmd3,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;
state3:M2C_FIELD(arg0,s32*,0x38)++;{ int i; for(i=0;i<3;i++) ((s32*)&cmd4)[i]=((s32*)(base+0xFC))[i]; }if(fn_8037A984(arg0,&cmd4,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;
}
#pragma pop
#pragma global_optimizer on

#pragma global_optimizer on
#pragma global_optimizer on
#pragma cplusplus on
#pragma push
#pragma opt_lifetimes off
#pragma global_optimizer off
#pragma peephole off
extern "C" s32 fn_8037B8E0(void *arg0) {
 extern Cmd12 lbl_80439428[];
 extern u8 lbl_803DA160[];
 M2C_UNK fn_80379EB8(void *,...);
 void *fn_8037CF7C(s32,s32);
 s32 fn_8037D2CC(s32,s32,s32);
 void fn_8037D0E8(s32,s32);
 s32 fn_8037A984(void*,void*,s32,s32,s32,s32);
 Cmd12 a,b,c,d;
 struct { Cmd12 *p; } src;
 s32 t2,t1,t0;
 struct { u8 *p; } base;
 struct { s32 value; } state;
 base.p=(u8 *)&lbl_80439428;
 state.value=M2C_FIELD(arg0,s32 *,0x38);
 if(state.value==0) goto zero;
 if(state.value==1) goto one;
 if(state.value==2) goto two;
 if(state.value==3) goto three;
 if(state.value==4) goto four;
 if(state.value==5) goto five;
 if(state.value==6) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s16 *,0x16)==0) {
 M2C_FIELD(arg0,s32 *,0x38)=state.value+1;
 src.p=(Cmd12 *)(base.p+0x108);
 t0=M2C_FIELD(base.p,s32*,0x108); t1=M2C_FIELD(src.p,s32*,4); t2=M2C_FIELD(src.p,s32*,8);
 M2C_FIELD(&a,s32*,0)=t0; M2C_FIELD(&a,s32*,4)=t1; M2C_FIELD(&a,s32*,8)=t2;
 if(fn_8037A984(arg0,&a,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=1;
 if(M2C_FIELD(arg0,s32 *,0x28)<0) {
 M2C_FIELD(arg0,s32 *,0x38)=2;
 src.p=(Cmd12 *)(base.p+0x114);
 t0=M2C_FIELD(base.p,s32*,0x114); t1=M2C_FIELD(src.p,s32*,4); t2=M2C_FIELD(src.p,s32*,8);
 M2C_FIELD(&b,s32*,0)=t0; M2C_FIELD(&b,s32*,4)=t1; M2C_FIELD(&b,s32*,8)=t2;
 if(fn_8037A984(arg0,&b,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
two:
 M2C_FIELD(arg0,s32 *,0x38)=2;
 if(M2C_FIELD(arg0,u32 *,0x50)>=M2C_FIELD(arg0,u32 *,0x28)) {
 fn_80379EB8(lbl_803DA160+0x28);
 return fn_8037AA3C(arg0,13);
 }
 if(M2C_FIELD(arg0,s32 *,0x54)!=0) {
 if(M2C_FIELD(arg0,u32 *,0x50)+M2C_FIELD(arg0,u32 *,0x54)>M2C_FIELD(arg0,u32 *,0x28)) {
 fn_80379EB8(lbl_803DA160+0x38);
 M2C_FIELD(arg0,u32 *,0x54)=M2C_FIELD(arg0,u32 *,0x28)-M2C_FIELD(arg0,u32 *,0x50);
 }
 }else M2C_FIELD(arg0,u32 *,0x54)=M2C_FIELD(arg0,u32 *,0x28)-M2C_FIELD(arg0,u32 *,0x50);
 M2C_FIELD(arg0,s32 *,0x38)++;
three:
 if(M2C_FIELD(arg0,s32 *,0x24)!=0) {
 fn_8037D0E8(M2C_FIELD(arg0,s32 *,0x24),0);
 M2C_FIELD(arg0,s32 *,0x24)=0;
 }
 if(!M2C_FIELD(arg0,s32 *,0x48)) M2C_FIELD(arg0,void **,0x24)=(void *)fn_8037CF7C(M2C_FIELD(arg0,s32 *,0x28),0);
 else M2C_FIELD(arg0,void **,0x24)=(void *)fn_8037D2CC(M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x28),0);
 if(!M2C_FIELD(arg0,s32 *,0x24)) {
 fn_80379EB8(lbl_803DA160+0x6D);
 return fn_8037AA3C(arg0,4);
 }
 M2C_FIELD(arg0,s32 *,0x38)++;
four:
 M2C_FIELD(arg0,s32 *,0x38)++;
 src.p=(Cmd12 *)(base.p+0x120);
 t0=M2C_FIELD(base.p,s32*,0x120); t1=M2C_FIELD(src.p,s32*,4); t2=M2C_FIELD(src.p,s32*,8);
 M2C_FIELD(&c,s32*,0)=t0; M2C_FIELD(&c,s32*,4)=t1; M2C_FIELD(&c,s32*,8)=t2;
 if(fn_8037A984(arg0,&c,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
five:
 M2C_FIELD(arg0,s32 *,0x38)=state.value+1;
 src.p=(Cmd12 *)(base.p+0x12C);
 t0=M2C_FIELD(base.p,s32*,0x12C); t1=M2C_FIELD(src.p,s32*,4); t2=M2C_FIELD(src.p,s32*,8);
 M2C_FIELD(&d,s32*,0)=t0; M2C_FIELD(&d,s32*,4)=t1; M2C_FIELD(&d,s32*,8)=t2;
 if(fn_8037A984(arg0,&d,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x24),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
}
#pragma pop
#pragma cplusplus off
s32 fn_8037BC18(void *arg0) {
    typedef struct { s32 a, b, c; } Cmd12;
    extern Cmd12 lbl_80439560;
    extern Cmd12 lbl_8043956C;
    s32 fn_8037A984(void *, void *, s32, s32, s32, s32);
    Cmd12 cmd1;
    Cmd12 cmd2;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
        goto state0;
    case 1:
        goto state1;
    case 2:
        return 1;
    default:
        return fn_8037AA3C(arg0, 1);
    }
state0:
    M2C_FIELD(arg0, s32 *, 0x38)++;
    cmd1 = lbl_80439560;
    if (fn_8037A984(arg0, &cmd1, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        return fn_8037AA3C(arg0, 3);
    }
    return 0;
state1:
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
    cmd2 = lbl_8043956C;
    if (fn_8037A984(arg0, &cmd2, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        return fn_8037AA3C(arg0, 3);
    }
    return 0;
}

M2C_UNK fn_8037BD24(s32 arg0) {
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    struct Triple {
        s32 a;
        s32 b;
        s32 c;
    };
    extern struct Triple lbl_80439578;
    void *obj = (void *) arg0;
    struct Triple tmp;

    M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 0x80000000) & ~0x40000000;
    tmp = lbl_80439578;
    if (fn_8037A67C(obj, &tmp, 0, 0, 0, 0) == 0) {
        M2C_FIELD(obj, u32 *, 4) &= ~0x80000000;
    }
}

M2C_UNK fn_8037BDA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    struct Triple {
        s32 a;
        s32 b;
        s32 c;
    };
    extern struct Triple lbl_80439584;
    void *obj = (void *) arg0;
    struct Triple tmp;

    M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 0x80000000) & ~0x40000000;
    tmp = lbl_80439584;
    if (fn_8037A67C(obj, &tmp, 0, arg1, arg2, arg3) == 0) {
        M2C_FIELD(obj, u32 *, 4) &= ~0x80000000;
    }
}

s32 fn_8037BE24(s32 arg0) {
    typedef struct { s32 a, b, c; } Cmd12;
    extern Cmd12 lbl_804395B4;
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    s32 fn_8037A844(void *);
    Cmd12 cmd;
    s32 ret;
    s32 failed;

    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x40000000;
    cmd = lbl_804395B4;
    ret = fn_8037A67C((void *)arg0, &cmd, 0, 0, 0, 0);
    while (ret != 0 && (M2C_FIELD(arg0, s32 *, 4) & 0x80000000)) {
        ret = fn_8037A844((void *)arg0);
    }
    if (ret == 0) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x80000000;
    }
    failed = M2C_FIELD(arg0, s32 *, 4) & 0x40000000;
    return !failed;
}

s32 fn_8037BED4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef struct { s32 a, b, c; } Cmd12;
    extern Cmd12 lbl_804395C0;
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    s32 fn_8037A844(void *);
    Cmd12 cmd;
    s32 ret;
    s32 failed;

    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x40000000;
    cmd = lbl_804395C0;
    ret = fn_8037A67C((void *)arg0, &cmd, 0, arg1, arg2, arg3);
    while (ret != 0 && (M2C_FIELD(arg0, s32 *, 4) & 0x80000000)) {
        ret = fn_8037A844((void *)arg0);
    }
    if (ret == 0) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x80000000;
    }
    failed = M2C_FIELD(arg0, s32 *, 4) & 0x40000000;
    return !failed;
}

#pragma dont_inline off
s32 fn_8037BF84(void) {
    extern s32 lbl_80570A80;
    return lbl_80570A80;
}

s32 fn_8037BF8C(void) {
    void *fn_8000D760(M2C_UNK);
    M2C_UNK fn_80379EB8(void *, ...);
    void *fn_8037C208(void *);
    extern s32 lbl_80570A80;
    extern u8 lbl_803DA1F8[];
    void *var_r3;

    if (lbl_80570A80 != 0) {
        fn_80379EB8(lbl_803DA1F8);
        return 0;
    }
    var_r3 = fn_8000D760(0x28);
    if (var_r3 != NULL) {
        var_r3 = fn_8037C208(var_r3);
    }
    lbl_80570A80 = (s32)var_r3;
    return var_r3 != NULL;
}

#pragma cplusplus on
extern "C" s32 fn_8037BFF0(void) {
 M2C_UNK fn_80379EB8(void *, ...);
 extern s32 lbl_80570A80;
 extern u8 lbl_803DA1F8[];
 if (lbl_80570A80 != 0) {
 delete (DelObj10 *)lbl_80570A80;
 lbl_80570A80=0;
 return 1;
 }
 fn_80379EB8(lbl_803DA1F8+0x1B);
 return 0;
}
#pragma cplusplus reset

s32 fn_8037C058(void) {
    s32 fn_8037C320(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C320(lbl_80570A80);
    }
    fn_80379EB8(lbl_803DA1F8 + 0x1B);
    return 0;
}

s32 fn_8037C0A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8037C52C(s32, s32, s32, s32, s32);
    extern s32 lbl_80570A80;
    extern u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C52C(lbl_80570A80, arg0, arg1, arg2, arg3);
    }
    fn_80379EB8(lbl_803DA1F8 + 0x1B);
    return 0;
}

s32 fn_8037C108(s32 arg0) {
    s32 fn_8037C8E0(s32, s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C8E0(lbl_80570A80, arg0);
    }
    fn_80379EB8(lbl_803DA1F8 + 0x1B);
    return 0;
}

s32 fn_8037C158(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8037CBC0();
    extern s32 lbl_80570A80;
    extern u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037CBC0(lbl_80570A80, arg0, arg1, arg2);
    }
    fn_80379EB8(lbl_803DA1F8 + 0x1B);
    return -1;
}

s32 fn_8037C1B8(s32 arg0) {
    s32 fn_8037C3D0(s32, s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C3D0(lbl_80570A80, arg0);
    }
    fn_80379EB8(lbl_803DA1F8 + 0x1B);
    return 0;
}

void *fn_8037C208(void *arg0) {
    extern u8 lbl_80439638[];
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439638;
    M2C_FIELD(arg0, s32 *, 0) = 0x56534C46;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}

void *fn_8037C248(void *arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80229B9C(s32);
    extern u8 lbl_80439638[];
    extern u8 lbl_803DF4E0[];
    s32 node;
    s32 next;

    if (arg0 != NULL) {
        node = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439638;
        while (node != 0) {
            next = M2C_FIELD(node, s32 *, 0x10);
            if (M2C_FIELD(node, s32 *, 8) == 2) {
                fn_80229B9C(M2C_FIELD(node, s32 *, 0));
            }
            fn_8037D0E8(node, 0);
            node = next;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x24), 0);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, void **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8037C320(s32 arg0) {
    M2C_UNK fn_8037A844(void *);
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x14);
    while (var_r31 != NULL) {
        fn_8037A844(var_r31);
        var_r31 = M2C_FIELD(var_r31, void **, 0x18);
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_8037C364(void *arg0) {
    Obj *p;

    for (p = M2C_FIELD(arg0, Obj **, 0x14); p != NULL; p = M2C_FIELD(p, Obj **, 0x18)) {
        if (!(M2C_FIELD(p, s32 *, 4) & 0x80000000) && p->slot1() != 0) {
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus reset

s32 fn_8037C3D0(s32 arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 strlen(s32);
    M2C_UNK strcpy(void *, s32);
    s32 str;

    str = M2C_FIELD(arg0, s32 *, 0x24);
    if (str != 0) {
        fn_8037D0E8(str, 0);
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    if (arg1 != 0) {
        void *buf = fn_8037CF7C(strlen(arg1) + 1, 0);

        M2C_FIELD(arg0, void **, 0x24) = buf;
        if (buf == NULL) {
            return 0;
        }
        strcpy(buf, arg1);
    }
    return 1;
}

void fn_8037C460(void *arg0, void *arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg1, void **, 0x18) = temp_r5;
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, void **, 0x1C) = arg1;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
}

void fn_8037C47C(void *arg0, void *arg1) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg1, void **, 0x1C);
    if (temp_r5 == NULL) {
        M2C_FIELD(arg0, void **, 0x14) = (void *) M2C_FIELD(arg1, void **, 0x18);
        temp_r3 = M2C_FIELD(arg1, void **, 0x18);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0x1C) = NULL;
        }
    } else {
        M2C_FIELD(temp_r5, void **, 0x18) = (void *) M2C_FIELD(arg1, void **, 0x18);
        temp_r3_2 = M2C_FIELD(arg1, void **, 0x18);
        if (temp_r3_2 != NULL) {
            M2C_FIELD(temp_r3_2, void **, 0x1C) = (void *) M2C_FIELD(arg1, void **, 0x1C);
        }
    }
}

void fn_8037C4C8(u8 *dst, const char *src) {
    while (*src != 0) {
        *dst = *src;
        if (*++src == 0 && (s32) *dst == '+') {
            break;
        }
        if ((u8) (*dst - 'a') <= 25) {
            *dst -= 0x20;
        }
        dst++;
    }
    *dst = 0;
}

#pragma dont_inline on
void fn_8037C520(void *arg0, u8 *dst, char *src) {
    fn_8037C4C8(dst, src);
}

#pragma use_lmw_stmw on
s32 fn_8037C52C(s32 arg0, s32 name, s32 arg2, s32 arg3, s32 arg4) {
extern u8 lbl_803DA1F8[];
s32 strlen(s32);
M2C_UNK strcpy(void *,s32);
s32 fn_8021C530(s32,u8 *);
M2C_UNK fn_80229B9C(s32);
s32 fn_80229AC4(char *,char *,s32);
void fn_8037D0E8(s32,s32);
u8 *arg1=(u8*)name;

u8 buf[17];
s32 n,i,total;
char *out;
MountNode8037 *node;
MountNode8037 **link;
MountNode8037 *entry;

n=strlen((s32)arg1);
if(n>16){fn_80379EB8(lbl_803DA1F8+0x36);return 0;}
if(n<=0 || (s32)*(u8*)(n+name-1)!='+'){fn_80379EB8(lbl_803DA1F8+0x51);return 0;}
fn_8037C4C8(buf,(char*)arg1);
for(i=0;lbl_803DA1E8[i]!=6;i++) if(arg2==lbl_803DA1E8[i])break;
if(lbl_803DA1E8[i]==6){fn_80379EB8(lbl_803DA1F8+0x6E);return 0;}
n=strlen((s32)arg3);
total=strlen((s32)buf);
total+=n;
entry=fn_8037CF7C(total+0x16,0);
if(!entry){fn_80379EB8(lbl_803DA1F8+0x83);return 0;}
entry->name=(char*)(entry+1);
entry->path=entry->name+strlen((s32)buf)+1;
entry->type=arg2;entry->mode=arg4;entry->next=0;
strcpy(entry->name,(s32)buf);
*entry->path=0;
out=entry->path+strlen((s32)entry->path);
if(arg2!=5 || arg4==2){
while((s8)*(char*)arg3){u8 c=*(char*)arg3;*out=c;arg3++;if((s8)c=='\\')*out='/';if(!(s8)*(char*)arg3 && (s32)(u8)*out=='/')break;out++;}
}
*out=0;
link=(MountNode8037**)((u8*)arg0+0x18);
while((node=*link)!=0){if(fn_8021C530((s32)node->name,buf)==0)break;link=&node->next;}
if(node){
fn_80379D08(lbl_803DA1F8+0x9C);
entry->next=(*link)->next;
if((*link)->mode==2)fn_80229B9C((s32)(*link)->name);
if(arg4==2 && fn_80229AC4(entry->name,entry->path,M2C_FIELD(arg0,s32*,0x24))!=0){
fn_80379EB8(lbl_803DA1F8+0xC7,entry->name);
if((*link)->mode==2){*link=(*link)->next;fn_8037D0E8((s32)*link,0);}
fn_8037D0E8((s32)entry,0);return 0;
}
fn_8037D0E8((s32)*link,0);
}else if(arg4==2 && fn_80229AC4(entry->name,entry->path,M2C_FIELD(arg0,s32*,0x24))!=0){
fn_80379EB8(lbl_803DA1F8+0xC7,entry->name);fn_8037D0E8((s32)entry,0);return 0;
}
*link=entry;
switch(entry->type){
case 1:fn_80379D08(lbl_803DA1F8+0xE2,entry->name,lbl_803DA1F8+0xF6);break;
case 2:fn_80379D08(lbl_803DA1F8+0xE2,entry->name,lbl_803DA1F8+0x107);break;
default:fn_80379D08(lbl_803DA1F8+0xE2,entry->name,lbl_803DA1F8+0x116);break;
}
return 1;
}
#pragma use_lmw_stmw reset

s32 fn_8037C8E0(s32 arg0, s32 arg1) {
extern u8 lbl_803DA1F8[];
s32 strlen(s32);
s32 fn_8021C530(s32,u8 *);
M2C_UNK fn_80229B9C(s32);
void fn_8037D0E8(s32,s32);
u8 buf[17];
void *node;
void **link;
if ((u32)strlen(arg1)>16) { fn_80379EB8(lbl_803DA1F8+0x36); return 0; }
fn_8037C4C8(buf,(const char*)arg1);
link=(void**)((u8*)arg0+0x18);
while ((node=*link)!=0) {
if(fn_8021C530(M2C_FIELD(node,s32*,0),buf)==0) break;
link=(void**)((u8*)node+0x10);
}
if(node) {
*link=M2C_FIELD(node,void**,0x10);
switch(M2C_FIELD(node,s32*,4)) {
case 1: fn_80379D08(lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),lbl_803DA1F8+0xF6); break;
case 2: fn_80379D08(lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),lbl_803DA1F8+0x107); break;
default: fn_80379D08(lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),lbl_803DA1F8+0x116); break;
}
if(M2C_FIELD(node,s32*,8)==2) fn_80229B9C(M2C_FIELD(node,s32*,0));
fn_8037D0E8((s32)node,0);
return 1;
}
fn_80379EB8(lbl_803DA1F8+0x13C); return 0;
}

s32 fn_8037CA3C(void *arg0, s32 arg1) {
    typedef struct NameNode {
        s32 key;
        s32 pad4;
        s32 value;
        s32 padC;
        struct NameNode *next;
    } NameNode;
    extern u8 lbl_803DA1F8[];
    s32 strlen(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8021C530(s32, u8 *);
    u8 buf[0x11];
    NameNode **link;
    NameNode *node;

    if ((u32)strlen(arg1) > 0x10) {
        fn_80379EB8(lbl_803DA1F8 + 0x36);
        return 0;
    }
    fn_8037C4C8(buf, (const char *)arg1);
    link = (NameNode **)((u8 *)arg0 + 0x18);
    while ((node = *link) != NULL) {
        if (fn_8021C530(node->key, buf) == 0) {
            break;
        }
        link = &node->next;
    }
    if (node != NULL) {
        return node->value;
    }
    return 0;
}

void fn_8037CAE8(char *dst, char *path, char *tail, s32 absolute) {
    char c;
    s32 started;

    started = 0;
    if (absolute != 0 && *path != '/' && *path != '\\') {
        *dst++ = '/';
    }
    while ((c = *path) != 0) {
        if (absolute == 0 && started == 0) {
            if (c == '/' || c == '\\') {
                started = 1;
                path++;
            }
        } else {
            *dst = c;
            path++;
            if (c == '\\') {
                *dst = '/';
            }
            if (*path == 0 && (s32)*(u8 *)dst != '/') {
                *++dst = '/';
            }
            dst++;
        }
    }
    while (*tail != 0) {
        *dst++ = *tail++;
    }
    *dst = 0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 strlen(s32);
M2C_UNK strcpy(void *,s32);
s32 fn_8021C530(s32,u8 *);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_80379EB8(void *,...);
extern u8 lbl_803DA1F8[];
u8 key[17];
char buf[17];
u8 ch;
s32 n;
char *dst;
void *node;
s32 a,b,size,absolute;
char *out;
struct {char *p;} write;
n=0;
write.p=buf;
while(n<=16 && (s8)(ch=((char*)arg2)[n])!=0 && (s8)ch!='+'){
*write.p++=ch;
n++;
}
if(n>16){*(char**)arg1=NULL;return -1;}
if(((char*)arg2)[n]==0){
out=fn_8037CF7C(strlen((s32)arg2)+strlen((s32)arg3)+3,0);
*(char**)arg1=out;
if(!out){fn_80379EB8(lbl_803DA1F8+0x151);return -1;}
fn_8037CAE8(out,(char*)arg2,(char*)arg3,1);
return 0;
}
buf[n]=0;
a=n+arg2;
arg2=a+1;
fn_8037C4C8(key,buf);
node=M2C_FIELD(arg0,void**,0x18);
while(node){if(fn_8021C530(M2C_FIELD(node,s32*,0),key)==0)break;node=M2C_FIELD(node,void**,0x10);}
if(!node){fn_80379EB8(lbl_803DA1F8+0x16B);*(char**)arg1=NULL;return -1;}
if(M2C_FIELD(node,s32*,4)==5)size=32;
else if(M2C_FIELD(node,s32*,8)==2){size=strlen(M2C_FIELD(node,s32*,0xC))+strlen((s32)arg3)+3;}
else {a=strlen((s32)arg2);b=strlen(M2C_FIELD(node,s32*,0xC));size=strlen((s32)arg3)+(b+a)+3;}
out=fn_8037CF7C(size,0);
*(char**)arg1=out;
if(!out){fn_80379EB8(lbl_803DA1F8+0x151);return -1;}
dst=out;
if(M2C_FIELD(node,s32*,8)==2){
strcpy(out,M2C_FIELD(node,s32*,0));
while(*dst)dst++;
*dst=':';dst++;
while(*(s8*)arg3){*dst=*(u8*)arg3;arg3++;dst++;}
*dst=0;
}else{
strcpy(out,M2C_FIELD(node,s32*,0xC));
while(*dst)dst++;
if((u32)(M2C_FIELD(node,s32*,8)-1)>1)absolute=1;
else if(strlen(M2C_FIELD(node,s32*,0xC))==0 || M2C_FIELD(node,s32*,4)==5)absolute=0;
else absolute=1;
fn_8037CAE8(dst,(char*)arg2,(char*)arg3,absolute);
}
return M2C_FIELD(node,s32*,4);
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

void fn_8037CE98(void) {
    extern u8 lbl_80510680[16];
    M2C_UNK OSInitMutex(s32);

    OSInitMutex((s32) &lbl_80510680);
}

void fn_8037CEA4(void) {
    extern u8 lbl_80510680[16];
    M2C_UNK OSLockMutex(s32);

    OSLockMutex((s32) &lbl_80510680);
}

void fn_8037CEB0(void) {
    extern u8 lbl_80510680[16];
    M2C_UNK OSUnlockMutex(s32);

    OSUnlockMutex((s32) &lbl_80510680);
}

#pragma opt_lifetimes off
u32 fn_8037CEBC(u8 *arg0, u32 arg1, u32 arg2, u8 arg3) {
    s32 fn_8037D184(void *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    s32 fn_80379B6C(void);
    u32 dst;
    s32 count;

    dst = (u32)arg0;
    count = fn_8037D184(arg0, 0);
    if (arg3 == 0) {
        fn_8037EEDC((void *)dst, arg2, count);
    } else {
        arg2 &= (u8)~arg3;
        while (count != 0) {
            arg1 ^= fn_80379B6C();
            count--;
            *(u8 *)dst = arg2 | ((u8)arg1 & arg3);
            dst++;
        }
    }
    return arg1;
}
#pragma opt_lifetimes reset

void fn_8037CF54(s32 arg0) {
    extern s32 lbl_80570A88;
    lbl_80570A88 = arg0;
}

void fn_8037CF5C(s8 arg0, s8 arg1) {
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    lbl_80570A90 = arg0;
    lbl_80570A91 = arg1;
}

#pragma dont_inline on
void fn_8037CF68(s32 arg0) {
    extern s32 lbl_80570A94;

    lbl_80570A94 = arg0;
    if (arg0 != 0) {
        fn_8037CE98();
    }
}

#pragma opt_lifetimes off
void *fn_8037CF7C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037DF48(s32, s32, s32);
    extern u8 lbl_803DA3D0[];
    extern s32 lbl_80570A88;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    extern s32 lbl_80570A94;
    void *var_r31;
    s32 size;

    size = arg0;
    if (arg1 == 0) {
        arg1 = 0;
    }
    if (lbl_80570A94 != 0) {
        var_r31 = (void *)fn_8037D2CC(lbl_80570A94, size, arg1);
    } else {
        var_r31 = fn_8037DF48(size, 0x20, arg1);
        if (var_r31 == NULL) {
            fn_80379D08(lbl_803DA3D0, arg1);
        } else if (lbl_80570A88 & 1) {
            lbl_80570A8C = fn_8037CEBC(var_r31, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
        }
    }
    return var_r31;
}
#pragma opt_lifetimes reset
void *fn_8037D034(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037DF48(s32, s32, s32);
    extern u8 lbl_803DA3D0[];
    extern s32 lbl_80570A88;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    extern s32 lbl_80570A94;
    void *var_r31;
    s32 var_r30;

    var_r30 = arg2;
    if (var_r30 == 0) {
        var_r30 = 0;
    }
    if (lbl_80570A94 != 0) {
        var_r31 = (void *)fn_8037D2CC(lbl_80570A94, arg0, var_r30);
    } else {
        var_r31 = fn_8037DF48(arg0, arg1, var_r30);
        if (var_r31 == NULL) {
            fn_80379D08(lbl_803DA3D0, var_r30);
        } else if (lbl_80570A88 & 1) {
            lbl_80570A8C = fn_8037CEBC(var_r31, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
        }
    }
    return var_r31;
}

#pragma push
#pragma dont_inline on
void fn_8037D0E8(s32 arg0, s32 arg1) {
    s32 fn_8037DC98(s32, s32);
    void fn_8037DFEC(s32, s32);
    extern s32 lbl_80570A88;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    s32 var_r31;

    var_r31 = arg1;
    if (var_r31 == 0) {
        var_r31 = 0;
    }
    fn_8037CEA4();
    if ((lbl_80570A88 & 2) && fn_8037DC98(arg0, var_r31) == 0) {
        lbl_80570A8C = fn_8037CEBC((u8 *) arg0, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
    }
    fn_8037DFEC(arg0, var_r31);
    fn_8037CEB0();
}
#pragma pop

#pragma dont_inline reset
void fn_8037D174(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DAC4(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DAC4(arg0, var_r4);
}

s32 fn_8037D184(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DB84(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    return fn_8037DB84(arg0, var_r4);
}

void fn_8037D194(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DC10(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DC10(arg0, var_r4);
}

void fn_8037D1A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DE9C(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DE9C(arg0, var_r4);
}

void *fn_8037D1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8037D510(s32, s32, s32, s32);
    extern u8 lbl_80439648[];
    s32 zero = 0;

    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439648;
    M2C_FIELD(arg0, s32 *, 0) = 0x50414548;
    M2C_FIELD(arg0, s32 *, 0x18) = zero;
    M2C_FIELD(arg0, s8 *, 0x20) = zero;
    M2C_FIELD(arg0, s8 *, 0x21) = zero;
    M2C_FIELD(arg0, s32 *, 0x1C) = zero;
    if (fn_8037D510(arg1, arg2, arg3, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = zero;
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    }
    return arg0;
}

void *fn_8037D26C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma dont_inline on
M2C_UNK fn_8037D2CC(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(void *, ...);
    void *fn_8037D63C(s32, s32, s32);
    extern u8 lbl_803DA3D0[];
    void *obj = (void *) arg0;
    void *result;
    s32 var_r30;

    var_r30 = arg2;
    if (var_r30 == 0) {
        var_r30 = 0;
    }
    fn_8037CEA4();
    if (M2C_FIELD(obj, s32 *, 0x14) == 0) {
        return 0;
    }
    result = fn_8037D63C(M2C_FIELD(obj, s32 *, 0x14), arg1, var_r30);
    if (result == NULL) {
        fn_80379D08(lbl_803DA3D0, var_r30);
    } else if (M2C_FIELD(obj, s32 *, 0x18) & 1) {
        M2C_FIELD(obj, u32 *, 0x1C) = fn_8037CEBC(result, M2C_FIELD(obj, u32 *, 0x1C), M2C_FIELD(obj, u8 *, 0x20), M2C_FIELD(obj, u8 *, 0x21));
    }
    fn_8037CEB0();
    return (s32) result;
}
#pragma push
#pragma dont_inline on
M2C_UNK fn_8037D388(s32 arg0, s32 arg1, s32 arg2) {
    Fn_8037D88C_t fn_8037D88C;
    void *obj = (void *) arg0;
    s32 var_r31;

    var_r31 = arg2;
    if (var_r31 == 0) {
        var_r31 = 0;
    }
    fn_8037CEA4();
    if (M2C_FIELD(obj, s32 *, 0x18) & 2) {
        M2C_FIELD(obj, u32 *, 0x1C) = fn_8037CEBC((u8 *) arg1, M2C_FIELD(obj, u32 *, 0x1C), M2C_FIELD(obj, u8 *, 0x20), M2C_FIELD(obj, u8 *, 0x21));
    }
    fn_8037D88C(arg1, var_r31);
    fn_8037CEB0();
}
#pragma pop
void fn_8037D40C(void *arg0, s32 *arg1, s32 arg2) {
    M2C_UNK fn_8037DD20(s32, void *, s32);
    s32 tmp[8];

    if (arg2 == 0) {
        arg2 = 0;
    }
    fn_8037DD20(M2C_FIELD(arg0, s32 *, 0x14), tmp, arg2);
    arg1[0] = tmp[0];
    arg1[1] = tmp[1];
    arg1[2] = tmp[2];
    arg1[3] = tmp[3];
    arg1[4] = tmp[4];
    arg1[5] = tmp[5];
    arg1[6] = tmp[6];
    arg1[7] = tmp[7];
}

void fn_8037D48C(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DDEC(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DDEC(M2C_FIELD(arg0, s32 *, 0x14), var_r4);
}

void fn_8037D4A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DE20(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DE20(M2C_FIELD(arg0, s32 *, 0x14), var_r4);
}

void fn_8037D4B4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DE54(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DE54(M2C_FIELD(arg0, s32 *, 0x14), var_r4);
}

#pragma push
#pragma dont_inline on
void *fn_8037D4C8(s32 *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    extern u8 lbl_803DA3E8[];

    if (arg0 == NULL || *arg0 != 0x42485A49) {
        fn_80379EB8(lbl_803DA3E8, arg1);
        return NULL;
    }
    return arg0;
}

#pragma opt_common_subs off
s32 fn_8037D510(s32 arg0, s32 arg1, s32 arg2, s32 name) {
extern u8 lbl_803DA3E8[];
typedef struct { u32 magic, flags; u8 *self; u32 size, align; u8 *f20, *f24; u32 f28, f32, f36, f40; s32 f44; u32 f48, f52; } HeapHdr8037D510;
typedef struct { u32 magic; u32 z0, z1, z2, z3, z4; u8 *heap; u32 len, z5, z6, z7, z8; } BlkHdr8037D510;
u8 *heap=(u8*)arg0; HeapHdr8037D510 *h=(HeapHdr8037D510*)heap;
BlkHdr8037D510 *b;
u32 size=arg1, align=arg2, hdr, rem; u8 *blk;
if(!heap){fn_80379EB8(lbl_803DA3E8+0x17,name);return 0;}
hdr=0x70; rem=(u32)(heap+0x70)%align;
if(rem)hdr=align-rem+0x70;
if(size<=hdr){fn_80379DBC(lbl_803DA3E8+0x30,name);return 0;}
blk=heap+(hdr-0x30); b=(BlkHdr8037D510*)blk;
h->magic=0x42485A49;
h->flags=12;
h->self=heap;
h->size=size;
h->align=align;
h->f24=blk;
h->f20=blk;
h->f28=0;
h->f32=1;
h->f40=1;
h->f44=name;
h->f52=16;
h->f36=0;
h->f48=0;
b->z0=0;
b->magic=0x485A49;
b->z1=0;
b->z2=0;
b->z3=0;
b->z4=0;
b->heap=heap;
b->len=(u32)(heap+size)-(u32)(blk+48);
b->z6=0;
b->z5=0;
b->z7=0;
b->z8=0;
return 1;
}
#pragma opt_common_subs reset
void *fn_8037D63C(s32 arg0,s32 size,s32 tag){
 extern u8 lbl_80485A49[];
 u8 *heap=fn_8037D4C8((s32*)arg0,tag); u8 *block,*alloc,*next; u8 **link; u8 *freeNext; u8 **freeLink; u32 rem;
 if(!heap)goto fail;
{
 link=(u8**)(heap+0x18);
 while((block=*link)!=NULL){if(M2C_FIELD(block,u32*,0x1C)>=(u32)size)break;link=(u8**)(block+12);}
 }
if(!block){fail:return NULL;}
 next=M2C_FIELD(block,u8**,12);if(next)M2C_FIELD(next,u8**,8)=M2C_FIELD(block,u8**,8);
 *link=M2C_FIELD(*link,u8**,12);
 alloc=block+(M2C_FIELD(block,u32*,0x1C)-size)+0x30;
 rem=(u32)alloc%M2C_FIELD(heap,u32*,0x10);if(rem)alloc-=rem;
 alloc-=0x30;
 if(block+0x60>=alloc){
 M2C_FIELD(block,u32*,4)=tag;M2C_FIELD(block,u32*,0)|=0x80000000;alloc=block;
 M2C_FIELD(block,u64*,0x20)=M2C_FIELD(heap,u64*,0x30)++;
 M2C_FIELD(block,u32*,0x28)=0;M2C_FIELD(block,u32*,0x2C)=0;
 next=M2C_FIELD(heap,u8**,0x1C);M2C_FIELD(block,u8**,12)=next;if(next)M2C_FIELD(next,u8**,8)=block;
 M2C_FIELD(heap,u8**,0x1C)=block;M2C_FIELD(block,u8**,8)=NULL;
 M2C_FIELD(heap,u32*,0x24)++;M2C_FIELD(heap,u32*,0x28)--;
 }else{
 M2C_FIELD(alloc,u32*,4)=tag;M2C_FIELD(alloc,u32*,0)=(u32)lbl_80485A49;M2C_FIELD(alloc,u8**,0x18)=heap;
 M2C_FIELD(alloc,u64*,0x20)=M2C_FIELD(heap,u64*,0x30)++;
 M2C_FIELD(alloc,u32*,0x28)=0;M2C_FIELD(alloc,u32*,0x2C)=0;
 M2C_FIELD(alloc,u32*,0x1C)=(u32)(block+M2C_FIELD(block,u32*,0x1C)+0x30)-(u32)(alloc+0x30);
 next=M2C_FIELD(block,u8**,0x14);M2C_FIELD(alloc,u8**,0x14)=next;if(next)M2C_FIELD(next,u8**,0x10)=alloc;
 M2C_FIELD(alloc,u8**,0x10)=block;M2C_FIELD(block,u8**,0x14)=alloc;
 M2C_FIELD(block,u32*,0x1C)=alloc-(block+0x30);
 next=M2C_FIELD(heap,u8**,0x1C);M2C_FIELD(alloc,u8**,12)=next;if(next)M2C_FIELD(next,u8**,8)=alloc;
 M2C_FIELD(heap,u8**,0x1C)=alloc;M2C_FIELD(alloc,u8**,8)=NULL;
 freeLink=(u8**)(heap+0x18);M2C_FIELD(block,u8**,8)=NULL;
 while((freeNext=*freeLink)!=NULL){if(M2C_FIELD(freeNext,u32*,0x1C)>=M2C_FIELD(block,u32*,0x1C))break;M2C_FIELD(block,u8**,8)=freeNext;freeLink=(u8**)(*freeLink+12);}
 M2C_FIELD(block,u8**,12)=freeNext;if(freeNext)M2C_FIELD(freeNext,u8**,8)=block;*freeLink=block;
 M2C_FIELD(heap,u32*,0x20)++;M2C_FIELD(heap,u32*,0x24)++;
 }
 return alloc+0x30;
}

#pragma push
#pragma opt_propagation on
void fn_8037D88C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK fn_80379DBC(void *, ...);
    extern u8 lbl_803DA3E8[];
    u8 *heap;
    u8 *block;
    u8 *node;
    u32 magic;
    u8 *next;
    u8 **link;

    if (arg0 == 0) {
        fn_80379D08(lbl_803DA3E8 + 0x49, arg1);
        return;
    }
    node = (u8 *)arg0 - 0x30;
    magic = M2C_FIELD(node, u32 *, 0);
    heap = M2C_FIELD(node, u8 **, 0x18);
    if (magic != 0x80485A49) {
        fn_80379DBC(lbl_803DA3E8 + 0x66, arg1);
        return;
    }
    if (M2C_FIELD(node, u32 *, 0x28) != 0) {
        M2C_FIELD(node, u32 *, 0x28)--;
        return;
    }
    block = M2C_FIELD(node, u8 **, 0xC);
    M2C_FIELD(node, u32 *, 0) = magic & 0x7FFFFFFF;
    if (M2C_FIELD(node, u8 **, 0xC) == NULL) goto unlinked;
    M2C_FIELD(block, u8 **, 0x8) = M2C_FIELD(node, u8 **, 0x8);
unlinked:
    block = M2C_FIELD(node, u8 **, 0x8);
    if (block != NULL) {
        M2C_FIELD(block, u8 **, 0xC) = M2C_FIELD(node, u8 **, 0xC);
    } else {
        M2C_FIELD(heap, u8 **, 0x1C) = M2C_FIELD(node, u8 **, 0xC);
    }
    next = M2C_FIELD(node, u8 **, 0x14);
    if (next != NULL && !(M2C_FIELD(next, u32 *, 0) & 0x80000000)) {
        block = M2C_FIELD(next, u8 **, 0xC);
        if (block != NULL) {
            M2C_FIELD(block, u8 **, 0x8) = M2C_FIELD(next, u8 **, 0x8);
        }
        block = M2C_FIELD(next, u8 **, 0x8);
        if (block != NULL) {
            M2C_FIELD(block, u8 **, 0xC) = M2C_FIELD(next, u8 **, 0xC);
        } else {
            M2C_FIELD(heap, u8 **, 0x18) = M2C_FIELD(next, u8 **, 0xC);
        }
        block = M2C_FIELD(next, u8 **, 0x14);
        M2C_FIELD(node, u8 **, 0x14) = block;
        if (block != NULL) {
            M2C_FIELD(block, u8 **, 0x10) = node;
        }
        M2C_FIELD(node, u32 *, 0x1C) = (u32)(next + M2C_FIELD(next, u32 *, 0x1C) + 0x30) - (u32)(node + 0x30);
        M2C_FIELD(next, u32 *, 0) = 0;
        M2C_FIELD(heap, u32 *, 0x28)--;
        M2C_FIELD(heap, u32 *, 0x20)--;
    }
    next = M2C_FIELD(node, u8 **, 0x10);
    if (next != NULL && !(M2C_FIELD(next, u32 *, 0) & 0x80000000)) {
        block = M2C_FIELD(next, u8 **, 0xC);
        if (block != NULL) {
            M2C_FIELD(block, u8 **, 0x8) = M2C_FIELD(next, u8 **, 0x8);
        }
        block = M2C_FIELD(next, u8 **, 0x8);
        if (block != NULL) {
            M2C_FIELD(block, u8 **, 0xC) = M2C_FIELD(next, u8 **, 0xC);
        } else {
            M2C_FIELD(heap, u8 **, 0x18) = M2C_FIELD(next, u8 **, 0xC);
        }
        block = M2C_FIELD(node, u8 **, 0x14);
        M2C_FIELD(next, u8 **, 0x14) = block;
        if (block != NULL) {
            M2C_FIELD(block, u8 **, 0x10) = next;
        }
        M2C_FIELD(next, u32 *, 0x1C) = (u32)(node + M2C_FIELD(node, u32 *, 0x1C) + 0x30) - (u32)(next + 0x30);
        M2C_FIELD(node, u32 *, 0) = 0;
        node = next;
        M2C_FIELD(heap, u32 *, 0x28)--;
        M2C_FIELD(heap, u32 *, 0x20)--;
    }
    M2C_FIELD(heap, u32 *, 0x24)--;
    M2C_FIELD(heap, u32 *, 0x28)++;
    M2C_FIELD(node, u8 **, 0x8) = NULL;
    link = (u8 **)(heap + 0x18);
    while ((block = *link) != NULL) {
        if (M2C_FIELD(block, u32 *, 0x1C) >= M2C_FIELD(node, u32 *, 0x1C)) break;
        M2C_FIELD(node, u8 **, 0x8) = block;
        link = (u8 **)(*link + 0xC);
    }
    M2C_FIELD(node, u8 **, 0xC) = block;
    if (block != NULL) {
        M2C_FIELD(block, u8 **, 0x8) = node;
    }
    *link = node;
}
#pragma opt_propagation reset
#pragma pop

M2C_UNK fn_8037DAC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    M2C_UNK fn_80379D08(void *, ...);
    u32 fn_8037EF34(u32);
    extern u8 lbl_803DA3E8[];
    u32 count;

    if (arg0 == NULL || (M2C_FIELD(arg0, u32 *, -0x30) != 0x80485A49 && M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345))) {
        fn_80379EB8(lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    count = M2C_FIELD(arg0, u32 *, -0x8);
    if (count >= 0xFFFFFFFF) {
        fn_80379D08(lbl_803DA3E8 + 0x96, arg1);
        return 0;
    }
    M2C_FIELD(arg0, u32 *, -0x8) = count + 1;
    return (s32) arg0;
}

s32 fn_8037DB84(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern u8 lbl_803DA3E8[];

    if (arg0 == NULL || ((M2C_FIELD(arg0, u32 *, -0x30) & 0xFFFFFF) != 0x485A49 && M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345))) {
        fn_80379EB8(lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, -0x14);
}

s32 fn_8037DC10(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern u8 lbl_803DA3E8[];

    if (arg0 == NULL || (M2C_FIELD(arg0, u32 *, -0x30) != 0x80485A49 && M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345))) {
        fn_80379EB8(lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, -0x2C);
}

s32 fn_8037DC98(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern u8 lbl_803DA3E8[];

    if (arg0 == 0 || (M2C_FIELD(arg0, u32 *, -0x30) != 0x80485A49 && M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345))) {
        fn_80379EB8(lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, -0x8);
}

M2C_UNK fn_8037DD20(s32 arg0, void *arg1, s32 arg2) {
    void *obj;
    void *node;
    s32 total1;
    u32 max1;
    s32 count1;
    s32 total2;
    u32 max2;
    s32 count2;
    u32 size;

    obj = fn_8037D4C8((s32 *) arg0, arg2);
    if (obj != NULL) {
        node = M2C_FIELD(obj, void **, 0x14);
        count1 = 0;
        max1 = 0;
        total1 = 0;
        count2 = 0;
        max2 = 0;
        total2 = 0;
        while (node != NULL) {
            if (M2C_FIELD(node, u32 *, 0) & 0x80000000) {
                size = M2C_FIELD(node, u32 *, 0x1C);
                count1++;
                total1 += size;
                if (size > max1) {
                    max1 = size;
                }
            } else {
                size = M2C_FIELD(node, u32 *, 0x1C);
                count2++;
                total2 += size;
                if (size > max2) {
                    max2 = size;
                }
            }
            node = M2C_FIELD(node, void **, 0x14);
        }
        M2C_FIELD(arg1, s32 *, 8) = total1;
        M2C_FIELD(arg1, u32 *, 0xC) = max1;
        M2C_FIELD(arg1, s32 *, 0x10) = count1;
        M2C_FIELD(arg1, s32 *, 0x14) = total2;
        M2C_FIELD(arg1, u32 *, 0x18) = max2;
        M2C_FIELD(arg1, s32 *, 0x1C) = count2;
        M2C_FIELD(arg1, s32 *, 4) = count1 + count2;
        M2C_FIELD(arg1, s32 *, 0) = M2C_FIELD(obj, s32 *, 0xC);
    }
}

#pragma pop

s32 fn_8037DDEC(s32 arg0, s32 arg1) {
    void *fn_8037D4C8();
    void *temp_r3;

    temp_r3 = fn_8037D4C8();
    if (temp_r3 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 0xC);
}

s32 fn_8037DE20(s32 arg0, s32 arg1) {
    void *fn_8037D4C8();
    void *temp_r3;

    temp_r3 = fn_8037D4C8();
    if (temp_r3 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 0x10);
}

s32 fn_8037DE54(s32 arg0, s32 arg1) {
    void *fn_8037D4C8();
    void *temp_r3;

    temp_r3 = fn_8037D4C8();
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3 = M2C_FIELD(temp_r3, void **, 0x1C);
    if (temp_r3 != NULL) {
        return (s32)temp_r3 + 0x30;
    }
    return 0;
}

s32 fn_8037DE9C(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern u8 lbl_803DA3E8[];
    u32 temp_r31;
    void *temp_r3;

    if (arg0 != NULL) {
        temp_r31 = M2C_FIELD(arg0, u32 *, -0x30);
        if (temp_r31 == fn_8037EF34(0x21555345)) {
            return 0;
        }
        if ((temp_r31 & 0xFFFFFF) == 0x485A49) {
            goto ok;
        }
    }
    fn_80379EB8(lbl_803DA3E8 + 0x7E, arg1);
    return 0;
ok:
    temp_r3 = M2C_FIELD(arg0, void **, -0x24);
    if (temp_r3 != NULL) {
        return (s32)temp_r3 + 0x30;
    }
    return 0;
}

#pragma use_lmw_stmw on
void *fn_8037DF48(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8000D6E4(s32);
    u32 fn_8037EF34(u32);
    s32 temp_r3;
    u32 var_r30;
    u32 temp_r0;

    temp_r3 = fn_8000D6E4(arg0 + arg1 + 0x30);
    if (temp_r3 == 0) {
        return NULL;
    }
    var_r30 = temp_r3 + arg1;
    var_r30 += 0x30;
    temp_r0 = var_r30 % (u32)arg1;
    if (temp_r0 != 0) {
        var_r30 -= temp_r0;
    }
    M2C_FIELD(var_r30, s32 *, -0x2C) = arg2;
    M2C_FIELD(var_r30, u32 *, -0x30) = fn_8037EF34(0x21555345);
    M2C_FIELD(var_r30, s32 *, -0x18) = 0;
    M2C_FIELD(var_r30, s32 *, -0x14) = arg0;
    M2C_FIELD(var_r30, s32 *, -0x20) = temp_r3;
    M2C_FIELD(var_r30, s32 *, -0xC) = 0;
    M2C_FIELD(var_r30, s32 *, -0x10) = 0;
    M2C_FIELD(var_r30, s32 *, -0x8) = 0;
    M2C_FIELD(var_r30, s32 *, -0x4) = 0;
    return (void *)var_r30;
}

void fn_8037DFEC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379DBC(void *, ...);
    Fn_8037D88C_t fn_8037D88C;
    u32 fn_8037EF34(u32);
    M2C_UNK fn_8000D744(s32);
    extern u8 lbl_803DA3E8[];

    if (arg1 == 0) {
        arg1 = 0;
    }
    if (arg0 == 0) {
        goto error;
    }
    if (M2C_FIELD(arg0, s32 *, -0x18) != 0) {
        fn_8037D88C(arg0, arg1);
        return;
    }
    if (M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345)) {
error:
        fn_80379DBC(lbl_803DA3E8 + 0x66, arg1);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, -0x8) != 0) {
        M2C_FIELD(arg0, s32 *, -0x8)--;
        return;
    }
    M2C_FIELD(arg0, u32 *, -0x30) = fn_8037EF34(0x46524545);
    fn_8000D744(M2C_FIELD(arg0, s32 *, -0x20));
}

#pragma use_lmw_stmw reset

f32 fn_8037E0B4(void *arg0, f32 farg0)
{
  extern f32 lbl_805757D0;
  f32 *new_var;
  extern f32 lbl_805757D8;
  f32 temp_f5;
  temp_f5 = lbl_805757D0;
  temp_f5 = temp_f5 - farg0;
  return (farg0 * ((*((f32 *) (((char *) arg0) + 8))) * farg0)) + ((temp_f5 * ((*((f32 *) (((char *) arg0) + 0))) * temp_f5)) + (temp_f5 * ((lbl_805757D8 * farg0) * (*(new_var = (f32 *) (((char *) arg0) + (4 ^ 0)))))));
}

#pragma optimization_level 3
void fn_8037E0EC(f32 *dst, const f32 *src, f32 x, f32 y) {
extern f32 lbl_805757D0, lbl_805757D8, lbl_805757E0, lbl_805757E4, lbl_805757E8;
f32 a[3], b[3], c[3];
const f32 *p=src;
f32 *ap=a, *bp=b, *cp=c;
int i;
f32 zero,c1,b1,b1t,twoYY,b0,fourX,k4,cross,k3,a1,twoX,k1,a0,t,k2,yy,xx;
zero=0.0f; k4=-4.0f; k3=-2.0f; k1=1.0f; k2=2.0f;
yy=y*y; xx=x*x; twoYY=k2*yy; twoX=k2*x; fourX=k4*x;
t=xx-k2*x; cross=twoX*y+yy; b1t=fourX*y-twoYY;
b0=cross-k2*y; b1=k2*y+b1t;
a0=k1+t; a1=k3*xx+twoX; c1=k4*yy;
a[2]=xx; b[2]=cross; a[0]=a0; a[1]=a1;
b[0]=b0; b[1]=b1; c[0]=twoYY; c[1]=c1; c[2]=twoYY;
dst[0]=zero; dst[1]=zero; dst[2]=zero;
dst[4]=zero; dst[5]=zero; dst[6]=zero;
dst[8]=zero; dst[9]=zero; dst[10]=zero;
for(i=0;i<3;i++) {
f32 d10, d6, d2, d9, d5, d1, d8, cv, d4, bv, d0, av;
av=*ap++; bv=*bp++; cv=*cp++;
d0=av*p[0]+dst[0], d4=bv*p[0]+dst[4], d8=cv*p[0]+dst[8];
d1=av*p[1]+dst[1], d5=bv*p[1]+dst[5], d9=cv*p[1]+dst[9];
d2=av*p[2]+dst[2], d6=bv*p[2]+dst[6], d10=cv*p[2]+dst[10];
p+=4;
dst[0]=d0; dst[4]=d4; dst[8]=d8;
dst[1]=d1; dst[5]=d5; dst[9]=d9;
dst[2]=d2; dst[6]=d6; dst[10]=d10;
}
dst[15]=src[3];
}
#pragma optimization_level reset

#pragma dont_inline off
f32 *fn_8037E240(f32 *arg0) {
    typedef struct {
        f32 v[4];
    } Row;
    Row *m = (Row *)arg0;
    const f32 *src;
    f32 d;
    f32 c;
    f32 b;
    f32 a;
    f32 w;
    f32 z;
    f32 y;
    f32 x;

    a = m[0].v[0] + m[1].v[0];
    b = m[1].v[0] + m[2].v[0];
    c = m[0].v[1] + m[1].v[1];
    d = m[1].v[1] + m[2].v[1];
    src = m[0].v;
    x = src[0];
    y = src[1];
    z = src[2];
    w = src[3];
    m[3].v[0] = x;
    m[3].v[1] = y;
    m[3].v[2] = z;
    m[3].v[3] = w;
    arg0[0] = a;
    arg0[4] = b;
    arg0[1] = c;
    arg0[5] = d;
    arg0[2] = m[0].v[2] + m[1].v[2];
    arg0[6] = m[1].v[2] + m[2].v[2];
    return arg0 + 12;
}
#pragma dont_inline reset
void *fn_8037E2BC(void *arg0) {
    void fn_8037E42C(void *);
    extern u8 lbl_80439658[16];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439658;
    fn_8037E42C(arg0);
    return arg0;
}

void *fn_8037E314(void *arg0, s32 arg1, s32 arg2) {
    void fn_8037E42C(void *);
    s32 fn_8037E458(void *, s32, s32);
    extern u8 lbl_80439658[];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439658;
    fn_8037E42C(arg0);
    fn_8037E458(arg0, arg1, arg2);
    return arg0;
}

void *fn_8037E394(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    extern u8 lbl_80439658[];
    extern u8 lbl_803DF4E0[];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439658;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8037E42C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x4B495A49;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

#pragma push
#pragma opt_lifetimes off
s32 fn_8037E458(void *arg0, s32 arg1, s32 arg2) {
    typedef struct Key58 {
        f32 f0;
        s32 i[16];
        f32 f[5];
    } Key58;
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    void fn_8037E9B4(void *);
    s32 t0, t1;
    Key58 *src;
    Key58 *dst;
    u32 i;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x14));
    }
    M2C_FIELD(arg0, s32 *, 0x14) = fn_8000D7B8(arg2 * 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        return 0;
    }
    src = (Key58 *)arg1;
    for (i = 0; i != (u32)arg2; i++, src++) {
        dst = &M2C_FIELD(arg0, Key58 **, 0x14)[i];
        dst->f0 = src->f0;
        t0 = src->i[0];
        dst->i[0] = t0;
        t1 = src->i[1];
        dst->i[1] = t1;
        t0 = src->i[2];
        dst->i[2] = t0;
        t1 = src->i[3];
        dst->i[3] = t1;
        t0 = src->i[4];
        dst->i[4] = t0;
        t1 = src->i[5];
        dst->i[5] = t1;
        t0 = src->i[6];
        dst->i[6] = t0;
        t1 = src->i[7];
        dst->i[7] = t1;
        t0 = src->i[8];
        dst->i[8] = t0;
        t1 = src->i[9];
        dst->i[9] = t1;
        t0 = src->i[10];
        dst->i[10] = t0;
        t1 = src->i[11];
        dst->i[11] = t1;
        t0 = src->i[12];
        dst->i[12] = t0;
        t1 = src->i[13];
        dst->i[13] = t1;
        t0 = src->i[14];
        dst->i[14] = t0;
        t1 = src->i[15];
        dst->i[15] = t1;
        dst->f[0] = src->f[0];
        dst->f[1] = src->f[1];
        dst->f[2] = src->f[2];
        dst->f[3] = src->f[3];
        dst->f[4] = src->f[4];
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2 - 1;
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
    fn_8037E9B4(arg0);
    return 1;
}
#pragma pop
#pragma dummy

f32 fn_8037E5C4(f32 arg0, f32 arg1, f32 arg2) {
    extern f32 lbl_805757D0;
    extern f32 lbl_805757D8;
    extern f32 lbl_805757E8;
    f32 sum;
    f32 scale;
    f32 rem;

    sum = arg1 + arg2;
    if (lbl_805757E8 == sum) {
        return arg0;
    }
    if (sum > lbl_805757D0) {
        arg1 /= sum;
        arg2 /= sum;
    }
    scale = lbl_805757D0 / (lbl_805757D8 - arg1 - arg2);
    if (arg0 < arg1) {
        return arg0 * (arg0 * (scale / arg1));
    }
    if (arg0 < lbl_805757D0 - arg2) {
        return scale * (lbl_805757D8 * arg0 - arg1);
    }
    rem = lbl_805757D0 - arg0;
    return lbl_805757D0 - rem * (rem * (scale / arg2));
}

#pragma push
#pragma opt_propagation off
void fn_8037E640(void *arg0, void *arg1, void *arg2, void *arg3) {
f32 minusBias,plusBias;
f32 temp_f12_2,a,b,c,d,g,h,i,j,k,l,m,one,dx,dy,temp_f0,temp_f1,temp_f2,temp_f2_2,temp_f3,var_f4,var_f5,temp_f1b;
temp_f1=M2C_FIELD(arg1,f32*,0x0);var_f4=M2C_FIELD(arg2,f32*,0x0);var_f5=M2C_FIELD(arg3,f32*,0x0);
if(temp_f1>var_f4){temp_f0=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),f32*,M2C_FIELD(arg0,s32*,0x1C)*0x58);var_f4+=temp_f0;var_f5+=temp_f0;}
else if(var_f4>var_f5)var_f5+=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),f32*,M2C_FIELD(arg0,s32*,0x1C)*0x58);
temp_f0=var_f4-temp_f1;
one=lbl_805757D0;
temp_f2=var_f5-temp_f1;
temp_f1b=var_f5-var_f4;
temp_f3=M2C_FIELD(arg2,f32*,0x48);
var_f4=temp_f0/temp_f2;
m=M2C_FIELD(arg2,f32*,0x4C);
g=M2C_FIELD(arg2,f32*,0x8);
i=M2C_FIELD(arg2,f32*,0xC);
var_f5=temp_f1b/temp_f2;
h=M2C_FIELD(arg2,f32*,0x10);
l=one-M2C_FIELD(arg2,f32*,0x44);
j=one-m;
minusBias=one-temp_f3;
plusBias=one+temp_f3;
k=l*minusBias;
temp_f2_2=l*plusBias;
temp_f12_2=one+m;
dx=M2C_FIELD(arg3,f32*,0x8)-g;
b=j*temp_f2_2;
d=j*k;
dy=g-M2C_FIELD(arg1,f32*,0x8);
a=temp_f12_2*k;
c=temp_f12_2*temp_f2_2;
M2C_FIELD(arg2,f32*,0x18)=var_f4*(a*dy+b*dx);
M2C_FIELD(arg2,f32*,0x28)=var_f5*(c*dy+d*dx);
dx=M2C_FIELD(arg3,f32*,0xC)-i;
dy=i-M2C_FIELD(arg1,f32*,0xC);
M2C_FIELD(arg2,f32*,0x1C)=var_f4*(a*dy+b*dx);
M2C_FIELD(arg2,f32*,0x2C)=var_f5*(c*dy+d*dx);
dx=M2C_FIELD(arg3,f32*,0x10)-h;
dy=h-M2C_FIELD(arg1,f32*,0x10);
M2C_FIELD(arg2,f32*,0x20)=var_f4*(a*dy+b*dx);
M2C_FIELD(arg2,f32*,0x30)=var_f5*(c*dy+d*dx);
}
#pragma pop

void fn_8037E794(void *arg0, void *arg1, void *arg2, void *arg3) {
    extern f32 lbl_805757D0;
    extern f32 lbl_805757D8;
    extern f32 lbl_805757DC;
    extern f32 lbl_805757EC;
    extern f32 lbl_805757F0;
    f32 *p = (f32 *)arg1;
    f32 *a = (f32 *)arg2;
    f32 *b = (f32 *)arg3;
    f32 len = b[0] - p[0];
    f32 pos = a[0] - p[0];
    f32 c = lbl_805757DC;
    f32 w = lbl_805757EC - pos / (lbl_805757D8 * len);
    f32 f = lbl_805757F0;
    f32 scale = lbl_805757D0 - p[0x11];
    f32 d, e;

    d = b[2] - p[2];
    e = a[2] - p[2];
    p[10] = scale * (d * c + (d * w + f * (e - d * c)));
    d = b[3] - p[3];
    e = a[3] - p[3];
    p[11] = scale * (d * c + (d * w + f * (e - d * c)));
    d = b[4] - p[4];
    e = a[4] - p[4];
    p[12] = scale * (d * c + (d * w + f * (e - d * c)));
}

#pragma push
#pragma opt_lifetimes on
void fn_8037E858(void *arg0, void *arg1, void *arg2, void *arg3) {
  extern f32 lbl_805757D0;
  extern f32 lbl_805757D8;
  extern f32 lbl_805757DC;
  extern f32 lbl_805757EC;
  extern f32 lbl_805757F0;
  f32 c, k, base0, base1, one, base2, w, scale, d, e, new_var;
 f32 d1,e1,d2,e2;
  base0 = M2C_FIELD(arg3, f32 *, 8);
  k = lbl_805757DC;
  c = lbl_805757F0;
  one = lbl_805757D0;
  d = base0 - M2C_FIELD(arg1, f32 *, 8);
  w = lbl_805757EC - ((M2C_FIELD(arg3, f32 *, 0) - (new_var = M2C_FIELD(arg2, f32 *, 0))) / (lbl_805757D8 * (M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0))));
  scale = one - M2C_FIELD(arg3, f32 *, 0x44);
  base1 = M2C_FIELD(arg3, f32 *, 0xC);
  base2 = M2C_FIELD(arg3, f32 *, 0x10);
  e = base0 - M2C_FIELD(arg2, f32 *, 8);
  M2C_FIELD(arg3, f32 *, 0x18) = scale * ((d * k) + ((d * w) + (c * (e - (d * k)))));
  d1 = base1 - M2C_FIELD(arg1, f32 *, 0xC);
  e1 = base1 - M2C_FIELD(arg2, f32 *, 0xC);
  M2C_FIELD(arg3, f32 *, 0x1C) = scale * ((d1 * k) + ((d1 * w) + (c * (e1 - (d1 * k)))));
  d2 = base2 - M2C_FIELD(arg1, f32 *, 0x10);
  e2 = base2 - M2C_FIELD(arg2, f32 *, 0x10);
  M2C_FIELD(arg3, f32 *, 0x20) = scale * ((d2 * k) + ((d2 * w) + (c * (e2 - (d2 * k)))));
}
#pragma pop

void fn_8037E91C(void *arg0, void *arg1, void *arg2) {
    f32 scale, dx, dy, dz;

    dx = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    scale = lbl_805757D0 - M2C_FIELD(arg1, f32 *, 0x44);
    M2C_FIELD(arg1, f32 *, 0x28) = dx * scale;
    dy = M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x2C) = dy * scale;
    dz = M2C_FIELD(arg2, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg1, f32 *, 0x30) = dz * scale;
}

void fn_8037E968(void *arg0, void *arg1, void *arg2) {
    f32 scale, dx, dy, dz;

    dx = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    scale = lbl_805757D0 - M2C_FIELD(arg2, f32 *, 0x44);
    M2C_FIELD(arg2, f32 *, 0x18) = dx * scale;
    dy = M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg2, f32 *, 0x1C) = dy * scale;
    dz = M2C_FIELD(arg2, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg2, f32 *, 0x20) = dz * scale;
}

#pragma push
#pragma opt_strength_reduction off
void fn_8037E9B4(void *arg0) {
void fn_8037E640(void *,Arg8037E640,void *,Arg8037E640);
void fn_8037E794(void *,void *,void *,void *);
void fn_8037E858(void *,void *,void *,void *);
void fn_8037E91C(void *,void *,void *);
void fn_8037E968(void *,void *,void *);
s32 offset, i, n;
u8 *p;
if(M2C_FIELD(arg0,s32 *,0x18)>2) {
for(i=1,offset=0x58;i<M2C_FIELD(arg0,s32 *,0x1C);offset+=0x58,i++) {
p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E640(arg0,p+(i-1)*0x58,p+offset,p+(i+1)*0x58);
}
if(M2C_FIELD(arg0,s32 *,0x20)) {
n=M2C_FIELD(arg0,s32 *,0x1C); p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E640(arg0,p+(n-1)*0x58,p,p+0x58);
n=M2C_FIELD(arg0,s32 *,0x1C); p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E640(arg0,p+(n-1)*0x58,p+n*0x58,p+0x58);
} else {
p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E794(arg0,p,p+0x58,p+0xB0);
{ s32 last=M2C_FIELD(arg0,s32 *,0x1C);
u8 *points=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E858(arg0,points+(last-2)*0x58,points+(last-1)*0x58,points+last*0x58); }
}
} else {
p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E91C(arg0,p,p+0x58);
p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E968(arg0,p,p+0x58);
}
}
#pragma pop
extern f32 lbl_805757E8;
void fn_8037EB04(void *,f32 *,f32 *,f32 *,f32);
void fn_8037EAF8(void *arg0, void *arg1, f32 t) {
    fn_8037EB04(arg0, (f32*)arg1, (f32 *)((u8 *)arg1 + 4), (f32 *)((u8 *)arg1 + 8),t);
}

#pragma dont_inline on
void fn_8037EB04(void *arg0,f32 *arg1,f32 *arg2,f32 *arg3,f32 t) {
 f64 fn_80224580(f32,f32);
 extern f32 lbl_805757E8,lbl_805757F4,lbl_805757D4,lbl_805757D8,lbl_805757E0,lbl_805757D0;
 f32 h[4],t2,t3,threeT2,startTime,endTime;
 
 f32 *pos; struct { f32 v; } numerator; f32 denominator;
 s32 offset; s32 i; u8 *base; struct { s32 v; } off; struct { s32 v; } next;
 if(t<lbl_805757E8)t=lbl_805757E8;
 else { f32 end=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),f32*,M2C_FIELD(arg0,s32*,0x1C)*0x58);if(t>=end)t=end-lbl_805757F4; }
 if(M2C_FIELD(arg0,s32*,0x20)||M2C_FIELD(arg0,s32*,0x24)) {
 struct { u8 *v; } wrapBase;
 wrapBase.v=M2C_FIELD(arg0,u8**,0x14);
 t=M2C_FIELD(wrapBase.v,f32*,0)+(f32)fn_80224580(t,M2C_FIELD(wrapBase.v,f32*,M2C_FIELD(arg0,s32*,0x1C)*0x58)-M2C_FIELD(wrapBase.v,f32*,0));
 }
 base=M2C_FIELD(arg0,u8**,0x14);
 if(t<M2C_FIELD(base,f32*,0)) {
 *arg1=M2C_FIELD(base,f32*,8);
 *arg2=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),f32*,0xC);
 *arg3=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),f32*,0x10);return;
 }
 if(t>M2C_FIELD(base,f32*,M2C_FIELD(arg0,s32*,0x1C)*0x58)) {
 *arg1=M2C_FIELD(base+M2C_FIELD(arg0,s32*,0x1C)*0x58,f32*,8);
 *arg2=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1C)*0x58,f32*,0xC);
 *arg3=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1C)*0x58,f32*,0x10);return;
 }
 for(i=0,offset=0;i<M2C_FIELD(arg0,s32*,0x1C)&&M2C_FIELD(base+offset,f32*,0x58)<t;offset+=0x58,i++) {}

 off.v=i*0x58; next.v=(i+1)*0x58;
 startTime=M2C_FIELD(base,f32*,off.v);
 endTime=M2C_FIELD(base,f32*,next.v);
 numerator.v=t-startTime; denominator=endTime-startTime;
 t=((f32(*)(void*,void*,void*,f32,f32,f32,f32))fn_8037E5C4)(arg0,base+next.v,base+off.v,numerator.v/denominator,M2C_FIELD(base+off.v,f32*,0x54),M2C_FIELD(base+next.v,f32*,0x50),endTime);
 t2=t*t;t3=t2*t;threeT2=lbl_805757D4*t2;
 h[0]=lbl_805757D0+(lbl_805757D8*t3-threeT2);
 h[1]=lbl_805757E0*t3+threeT2;
 h[2]=t+(t3-lbl_805757D8*t2);
 h[3]=t3-t2;
base=M2C_FIELD(arg0,u8**,0x14);pos=(f32*)(base+8);
 *arg1=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*M2C_FIELD(base+(off.v),f32*,40)+h[3]*M2C_FIELD(base+(next.v),f32*,24);
base=M2C_FIELD(arg0,u8**,0x14);pos=(f32*)(base+12);
 *arg2=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*M2C_FIELD(base+(off.v),f32*,44)+h[3]*M2C_FIELD(base+(next.v),f32*,28);
base=M2C_FIELD(arg0,u8**,0x14);pos=(f32*)(base+16);
 *arg3=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*M2C_FIELD(base+(off.v),f32*,48)+h[3]*M2C_FIELD(base+(next.v),f32*,32);
}
void fn_8037ED84(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 arg_sp8) {
#pragma global_optimizer reset
    f32 zero = lbl_805757E8;

    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 8) = farg1;
    M2C_FIELD(arg0, f32 *, 0xC) = farg2;
    M2C_FIELD(arg0, f32 *, 0x10) = farg3;
    M2C_FIELD(arg0, f32 *, 4) = zero;
    M2C_FIELD(arg0, f32 *, 0x44) = farg4;
    M2C_FIELD(arg0, f32 *, 0x48) = farg5;
    M2C_FIELD(arg0, f32 *, 0x4C) = farg6;
    M2C_FIELD(arg0, f32 *, 0x50) = farg7;
    M2C_FIELD(arg0, f32 *, 0x54) = arg_sp8;
    M2C_FIELD(arg0, f32 *, 0x18) = zero;
    M2C_FIELD(arg0, f32 *, 0x1C) = zero;
    M2C_FIELD(arg0, f32 *, 0x20) = zero;
    M2C_FIELD(arg0, f32 *, 0x28) = zero;
    M2C_FIELD(arg0, f32 *, 0x2C) = zero;
    M2C_FIELD(arg0, f32 *, 0x30) = zero;
}

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n) {
 u8 *dst = arg0; u8 *src = arg1;
 if(dst == src) return (M2C_UNK)dst;
 if(dst < src) { while(n != 0) { *dst++ = *src++; --n; } }
 else { dst += n; src += n; while(n != 0) { *--dst = *--src; --n; } }
 return (M2C_UNK)dst;
}

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2) {
    s8 *p;

    p = arg0;
    while (arg2 != 0) {
        *p++ = arg1;
        arg2--;
    }
    return (M2C_UNK) p;
}

u32 fn_8037EF34(u32 arg0) {
    return arg0;
}

void *fn_8037EF38(void *arg0,u32 arg1) {
 void fn_8037F57C(void*);s32 fn_8037F9D0(void);
 extern u8 lbl_80439668[],lbl_803DA528[],lbl_803DA5E8[],lbl_803DA6D8[];
 extern const f32 lbl_805757F8,lbl_805757FC,lbl_80575800,lbl_80575804,lbl_80575808;
 u8 *end,*p,*src,*dst;void *mgr,*prev; s32 i,zero;
 p=(u8*)arg0+0x70;end=(u8*)((u32)arg0+0x1B0);
 M2C_FIELD(arg0,u32*,0)=0x45534142;M2C_FIELD(arg0,s32*,4)=0;
 M2C_FIELD(arg0,s32*,8)=0;M2C_FIELD(arg0,s32*,0xC)=0;M2C_FIELD(arg0,void**,0x10)=lbl_80439668;
 do {fn_8037F57C(p);p+=0x28;}while(p<end);
 M2C_FIELD(arg0,u32*,0)=0x43444150;zero=0;
 M2C_FIELD(arg0,s32*,0x18)=zero;M2C_FIELD(arg0,s32*,0x1C)=zero;
 M2C_FIELD(arg0,u32*,0x20)=arg1;
 M2C_FIELD(arg0,s32*,0x14)=fn_8037F9D0();
 M2C_FIELD(arg0,s32*,108)=zero;
M2C_FIELD(arg0,s32*,104)=zero;
M2C_FIELD(arg0,s32*,100)=zero;
M2C_FIELD(arg0,s32*,96)=zero;
M2C_FIELD(arg0,s32*,92)=zero;
M2C_FIELD(arg0,s32*,88)=zero;
M2C_FIELD(arg0,s32*,84)=zero;
M2C_FIELD(arg0,s32*,80)=zero;
M2C_FIELD(arg0,s32*,76)=zero;
M2C_FIELD(arg0,s32*,72)=zero;
 M2C_FIELD(arg0,f32*,0x2C)=lbl_805757F8;M2C_FIELD(arg0,f32*,0x24)=lbl_805757FC;
 M2C_FIELD(arg0,f32*,0x28)=lbl_80575800;M2C_FIELD(arg0,f32*,0x30)=lbl_80575804;M2C_FIELD(arg0,f32*,0x34)=lbl_80575808;
 M2C_FIELD(arg0,s32*,0x3C)=zero;M2C_FIELD(arg0,s32*,0x40)=1;M2C_FIELD(arg0,s32*,0x44)=zero;
 for(i=0,src=lbl_803DA528,dst=(u8*)arg0;i<8;i++,src+=0x18,dst+=0x28){
 M2C_FIELD(dst,s16*,112)=M2C_FIELD(src,s16*,0);
M2C_FIELD(dst,s16*,114)=M2C_FIELD(src,s16*,2);
M2C_FIELD(dst,s16*,116)=M2C_FIELD(src,s16*,4);
M2C_FIELD(dst,s16*,118)=M2C_FIELD(src,s16*,6);
M2C_FIELD(dst,s32*,124)=M2C_FIELD(src,s32*,12);
M2C_FIELD(dst,s32*,120)=M2C_FIELD(src,s32*,8);
M2C_FIELD(dst,s32*,132)=M2C_FIELD(src,s32*,20);
M2C_FIELD(dst,s32*,128)=M2C_FIELD(src,s32*,16);
 }
 M2C_FIELD(arg0,void**,0x1B0)=lbl_803DA5E8;
 if(M2C_FIELD(arg0,u32*,0x20)>3){fn_80379EB8(lbl_803DA6D8);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 mgr=M2C_FIELD(arg0,void**,0x14);
 if(!mgr){fn_80379EB8(lbl_803DA6D8+0x15);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 prev=M2C_FIELD(mgr,void**,0x488);M2C_FIELD(arg0,void**,0x18)=prev;
 if(prev)M2C_FIELD(prev,void**,0x1C)=arg0;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x14),void**,0x488)=arg0;
 p=M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,u32*,0x20)*0x118;
 M2C_FIELD(arg0,s32*,0x1B4)=M2C_FIELD(p,s32*,0x64);M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(p,s32*,0x20);
#pragma cplusplus on
 ((Obj*)arg0)->slot1();
#pragma cplusplus reset
 return arg0;
}

void *fn_8037F1A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];
    void *base;
    void *temp;

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
            if (M2C_FIELD(arg0, void **, 0x1C) == NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x488) = M2C_FIELD(arg0, void **, 0x18);
                temp = M2C_FIELD(arg0, void **, 0x18);
                if (temp != NULL) {
                    M2C_FIELD(temp, void **, 0x1C) = NULL;
                }
            } else {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x18) = M2C_FIELD(arg0, void **, 0x18);
                temp = M2C_FIELD(arg0, void **, 0x18);
                if (temp != NULL) {
                    M2C_FIELD(temp, void **, 0x1C) = M2C_FIELD(arg0, void **, 0x1C);
                }
            }
        }
        base = arg0;
        if (base != NULL) {
            M2C_FIELD(base, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(base, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off
#pragma dont_inline off
s32 fn_8037F260(void *arg0) {
u64 fn_8037F52C(void*,s32,u64);
u64 fn_8037F598(void*);
void fn_8037F6C8(void*,s32);
extern const f32 lbl_805757FC,lbl_80575800;
u8 *config,*base,*axis,*entry;
s16 neutral;
const u8 *table;
s32 enabled,active,i;
u64 mask,trigger;
f32 oldRepeat;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return 0;
entry=M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x20)*0x118;
config=entry+0x18;
enabled=M2C_FIELD(arg0,s32*,0x1B4)<=M2C_FIELD(entry,s32*,0x60) && M2C_FIELD(arg0,s32*,0x40);
active=enabled|M2C_FIELD(arg0,s32*,0x44);
M2C_FIELD(arg0,u64*,0x68)=M2C_FIELD(arg0,u64*,0x48);
if(active) {
#pragma cplusplus on
M2C_FIELD(arg0,u64*,0x48)=((PadVirtual8037*)arg0)->buttons();
#pragma cplusplus off
} else M2C_FIELD(arg0,u64*,0x48)=0;
base=(u8*)arg0;axis=(u8*)arg0+0x70;mask=0;table=lbl_803DA678;
for(i=0;i<8;i++) {
if(M2C_FIELD(config+i,u8*,0x30) && active) {
#pragma cplusplus on
M2C_FIELD(base,s16*,0x88)=((PadVirtual8037*)arg0)->axis(i);
#pragma cplusplus off
mask|=fn_8037F598(axis);
} else {
neutral=M2C_FIELD(base,s16*,0x70);
M2C_FIELD(base,s16*,0x8A)=neutral;
M2C_FIELD(base,s16*,0x88)=neutral;
}
fn_8037F6C8(axis,(s32)table);
base+=0x28;axis+=0x28;table+=12;
}
mask|=((u64(*)(void*,u64))fn_8037F52C)(arg0,M2C_FIELD(arg0,u64*,0x48)|mask);
M2C_FIELD(arg0,u64*,0x48)|=mask;
if(PadReset8037(config)) {
PadClearReset8037(config);
M2C_FIELD(arg0,u64*,0x58)=0;
M2C_FIELD(arg0,u64*,0x50)=0;
M2C_FIELD(arg0,u64*,0x68)=M2C_FIELD(arg0,u64*,0x48);
} else {
M2C_FIELD(arg0,u64*,0x50)=~M2C_FIELD(arg0,u64*,0x68)&M2C_FIELD(arg0,u64*,0x48);
M2C_FIELD(arg0,u64*,0x58)=M2C_FIELD(arg0,u64*,0x68)&~M2C_FIELD(arg0,u64*,0x48);
}
trigger=M2C_FIELD(arg0,u64*,0x50);
M2C_FIELD(arg0,u64*,0x60)=0;
if(trigger) {
M2C_FIELD(arg0,u64*,0x60)=trigger;
if(!M2C_FIELD(arg0,s32*,0x38)) {
M2C_FIELD(arg0,f32*,0x24)=lbl_805757FC;
M2C_FIELD(arg0,f32*,0x28)=lbl_80575800;
}
} else if(M2C_FIELD(arg0,u64*,0x48)) {
M2C_FIELD(arg0,f32*,0x24)+=M2C_FIELD(arg0,f32*,0x2C);
if(M2C_FIELD(arg0,f32*,0x24)>M2C_FIELD(arg0,f32*,0x30)) {
oldRepeat=M2C_FIELD(arg0,f32*,0x28);
M2C_FIELD(arg0,f32*,0x28)=(M2C_FIELD(arg0,f32*,0x24)-M2C_FIELD(arg0,f32*,0x30))/M2C_FIELD(arg0,f32*,0x34);
if((s32)oldRepeat!=(s32)M2C_FIELD(arg0,f32*,0x28)) M2C_FIELD(arg0,u64*,0x60)=M2C_FIELD(arg0,u64*,0x48);
}
} else {
M2C_FIELD(arg0,f32*,0x24)=lbl_805757FC;
M2C_FIELD(arg0,f32*,0x28)=lbl_80575800;
}
return 1;
}
#pragma global_optimizer reset
u64 fn_8037F52C(void *arg0, s32 arg1, u64 mask) {
    u64 result = 0;
    u64 *entry = M2C_FIELD(arg0, u64 **, 0x1B0);

    if (entry != NULL) {
        while (entry[0] != 0) {
            if (mask & entry[0]) {
                result |= entry[1];
            }
            entry += 2;
        }
    }
    return result;
}

void fn_8037F57C(void *arg0) {
    extern const f32 lbl_805757FC;
    f32 zero = lbl_805757FC;
    s16 izero = 0;

    M2C_FIELD(arg0, s16 *, 0x18) = izero;
    M2C_FIELD(arg0, s16 *, 0x1A) = izero;
    M2C_FIELD(arg0, f32 *, 0x1C) = zero;
    M2C_FIELD(arg0, f32 *, 0x20) = zero;
}

u64 fn_8037F598(void *arg0) {
    u64 result = 0;
    s16 range = M2C_FIELD(arg0, s16 *, 2);
    s16 center = M2C_FIELD(arg0, s16 *, 0);
    s32 diff;

    diff = M2C_FIELD(arg0, s16 *, 0x18) - center;
    if (diff <= range && diff >= -range) {
        M2C_FIELD(arg0, s16 *, 0x18) = M2C_FIELD(arg0, s16 *, 0x1A) = center;
    }
    if (__abs(M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x1A)) > M2C_FIELD(arg0, s16 *, 4)) {
        M2C_FIELD(arg0, s16 *, 0x1A) = M2C_FIELD(arg0, s16 *, 0x18);
    }
    diff = M2C_FIELD(arg0, s16 *, 0x1A) - M2C_FIELD(arg0, s16 *, 0);
    if (diff > 0) {
        if (diff >= M2C_FIELD(arg0, s16 *, 6)) {
            result = M2C_FIELD(arg0, u64 *, 8);
        }
    } else if (diff <= -M2C_FIELD(arg0, s16 *, 6)) {
        result = M2C_FIELD(arg0, u64 *, 0x10);
    }
    return result;
}

f32 fn_8037F63C(s32 arg0, s16 arg1) {
    extern const f32 lbl_805757FC;
    f32 fn_80381560(s32);
    f32 temp_f31;
    s16 temp_r31;

    if (arg1 == 0) {
        return lbl_805757FC;
    }
    temp_r31 = M2C_FIELD(arg0, s16 *, 0);
    temp_f31 = fn_80381560(M2C_FIELD(arg0, s16 *, 2) - temp_r31);
    return (fn_80381560(arg1 - temp_r31) / temp_f31) * (M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg0, f32 *, 4)) + M2C_FIELD(arg0, f32 *, 4);
}

#pragma dont_inline on
void fn_8037F6C8(void *arg0, s32 arg1) {
    f32 fn_8037F63C(s32, s16);
    M2C_FIELD(arg0, f32 *, 0x1C) = fn_8037F63C(arg1, M2C_FIELD(arg0, s16 *, 0x18));
    M2C_FIELD(arg0, f32 *, 0x20) = fn_8037F63C(arg1, M2C_FIELD(arg0, s16 *, 0x1A));
}
#pragma dont_inline reset

s16 fn_8037F71C(s32 arg0) {
    s32 fn_8037F7FC();
    return M2C_FIELD((arg0 + (fn_8037F7FC() * 0x28)), s16 *, 0x88);
}

s16 fn_8037F754(s32 arg0) {
    s32 fn_8037F7FC();
    return M2C_FIELD((arg0 + (fn_8037F7FC() * 0x28)), s16 *, 0x8A);
}

f32 fn_8037F78C(s32 arg0) {
    s32 fn_8037F7FC();
    return M2C_FIELD((arg0 + (fn_8037F7FC() * 0x28)), f32 *, 0x8C);
}

f32 fn_8037F7C4(s32 arg0) {
    s32 fn_8037F7FC();
    return M2C_FIELD((arg0 + (fn_8037F7FC() * 0x28)), f32 *, 0x90);
}

s32 fn_8037F7FC(void *arg0, s32 arg1) {
    u8 fn_8037F970(void *);

    if (fn_8037F970(arg0) != 2) {
        return arg1;
    }
    switch (arg1) {
    case 1:
        return 3;
    case 0:
        return 2;
    default:
        return arg1;
    }
}

s32 fn_8037F864(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (arg1 | 0x80);
    return 1;
}

s32 fn_8037F874(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x118);
    if (M2C_FIELD(arg0, s32 *, 0x1B4) > M2C_FIELD(temp_r4, s32 *, 0x60)) {
        return 0;
    }
    return M2C_FIELD(temp_r4, u8 *, 0x1A) & 0x40;
}

s32 fn_8037F8BC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return 0;
    }
    return M2C_FIELD(arg0, Elem118 **, 0x14)[M2C_FIELD(arg0, s32 *, 0x20)].unk48[arg1] != 0;
}

s64 fn_8037F8F8(void *arg0) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x118)), s64 *, 0x28);
}

s16 fn_8037F914(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, Elem118 **, 0x14)[M2C_FIELD(arg0, s32 *, 0x20)].unk30[arg1];
}

void fn_8037F934(void *arg0, f32 *arg1, f32 *arg2) {
    void *temp_r3;

    temp_r3 = (void *) (M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x118));
    *arg1 = M2C_FIELD(temp_r3, f32 *, 0x118);
    *arg2 = M2C_FIELD(temp_r3, f32 *, 0x11C);
}

s32 fn_8037F958(void *arg0) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x118)), s32 *, 0x120);
}

u8 fn_8037F970(void *arg0) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x118)), u8 *, 0xC4);
}

void fn_8037F988(void *arg0, s32 arg1, s32 arg2) {
    void fn_80380F88(void *, s32, s32);
    fn_80380F88(M2C_FIELD(arg0, u8 **, 0x14) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x118) + 0x18, arg1, arg2);
}

s32 fn_8037F9A0(void *arg0) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x118)), s32 *, 0x124);
}

void fn_8037F9B8(void *arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x118)), s32 *, 0x128) = arg1;
}

s32 fn_8037F9D0(void) {
    extern s32 lbl_80570A98;
    return lbl_80570A98;
}

s32 fn_8037F9D8(void) {
    void *fn_8000D760(M2C_UNK);
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8037FD54(void *);
    extern s32 lbl_80570A98;
    extern u8 lbl_803DA708[];
    void *temp_r3;
    s32 var_r3;

    if (lbl_80570A98 != 0) {
        fn_80379EB8(lbl_803DA708);
        return 0;
    }
    temp_r3 = fn_8000D760(0x30B8);
    var_r3 = (s32) temp_r3;
    if (temp_r3 != NULL) {
        var_r3 = fn_8037FD54(temp_r3);
    }
    lbl_80570A98 = var_r3;
    return var_r3 != 0;
}

#pragma cplusplus on
extern "C" s32 fn_8037FA3C(void) {
 M2C_UNK fn_80379EB8(void *, ...);
 extern s32 lbl_80570A98;
 extern u8 lbl_803DA708[];
 if (lbl_80570A98 != 0) {
 delete (DelObj10 *)lbl_80570A98;
 lbl_80570A98=0;
 return 1;
 }
 fn_80379EB8(lbl_803DA708+0x1B);
 return 0;
}
#pragma cplusplus reset

s32 fn_8037FAA4(void) {
    s32 fn_8037FF10(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A98;
    extern u8 lbl_803DA708[];

    if (lbl_80570A98 != 0) {
        return fn_8037FF10(lbl_80570A98);
    }
    fn_80379EB8(lbl_803DA708 + 0x1B);
    return 0;
}

void *fn_8037FAEC(s32 arg0) {
    void *fn_8037CF7C(s32, s32);
    s32 fn_802C1A40();
    M2C_UNK fn_80379C6C(void *, ...);
    extern u8 lbl_803DA708[];
    void *p;

    p = fn_8037CF7C(arg0, 0);
    fn_80379C6C(lbl_803DA708 + 0x6D, p, arg0, fn_802C1A40(), lbl_803DA708);
    return p;
}

s32 fn_8037FB50(s32 arg0) {
    void fn_8037D0E8(s32, s32);

    if (arg0 != 0) {
        fn_8037D0E8(arg0, 0);
    }
    return 1;
}

void fn_8037FB80(void) {

}

s32 fn_8037FB84(void *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    extern const f32 lbl_80575810;
    extern const f32 lbl_80575814;
    extern const f32 lbl_80575818;
    extern const f32 lbl_8057581C;
    extern const f32 lbl_80575820;
    f32 sx;
    f32 sy;
    s32 i;
    s32 kind;

    *arg2 = lbl_80575810;
    *arg3 = lbl_80575810;
    if (M2C_FIELD(arg0, s8 *, 0x5E) <= 0) {
        return 0;
    }
    kind = M2C_FIELD(arg0, u8 *, 0x5F);
    if (kind != 2 && kind != 5 && kind != 8) {
        return 0;
    }
    if (arg1 > 0) {
        sx = lbl_80575810;
        sy = sx;
        for (i = 0; i < arg1; i++) {
            sx += M2C_FIELD((u8 *)arg0 + i * 0xB0, f32 *, 0x20);
            sy += M2C_FIELD((u8 *)arg0 + i * 0xB0, f32 *, 0x24);
        }
        sx /= (f32)arg1;
        sy /= (f32)arg1;
        *arg2 = lbl_80575818 * sx + lbl_80575814;
        *arg3 = lbl_8057581C + (lbl_80575818 * sy + lbl_80575820);
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8037FD54(void *arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *memset(void *, s32, u32);
    void *fn_8038059C(void *);
    void *fn_8038064C(void *, s32);
    extern u8 lbl_80439680[];
    u8 *entry;
    u8 *buf;
    s32 i;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439680;
    fn_80215630((u8 *) arg0 + 0x18, fn_8038059C, fn_8038064C, 0x118, 4);
    M2C_FIELD(arg0, s32 *, 0) = 0x53444150;
    entry = arg0;
    buf = (u8 *) arg0 + 0x490;
    M2C_FIELD(arg0, s32 *, 0x47C) = 0;
    M2C_FIELD(arg0, s32 *, 0x478) = 4;
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x478); i++) {
        M2C_FIELD(entry, u8 *, 0x18) = i;
        memset(buf, 0, 0xB00);
        entry += 0x118;
        buf += 0xB00;
    }
    M2C_FIELD(arg0, s32 *, 0x484) = 0;
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
    return (s32) arg0;
}

#pragma optimization_level 2
void *fn_8037FE2C(void *arg0, s32 arg1) {
    extern u8 lbl_80439680[];
    extern u8 lbl_803DF4E0[];
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    extern u8 fn_8038064C[];
    u8 *entry;
    s32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439680;
        entry = arg0;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x478); i++) {
            if (M2C_FIELD(entry, volatile u8 *, 0x1A) & 0x80) {
                M2C_FIELD(entry, u8 *, 0x1A) = M2C_FIELD(entry, volatile u8 *, 0x1A) & 0x7F;
            }
            entry += 0x118;
        }
        if (M2C_FIELD(arg0, volatile u32 *, 0x47C) & 0x80000000) {
            M2C_FIELD(arg0, u32 *, 0x47C) = M2C_FIELD(arg0, volatile u32 *, 0x47C) & 0x7FFFFFFF;
        }
        fn_80215728((u8 *)arg0 + 0x18, fn_8038064C, 0x118, 4);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma optimization_level 4
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma opt_common_subs off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma opt_propagation off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
#pragma optimization_level 4
#pragma global_optimizer off
#pragma peephole off
s32 fn_8037FF10(s32 arg0) {
 M2C_UNK fn_802C1A30(void*,void*);
 M2C_UNK fn_802C6C00(void*);
 M2C_UNK fn_803407C0(void);
 M2C_UNK fn_80340E10(s32,void*);
 M2C_UNK fn_8033D670(s32,f32,f32);
 M2C_UNK fn_80340DD0(s32);
 M2C_UNK fn_80341670(void);
 M2C_UNK fn_80341680(void);
 M2C_UNK fn_8033D650(s32,s32);
 M2C_UNK fn_802C2CF0(s32);
 s32 fn_80340080(s32,void*,s32,void*);
 s32 fn_8038068C(void*);
 extern u8 lbl_805106A0[],lbl_803DA708[];
 extern const f32 lbl_80575830,lbl_80575834;
 f32 x,y;
 s32 result,index,samples,off,i;
 s32 soff,doff;
 s32 noff;
 u32 linked,all;
 void *node;
 u8 *src,*dst;
 s32 slots,clear,next;
 u8 zero;
 switch(M2C_FIELD(arg0,s32*,0x480)){
 default:M2C_FIELD(arg0,s32*,0x480)=-1;break;
 case 0:case 500:
 clear=0;slots=16;next=501;
 M2C_FIELD(arg0,s32*,0x484)=slots;
 M2C_FIELD(arg0,s32*,0x30B0)=clear;
 M2C_FIELD(arg0,s32*,0x480)=next;
 case 501:
 fn_802C1A30(fn_8037FAEC,fn_8037FB50);
 fn_802C6C00(lbl_805106A0);
 fn_803407C0();
 fn_80340E10(0,fn_8037FB80);
 fn_8033D670(0,lbl_80575830,lbl_80575834);
 M2C_FIELD(arg0,u32*,0x47C)|=0x80000000;
 for(i=0,off=0;i<M2C_FIELD(arg0,s32*,0x478);i++,off+=0x118){
 M2C_FIELD((u8*)arg0+off,u8*,0x1A)|=0x80;
 fn_80340DD0(i);
 }
 M2C_FIELD(arg0,s32*,0x480)++;
 break;
 case 502:case 1000:
 M2C_FIELD(arg0,s32*,0x480)=1000;
 all=1;
 for(i=0,samples=0,index=0;i<M2C_FIELD(arg0,s32*,0x478);i++,samples+=0xB00,index+=4){
 M2C_FIELD((u8*)arg0+index,s32*,0x3090)=fn_80340080(i,(u8*)arg0+samples+0x490,16,(u8*)arg0+index+0x30A0);
 }
 switch(M2C_FIELD(arg0,s32*,0x30B0)){
 case 2:fn_80341680();fn_8033D650(0,-128);break;
 case 1:fn_80341670();fn_8033D650(0,-128);break;
 }
 switch(M2C_FIELD(arg0,s8*,0x4ED)){
 case -7:break;
 case 0:
 SnapshotPadSample((u8*)arg0+0x68,(u8*)arg0+0x490);
 M2C_FIELD(arg0,s32*,0x120)=fn_8037FB84((u8*)arg0+0x490,M2C_FIELD(arg0,s32*,0x3090),&x,&y);
 M2C_FIELD(arg0,f32*,0x118)=x;M2C_FIELD(arg0,f32*,0x11C)=y;
 break;
 case -1:
 ResetSnapshotPadSampleZ((u8*)arg0+0x68,(u8*)arg0+0x490,0);
 break;
 }
 for(i=1,soff=0xB00,doff=0x118;i<M2C_FIELD(arg0,s32*,0x478);i++,soff+=0xB00,doff+=0x118){
 switch(M2C_FIELD((u8*)arg0+soff,s8*,0x4ED)){
 case -7:break;
 case 0:fn_802C2CF0(i);
 case -1:
 dst=(u8*)arg0+doff;src=(u8*)arg0+soff;
 zero=0;
 M2C_FIELD(dst,s32*,0x120)=zero;M2C_FIELD(dst,u16*,0x1C)=zero;M2C_FIELD(dst,u8*,0x1A)=zero|4;
 CopyPadSample(dst+0x68,src+0x490);break;
 }
 }
 for(i=0,noff=0;i<M2C_FIELD(arg0,s32*,0x478);i++,noff+=0x118){
 result=fn_8038068C((u8*)arg0+noff+0x18);all=all&&result;
 }
 if(!all)fn_80379EB8(lbl_803DA708+0xA3);
 node=M2C_FIELD(arg0,void**,0x488);linked=1;
 while(node){
 result=((s32(*)(void*))M2C_FIELD(M2C_FIELD(node,void**,0x10),void**,0xC))(node);
 linked=linked&&result;node=M2C_FIELD(node,void**,0x18);
 }
 if(!linked)fn_80379EB8(lbl_803DA708+0xBE);
 return all&&linked;
 }
 return 1;
}
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma peephole reset
#pragma pop

#pragma pop

void *fn_8038059C(void *arg0) {
    void *memset(void *, s32, u32);
    extern const f32 lbl_80575810;

    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    memset((u8 *) arg0 + 0x50, 0, 0xB0);
    M2C_FIELD(arg0, f32 *, 0x100) = lbl_80575810;
    M2C_FIELD(arg0, f32 *, 0x104) = lbl_80575810;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    memset((u8 *) arg0 + 0x30, 0, 8);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, u8 *, 2) |= 4;
    return arg0;
}

void *fn_8038064C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

s32 fn_8038068C(void *arg0) {
M2C_UNK fn_8037EEDC(void *,s32,s32);
M2C_UNK fn_8037EDD0(void *,void *,s32);
M2C_UNK fn_80379EB8(void *,...);
void fn_80380920(void *);
void fn_80380E48(void *);
extern u8 lbl_803DA708[];
s32 state=M2C_FIELD(arg0,s16*,4);
if(state==0)goto reset;
if(state==500)goto init;
if(state==501)goto copy;
if(state==1000)goto copy;
if(state==1001)goto update;
if(state==1002)goto restart;
if(state==1003)goto reset;
M2C_FIELD(arg0,s16*,4)=-1;
return 0;
reset:
M2C_FIELD(arg0,s16*,4)=0;
M2C_FIELD(arg0,u32*,0x14)=0;
M2C_FIELD(arg0,u8*,2)&=0xBF;
M2C_FIELD(arg0,u32*,0x10)=0;
M2C_FIELD(arg0,u64*,0x28)=0;
M2C_FIELD(arg0,u64*,0x38)=0;
M2C_FIELD(arg0,s32*,0x48)=0;
fn_8037EEDC((u8*)arg0+0x30,0,8);
fn_8037EEDC((u8*)arg0+0x40,0,8);
M2C_FIELD(arg0,u8*,3)=0;
init:
M2C_FIELD(arg0,s16*,4)=500;
if(M2C_FIELD(arg0,s8*,0xAD)!=0)goto update;
switch(M2C_FIELD(arg0,u8*,0xAC)){
case 253: fn_80379EB8(lbl_803DA708+219);break;
case 16: fn_80379EB8(lbl_803DA708+237);break;
case 17: fn_80379EB8(lbl_803DA708+258);break;
case 3: fn_80379EB8(lbl_803DA708+280);break;
case 251: fn_80379EB8(lbl_803DA708+311);break;
case 252: fn_80379EB8(lbl_803DA708+340);break;
case 255: fn_80379EB8(lbl_803DA708+362);break;
}
M2C_FIELD(arg0,u64*,0x38)=0x1FF00FF3FFFULL;
M2C_FIELD(arg0,u8*,0x40)=1;
M2C_FIELD(arg0,u8*,0x41)=1;
M2C_FIELD(arg0,u8*,0x42)=1;
M2C_FIELD(arg0,u8*,0x43)=1;
M2C_FIELD(arg0,u8*,0x44)=1;
M2C_FIELD(arg0,u8*,0x45)=1;
M2C_FIELD(arg0,u8*,0x46)=1;
M2C_FIELD(arg0,u8*,0x47)=1;
M2C_FIELD(arg0,s32*,0x48)=1;
M2C_FIELD(arg0,s16*,4)++;
copy:
M2C_FIELD(arg0,s16*,4)=1000;
M2C_FIELD(arg0,u8*,2)|=0x60;
M2C_FIELD(arg0,u64*,0x28)=M2C_FIELD(arg0,u64*,0x38);
fn_8037EDD0((u8*)arg0+0x30,(u8*)arg0+0x40,8);
M2C_FIELD(arg0,s16*,4)++;
goto update;
restart:
M2C_FIELD(arg0,s16*,4)=state+1;
goto reset;
update:
if(!(M2C_FIELD(arg0,u8*,2)&0x40))return 1;
M2C_FIELD(arg0,u64*,0x10)=0;
fn_80380920(arg0);
fn_80380E48(arg0);
return 1;
}

void fn_80380920(void *arg0) {
    u8 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 2) & 0x40) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0xAC);
        switch ((s32) temp_r0) {                    /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x50) & 1) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 8) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 4) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x400) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x200) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x100) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x80000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
                return;
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x50) & 1) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 8) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 4) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x400) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x200) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x100) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x80000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x4000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x2000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x200);
                return;
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 1) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x4000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x100000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x40) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x200000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 8) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x80);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x20) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x100);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x2000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x400);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x200) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x800);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x80) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x400000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 4) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x800000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x400) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x1000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x2000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
            }
            if (((s32) M2C_FIELD(arg0, s32 *, 0x110) != 0) && (M2C_FIELD(arg0, s32 *, 0x50) & 0x800)) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
                return;
            }
            break;
        default:
            if (M2C_FIELD(arg0, s32 *, 0x50) & 1) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 8) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 4) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x400) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x200) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x100) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x80000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
                return;
            }
            break;
        }
    }
}

void fn_80380E48(void *arg0) {
 extern const f32 lbl_80575838;
 switch(M2C_FIELD(arg0,u8*,0xAC)) {
 case 1: {
 s32 a=(s16)(lbl_80575838*M2C_FIELD(arg0,f32*,0xB4));
 s32 b=(s16)(lbl_80575838*M2C_FIELD(arg0,f32*,0xB0));
 M2C_FIELD(arg0,s16*,0x18)=a; M2C_FIELD(arg0,s16*,0x1A)=b;
 M2C_FIELD(arg0,s16*,0x1C)=0; M2C_FIELD(arg0,s16*,0x1E)=0; M2C_FIELD(arg0,s16*,0x20)=0;
 M2C_FIELD(arg0,s16*,0x22)=0; M2C_FIELD(arg0,s16*,0x24)=0; M2C_FIELD(arg0,s16*,0x26)=0;
 break; }
 case 2: {
 s32 a=(s16)(lbl_80575838*M2C_FIELD(arg0,f32*,0xC0));
 s32 b=(s16)(lbl_80575838*M2C_FIELD(arg0,f32*,0xBC));
 s32 c=(s16)(lbl_80575838*M2C_FIELD(arg0,f32*,0xC8));
 s32 d=(s16)(lbl_80575838*M2C_FIELD(arg0,f32*,0xC4));
 s32 e=(s16)(lbl_80575838*M2C_FIELD(arg0,f32*,0xCC));
 s32 f=(s16)(lbl_80575838*M2C_FIELD(arg0,f32*,0xD0));
 M2C_FIELD(arg0,s16*,0x18)=0; M2C_FIELD(arg0,s16*,0x1A)=0;
 M2C_FIELD(arg0,s16*,0x1C)=a; M2C_FIELD(arg0,s16*,0x1E)=b; M2C_FIELD(arg0,s16*,0x20)=c;
 M2C_FIELD(arg0,s16*,0x22)=d; M2C_FIELD(arg0,s16*,0x24)=e; M2C_FIELD(arg0,s16*,0x26)=f;
 break; }
 default:
 M2C_FIELD(arg0,s16*,0x18)=0; M2C_FIELD(arg0,s16*,0x1A)=0;
 M2C_FIELD(arg0,s16*,0x1C)=0; M2C_FIELD(arg0,s16*,0x1E)=0; M2C_FIELD(arg0,s16*,0x20)=0;
 M2C_FIELD(arg0,s16*,0x22)=0; M2C_FIELD(arg0,s16*,0x24)=0; M2C_FIELD(arg0,s16*,0x26)=0;
 break;
 }
}

void fn_80380F88(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80340DD0(s32);
    M2C_UNK fn_80340DF0(s32);
    if (arg1 != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x10C) == 0) {
            fn_80340DF0(arg2);
            M2C_FIELD(arg0, s32 *, 0x10C) = 1;
        }
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0x10C) != 0) {
        fn_80340DD0(arg2);
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    }
}

void *fn_80380FF4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4){
 void *fn_803813EC(void*);
 extern u8 lbl_80439690[],lbl_803DA888[];
 u32 rem;
 s32 i;
 void *p;
 M2C_FIELD(arg0,u32*,4)=0;M2C_FIELD(arg0,u32*,8)=0;M2C_FIELD(arg0,u32*,12)=0;
 M2C_FIELD(arg0,void**,16)=lbl_80439690;M2C_FIELD(arg0,u32*,0)='GESI';
 if(arg2==0){
 fn_803764B0(arg0,lbl_803DA888);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 if(arg1==0){arg1++;arg2--;}
 M2C_FIELD(arg0,u32*,0x14)=arg1;M2C_FIELD(arg0,u32*,0x18)=arg2;M2C_FIELD(arg0,u32*,0x1C)=arg3;
 M2C_FIELD(arg0,u32*,0x20)=0;M2C_FIELD(arg0,u32*,0x24)=0;M2C_FIELD(arg0,u32*,0x28)=0;M2C_FIELD(arg0,u32*,0x2C)=0;M2C_FIELD(arg0,u32*,0x30)=0;
 rem=(u32)arg1%(u32)arg3;
 if(rem){
 rem=arg3-rem;
 if((u32)arg2<=rem){fn_803764B0(arg0,lbl_803DA888);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 M2C_FIELD(arg0,u32*,0x14)=arg1+rem;M2C_FIELD(arg0,u32*,0x18)=arg2-rem;
 }
 if(arg4){
 M2C_FIELD(arg0,void**,0x20)=fn_8037CF7C(arg4*28,0);
 if(!M2C_FIELD(arg0,void**,0x20)){
 fn_803765CC(arg0,1,lbl_803DA888+15);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 for(i=0;i<arg4-1;i++)M2C_FIELD(M2C_FIELD(arg0,u8**,0x20)+i*28,void**,16)=M2C_FIELD(arg0,u8**,0x20)+((u32)i+1)*28;
 M2C_FIELD(M2C_FIELD(arg0,u8**,0x20)+(arg4-1)*28,void**,16)=0;
 M2C_FIELD(arg0,void**,0x24)=M2C_FIELD(arg0,void**,0x20);
 }
 p=fn_803813EC(arg0);
 if(!p){M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 M2C_FIELD(p,u32*,0)=0;M2C_FIELD(p,u32*,4)=M2C_FIELD(arg0,u32*,0x14);
 M2C_FIELD(p,u32*,8)=M2C_FIELD(arg0,u32*,0x18);
 M2C_FIELD(p,u32*,24)=0;M2C_FIELD(p,u32*,20)=0;M2C_FIELD(p,u32*,16)=0;M2C_FIELD(p,u32*,12)=0;
 M2C_FIELD(arg0,void**,0x2C)=p;M2C_FIELD(arg0,void**,0x28)=p;
 return arg0;
}

void *fn_8038132C(void *arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80439690[];
    extern u8 lbl_803DF4E0[];
    s32 next;
    s32 node;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439690;
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x20), 0);
        } else {
            node = M2C_FIELD(arg0, s32 *, 0x28);
            while (node != 0) {
                next = M2C_FIELD(node, s32 *, 0x18);
                fn_8037D0E8(node, 0);
                node = next;
            }
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, void **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_803813EC(void *arg0) {
    void *fn_8037CF7C(s32, s32);
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        p = fn_8037CF7C(0x1C, 0);
    } else {
        p = M2C_FIELD(arg0, void **, 0x24);
        if (p != NULL) {
            M2C_FIELD(arg0, void **, 0x24) = M2C_FIELD(p, void **, 0x10);
        }
    }
    return p;
}

void fn_80381440(s32 arg0) {
    s32 strlen(s32);
    strlen(arg0);
}

void fn_80381444(void *arg0, s32 arg1) {
    M2C_UNK strcpy(void *, s32);
    strcpy(arg0, arg1);
}

void fn_80381448(void) {
    M2C_UNK fn_8021C530();
    fn_8021C530();
}

void fn_803A0434(void);
extern u8 lbl_8055B6A0[65536];
extern u8 lbl_8056FAC8[8];
asm void fn_8038144C(void) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x4
    oris r3, r3, 0x4
    stw r0, 0x14(r1)
    mtspr 914, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr 915, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr 916, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr 917, r3
    lis r3, lbl_8055B6A0@ha
    lwz r4, lbl_8056FAC8(r0)
    addi r3, r3, lbl_8055B6A0@l
    bl fn_803A0434
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

s32 fn_803814AC(void) {
    M2C_UNK fn_803A0484();
    fn_803A0484();
    return 1;
}

#pragma push
#pragma dont_inline on
void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80249700(s32, s32);
    M2C_UNK fn_80249794(s32 *);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    s32 sp8[4];

    if (arg1 != 0) {
        fn_8037EEDC(sp8, 0, 4);
        sp8[0] = 0;
        fn_80249794(sp8);
    } else {
        fn_80249794(NULL);
    }
    if (arg2 != 0) {
        fn_80249700(0, 0);
    }
}
#pragma pop

#pragma dont_inline on
void fn_80381540(void) {
    M2C_UNK fn_803760F0();
    fn_803760F0();
}
#pragma dont_inline off

s32 fn_80381544(f32 farg0) {
    return (s32) farg0;
}

void fn_8038155C(void) {
    M2C_UNK fn_802158B4();
    fn_802158B4();
}

f32 fn_80381560(s32 arg0) {
    return (f32) arg0;
}

f32 fn_80381588(u32 arg0) {
    return (f32) arg0;
}

void fn_803815AC(void) {
    extern s32 lbl_80570AA0;
    lbl_80570AA0 = 2;
}

void *fn_803815B8(void *arg0) {
    void *fn_8037A490();
    extern M2C_UNK lbl_804396D0[14];

    fn_8037A490(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804396D0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    return arg0;
}

void *fn_803815FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8037A5AC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_80381668();
    extern M2C_UNK lbl_804396D0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804396D0;
        fn_80381668(arg0, lbl_804396D0);
        fn_8037A5AC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80381668(void *arg0) {
    s32 DVDClose(void *);
    M2C_UNK fn_80379EB8(void *, ...);
    extern u8 lbl_803DA8A8[];

    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0 && M2C_FIELD(arg0, s32 *, 0x2C) == 2) {
        if (DVDClose((u8 *)arg0 + 0x84) == 0) {
            fn_80379EB8(lbl_803DA8A8);
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        M2C_FIELD(arg0, s16 *, 0x16) = 0;
        return 1;
    }
    return 0;
}

s32 fn_803816E8(void *arg0) {
    s32 fn_8037AA3C(void *, s32);
    M2C_UNK fn_80379D08(void *, ...);
    s32 DVDOpen(s32, void *);
    extern u8 lbl_803DA8A8[];

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        fn_80379D08(lbl_803DA8A8 + 0x12, M2C_FIELD(arg0, s32 *, 0x20));
        if (DVDOpen(M2C_FIELD(arg0, s32 *, 0x20), (u8 *)arg0 + 0x84) == 0) {
            fn_80379D08(lbl_803DA8A8 + 0x22, M2C_FIELD(arg0, s32 *, 0x20));
            return fn_8037AA3C(arg0, 0xA);
        }
        M2C_FIELD(arg0, s16 *, 0x16) = 1;
        return 1;
    }
}

s32 fn_803817AC(void) {
    return 0;
}

#pragma dont_inline on
s32 fn_803817B4(void *arg0) {
    M2C_UNK fn_80379D08(void *, ...);
    extern u8 lbl_803DA8A8[];
    s32 stage;
    s32 size;

    stage = M2C_FIELD(arg0, s32 *, 0x38);
    switch (stage) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x28) >= 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x38) = stage + 1;
    case 1:
        size = M2C_FIELD(arg0, s32 *, 0xB8);
        M2C_FIELD(arg0, s32 *, 0x28) = size;
        if (size < 0) {
            return fn_8037AA3C(arg0, 0xB);
        }
        stage = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, s32 *, 0x38) = stage + 1;
        fn_80379D08(lbl_803DA8A8 + 0x42, M2C_FIELD(arg0, s32 *, 0x20), size, lbl_803DA8A8, stage);
        return 1;
    }
}
#pragma dont_inline reset

s32 fn_80381850(void) {
    return 0;
}

s32 fn_80381858(void *arg0) {
    extern s32 lbl_80570AA0;
    extern u8 lbl_803DA8A8[];
    s32 fn_8037AA3C(void *, s32);
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK DVDReadAsyncPrio(void *, s32, s32, s32, void *, s32);
    void fn_803815AC();

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        if (lbl_80570AA0 != 0) {
            return 0;
        }
        lbl_80570AA0 = 1;
        DVDReadAsyncPrio((u8 *)arg0 + 0x84, M2C_FIELD(arg0, s32 *, 0x4C), (M2C_FIELD(arg0, s32 *, 0x54) + 0x1F) & ~0x1F, 0, fn_803815AC, 2);
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        if (lbl_80570AA0 != 2) {
            return 0;
        }
        fn_80379D08(lbl_803DA8A8 + 0x59, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x54));
        lbl_80570AA0 = 0;
        M2C_FIELD(arg0, s32 *, 0x38)++;
        return 1;
    }
}

s32 fn_80381938(void) {
    return 0;
}

s32 fn_80381940(void) {
    return 0;
}

#pragma cplusplus on
extern "C" void fn_80381948(Obj *arg0) {
    arg0->slot2();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80381958(Obj *arg0) {
    arg0->slot3();
}

extern "C" void fn_80381968(ObjVt18 *arg0) {
    arg0->s4();
}

extern "C" void fn_80381978(Obj *arg0) {
    arg0->slot8();
}

#pragma cplusplus on
extern "C" void fn_80381988(Obj *arg0) {
    arg0->slot5();
}

#pragma cplusplus on
extern "C" void fn_80381998(Obj *arg0) {
    arg0->slot6();
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_803819A8(void) {
    return 1;
}

s32 fn_803819B0(void) {
    return 1;
}

f32 fn_803819B8(s32 arg0, s32 arg1) {
    f64 fn_8022458C(f32, f32);
    return (f32) fn_8022458C((f32) arg0, (f32) arg1);
}

void fn_80381A0C(f32 *a, f32 *b) {
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 f32 t[16];
 t[0]=b[0]*a[0]+b[1]*a[4]+b[2]*a[8]+b[3]*a[12];
 t[1]=b[0]*a[1]+b[1]*a[5]+b[2]*a[9]+b[3]*a[13];
 t[2]=b[0]*a[2]+b[1]*a[6]+b[2]*a[10]+b[3]*a[14];
 t[3]=b[0]*a[3]+b[1]*a[7]+b[2]*a[11]+b[3]*a[15];
 t[4]=b[4]*a[0]+b[5]*a[4]+b[6]*a[8]+b[7]*a[12];
 t[5]=b[4]*a[1]+b[5]*a[5]+b[6]*a[9]+b[7]*a[13];
 t[6]=b[4]*a[2]+b[5]*a[6]+b[6]*a[10]+b[7]*a[14];
 t[7]=b[4]*a[3]+b[5]*a[7]+b[6]*a[11]+b[7]*a[15];
 t[8]=b[8]*a[0]+b[9]*a[4]+b[10]*a[8]+b[11]*a[12];
 t[9]=b[8]*a[1]+b[9]*a[5]+b[10]*a[9]+b[11]*a[13];
 t[10]=b[8]*a[2]+b[9]*a[6]+b[10]*a[10]+b[11]*a[14];
 t[11]=b[8]*a[3]+b[9]*a[7]+b[10]*a[11]+b[11]*a[15];
 t[12]=b[12]*a[0]+b[13]*a[4]+b[14]*a[8]+b[15]*a[12];
 t[13]=b[12]*a[1]+b[13]*a[5]+b[14]*a[9]+b[15]*a[13];
 t[14]=b[12]*a[2]+b[13]*a[6]+b[14]*a[10]+b[15]*a[14];
 t[15]=b[12]*a[3]+b[13]*a[7]+b[14]*a[11]+b[15]*a[15];
 fn_8037EDD0(a,t,0x40);
}

void fn_80381C84(void *arg0, s32 arg1) {
    extern u8 lbl_80439760[];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439760;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

#pragma dont_inline on
void *fn_80381CB4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[16];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

s32 fn_80381D14(void) {
    return 0;
}

#pragma dont_inline on
void *fn_80381D1C(void *arg0, s32 arg1, s32 arg2) {
    void fn_80381D88(void *, s32, s32, s32);
    extern M2C_UNK lbl_8043974C[14];

    fn_80381C84(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8043974C;
    fn_80381D88(arg0, arg1, arg2, 0);
    return arg0;
}
#pragma dont_inline reset

void fn_80381D88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {

}

#pragma dont_inline on
void *fn_80381D8C(void *arg0, s32 arg1) {
    void *fn_80381CB4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_80381DF8();
    extern M2C_UNK lbl_8043974C[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8043974C;
        fn_80381DF8(arg0, lbl_8043974C);
        fn_80381CB4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_80381DF8(void) {

}

s32 fn_80381DFC(void) {
    return 0;
}

#pragma dont_inline on
void *fn_80381E04(void *arg0) {
    void *fn_80381D1C(void *, s32, s32);
    extern u8 lbl_80439738[];

    fn_80381C84(arg0, 1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439738;
    fn_80381D1C((u8 *) arg0 + 0x1C, 1, 1);
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
void *fn_80381E54(void *arg0, s32 arg1) {
    void *fn_80381D8C(void *, s32);
    void *fn_80381CB4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_80381D8C((char *) arg0 + 0x1C, -1);
        fn_80381CB4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80381EBC(void *arg0) {
    ((Stream *) ((u8 *) arg0 + 0x1C))->open(-1);
}
#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus on
extern "C" void fn_80381ED4(void *arg0) {
    ((Stream *) ((u8 *) arg0 + 0x1C))->close();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80381EE8(void *arg0, s32 arg1) {
    ((Stream *) ((u8 *) arg0 + 0x1C))->open(arg1);
}

extern "C" void fn_80381EFC(void *arg0) {
    ((Stream *) ((u8 *) arg0 + 0x1C))->close();
}

#pragma cplusplus on
extern "C" StreamRef *fn_80381F10(StreamRef *arg0, Stream *arg1, s32 arg2) {
    extern u8 lbl_80439718[];

    arg0->magic = 0x45534142;
    arg0->flags = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = lbl_80439718;
    arg0->stream = arg1;
    if (arg1 != NULL) {
        arg0->handle = arg1->open(arg2);
    } else {
        arg0->handle = 0;
    }
    if (arg0->handle == 0) {
        arg0->flags |= 0x40000000;
    }
    return arg0;
}
#pragma cplusplus on
extern "C" StreamRef *fn_80381FAC(StreamRef *arg0, Stream *arg1) {
    extern u8 lbl_80439718[];

    arg0->magic = 0x45534142;
    arg0->flags = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = lbl_80439718;
    arg0->stream = arg1;
    if (arg1 != NULL) {
        arg0->handle = arg1->open(-1);
    } else {
        arg0->handle = 0;
    }
    if (arg0->handle == 0) {
        arg0->flags |= 0x40000000;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_80382048(StreamRef *arg0, s32 arg1) {
    extern u8 lbl_80439718[];
    extern u8 lbl_803DF4E0[];
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->table = lbl_80439718;
        if (arg0->handle != 0 && arg0->stream != NULL) {
            arg0->stream->close();
        }
        if (arg0 != NULL) {
            arg0->table = lbl_803DF4E0;
            arg0->magic = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32)arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_803820EC(void) {
    return 0;
}

void *fn_803820F4(void *arg0, s32 arg1) {
    void *fn_80381E54(void *, s32);
    void *fn_80381CB4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_80381E54((char *) arg0 + 0x1C, -1);
        fn_80381CB4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma dont_inline on
void *fn_8038215C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    extern u8 lbl_80439724[];
    extern u8 lbl_8043978C[];
    extern u8 lbl_804397B0[];
    void *memset(void *, s32, u32);
    s32 fn_8000D6E4(s32);
    M2C_UNK fn_8021AAB4(void *, ...);
    void fn_80382370(void *);
    void fn_803823E0(void *, s32);
    void fn_803828B0(void *);
    s32 temp_r31;

    fn_80381C84(arg0, 2);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439724;
    fn_80381E04((u8 *) arg0 + 0x1C);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_8043978C;
    fn_80381E04((u8 *) arg0 + 0x6C);
    fn_80382370(arg0);
    M2C_FIELD(arg0, void **, 0x58) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
    memset(arg1, 0xAA, arg2);
    temp_r31 = fn_8000D6E4(0x318);
    fn_8021AAB4(lbl_804397B0, temp_r31);
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r31;
    if (temp_r31 == 0) {
        fn_803828B0(arg0);
        return arg0;
    }
    fn_803823E0(arg0, arg3);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8038224C(void *,s32);
extern "C" void fn_8038255C(void *);
extern "C" void fn_8038239C(void *);
extern "C" s32 fn_803827A4(void *);
extern "C" void fn_803828B0(void *);
extern "C" M2C_UNK OSCancelThread(s32);
extern "C" M2C_UNK fn_8000D744(s32);
extern "C" M2C_UNK fn_8021AAB4(void *,...);
#pragma dont_inline on
void *fn_8038224C(void *arg0,s32 arg1){
extern u8 lbl_8043978C[];
extern u8 lbl_804397BC[];
void fn_8038255C(void *);
void fn_8038239C(void *);
s32 fn_803827A4(void *);
void fn_803828B0(void *);
M2C_UNK OSCancelThread(s32);
M2C_UNK fn_8000D744(s32);
M2C_UNK fn_8021AAB4(void *,...);
s32 thread;
if(arg0){
M2C_FIELD(arg0,void**,0x10)=lbl_8043978C;
if(M2C_FIELD(arg0,u32*,0x68)&4){
fn_8038255C(arg0);
fn_8038239C(arg0);
fn_80382794(arg0);
fn_80382704(arg0);
((Obj*)arg0)->slot4(arg0);
if(M2C_FIELD(arg0,s32*,0x54)){
if(!fn_803827A4(arg0))OSCancelThread(M2C_FIELD(arg0,s32*,0x54));
thread=M2C_FIELD(arg0,s32*,0x54);
fn_8021AAB4(lbl_804397BC,thread);
fn_8000D744(thread);
M2C_FIELD(arg0,s32*,0x54)=0;
}
fn_803828B0(arg0);
}
fn_80381E54((u8*)arg0+0x6C,-1);
if(arg0){
fn_80381E54((u8*)arg0+0x1C,-1);
fn_80381CB4(arg0,0);
}
if(arg1>0)fn_8000D810(arg0);
}
return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma pop

void fn_80382370(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}

void fn_8038239C(void *arg0) {
    s32 fn_803827B0(void *);
    void fn_80382880(void *);
    void fn_80382550(void *);

    if (fn_803827B0(arg0) == 0) {
        fn_80382880(arg0);
    }
    fn_80382550(arg0);
}

#pragma cplusplus on
extern "C" M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);
#pragma push
#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_803823E0(void *arg0, s32 arg1) {
extern s32 lbl_80570AA8;
extern s32 lbl_80570AAC;
StreamRef guard;
u64 id;
void *mgr;
if(!OSCreateThread(M2C_FIELD(arg0,s32*,0x54),(void*)fn_8038291C,(s32)arg0,(void*)(M2C_FIELD(arg0,s32*,0x58)+M2C_FIELD(arg0,s32*,0x60)),M2C_FIELD(arg0,s32*,0x60),arg1,1)) {
M2C_FIELD(arg0,u32*,4)|=0x40000000; return;
}
M2C_FIELD(arg0,u32*,0x68)|=4;
if(lbl_80570AA8) {
u64 prev;
void *p=(void*)lbl_80570AAC;
prev=M2C_FIELD(p,u64*,0x58);
M2C_FIELD(p,u64*,0x58)=prev+1ULL;
if(!M2C_FIELD(p,u64*,0x58)) M2C_FIELD(p,u64*,0x58)=16;
M2C_FIELD(arg0,u64*,0xA8)=prev;
} else {
mgr=(void*)lbl_80570AAC;
fn_80381FAC(&guard,(Stream*)mgr);
id=M2C_FIELD(mgr,u64*,0x58);
M2C_FIELD(mgr,u64*,0x58)=id+1ULL;
if(!M2C_FIELD(mgr,u64*,0x58)) M2C_FIELD(mgr,u64*,0x58)=16;
fn_80382048(&guard,-1);
M2C_FIELD(arg0,u64*,0xA8)=id;
}
M2C_FIELD(arg0,u32*,0x68)|=8;
((Stream*)((u8*)arg0+0x6C))->open(-1);
((StreamJob*)arg0)->start(arg0);
}
#pragma pop
#pragma cplusplus off
#pragma dont_inline reset

void fn_80382550(void *arg0) {

}

void fn_80382554(s32 arg0) {
    extern s32 lbl_80570AA8;
    lbl_80570AA8 = arg0;
}

void fn_8038255C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
}

#pragma dont_inline on
void fn_8038256C(s32 arg0, void *arg1) {
    M2C_UNK fn_80382048(struct StreamRef *, s32);
    extern s32 lbl_80570AA8;
    extern s32 lbl_80570AAC;
    struct StreamRef sp8;
    void *temp_r31;

    if (lbl_80570AA8 != 0) {
        void *temp_r3 = (void *)lbl_80570AAC;

        if (arg1 != NULL) {
            M2C_FIELD(arg1, s32 *, 0xB0) = M2C_FIELD(temp_r3, s32 *, 0x84);
            M2C_FIELD(temp_r3, void **, 0x84) = arg1;
        }
    } else {
        temp_r31 = (void *)lbl_80570AAC;
        fn_80381FAC(&sp8, (struct Stream *)temp_r31);
        if (arg1 != NULL) {
            M2C_FIELD(arg1, s32 *, 0xB0) = M2C_FIELD(temp_r31, s32 *, 0x84);
            M2C_FIELD(temp_r31, void **, 0x84) = arg1;
        }
        fn_80382048(&sp8, -1);
    }
}

void fn_803825F4(s32 arg0, void *arg1) {
    extern s32 lbl_80570AA8;
    extern s32 lbl_80570AAC;
    struct NodeB0 {
        u8 pad[0xB0];
        void *next;
    };
    struct StreamRef sp8;
    void *temp_r31;
    void *node;
    void *prev;

    if (lbl_80570AA8 != 0) {
        void *base = (void *)lbl_80570AAC;

        prev = NULL;
        node = M2C_FIELD(base, void **, 0x84);
        if (arg1 != NULL) {
            while (node != NULL) {
                if (node == arg1) {
                    break;
                }
                prev = node;
                node = M2C_FIELD(node, void **, 0xB0);
            }
            if (node != NULL) {
                if (prev != NULL) {
                    M2C_FIELD(prev, void **, 0xB0) = M2C_FIELD(arg1, void **, 0xB0);
                } else {
                    M2C_FIELD(base, void **, 0x84) = M2C_FIELD(arg1, void **, 0xB0);
                }
                ((struct NodeB0 *)arg1)->next = NULL;
            }
        }
    } else {
        temp_r31 = (void *)lbl_80570AAC;
        fn_80381FAC(&sp8, (struct Stream *)temp_r31);
        prev = NULL;
        node = M2C_FIELD(temp_r31, void **, 0x84);
        if (arg1 != NULL) {
            while (node != NULL) {
                if (node == arg1) {
                    break;
                }
                prev = node;
                node = M2C_FIELD(node, void **, 0xB0);
            }
            if (node != NULL) {
                if (prev != NULL) {
                    M2C_FIELD(prev, void **, 0xB0) = M2C_FIELD(arg1, void **, 0xB0);
                } else {
                    M2C_FIELD(temp_r31, void **, 0x84) = M2C_FIELD(arg1, void **, 0xB0);
                }
                ((struct NodeB0 *)arg1)->next = NULL;
            }
        }
        fn_80382048(&sp8, -1);
    }
}

#pragma dont_inline reset

#pragma cplusplus on
#pragma optimization_level 3
extern "C" void fn_80382704(void *arg0) {
    extern s32 lbl_80570AAC;

    if (((Stream *)(lbl_80570AAC + 0x8C))->open(-1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x68) & 8) {
            M2C_FIELD(arg0, volatile s32 *, 0x68) &= ~8;
            ((Stream *)((u8 *)arg0 + 0x6C))->close();
        }
        ((Stream *)(lbl_80570AAC + 0x8C))->close();
    }
}
#pragma cplusplus reset

#pragma optimization_level reset
void fn_80382794(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 1);
}

s32 fn_803827A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x68) & 1;
}

s32 fn_803827B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x68) & 0x10;
}

void fn_803827BC(void *arg0) {
    M2C_UNK OSSuspendThread(s32);
    OSSuspendThread(M2C_FIELD(arg0, s32 *, 0x54));
}

#pragma dont_inline on
void fn_803827C4(void *arg0) {
    M2C_UNK OSResumeThread(s32);

    if (fn_803827A4(arg0) == 0) {
        OSResumeThread(M2C_FIELD(arg0, s32 *, 0x54));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80382800(s32 arg0, s32 arg1) {
    M2C_UNK fn_80382048(struct StreamRef *, s32);
    struct StreamRef sp8;

    fn_80381F10(&sp8, (struct Stream *)(arg0 + 0x6C), arg1);
    fn_80382048(&sp8, -1);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_8038283C(void *arg0) {
    void fn_8038255C(void *);
    void fn_80382550(void *);

    fn_8038255C(arg0);
    fn_80382794(arg0);
    fn_80382550(arg0);
    fn_80382704(arg0);
}
#pragma dont_inline reset

static inline s32 fn_80382880_flag(void *arg0, s32 mask) {
    return M2C_FIELD(arg0, s32 *, 0x68) & mask;
}

#pragma global_optimizer off
void fn_80382880(void *arg0) {
 M2C_UNK OSResumeThread(s32);
 if (M2C_FIELD(arg0,volatile u32 *,0x68)&4) {
 if (!(M2C_FIELD(arg0,volatile u32 *,0x68)&0x10)) {
 M2C_FIELD(arg0,u32 *,0x68)|=0x10;
 OSResumeThread(M2C_FIELD(arg0,s32 *,0x54));
 }
 }
}
#pragma global_optimizer reset
void fn_803828B0(void *arg0) {
    M2C_UNK fn_8000D744(s32);
    M2C_UNK fn_8021AAB4(void *, ...);
    extern u8 lbl_804397BC[];
    s32 temp_r31;

    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        temp_r31 = M2C_FIELD(arg0, s32 *, 0x58);
        fn_8021AAB4(lbl_804397BC, temp_r31);
        fn_8000D744(temp_r31);
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 fn_8038291C(Obj *arg0) {
    arg0->slot5();
    fn_80382794(arg0);
    fn_80382704(arg0);
    return 0;
}
#pragma dont_inline off
#pragma cplusplus reset

void fn_80382968(void) {

}

void fn_8038296C(void) {
    extern s32 lbl_80570AAC;
    extern s32 lbl_80570AA8;

    lbl_80570AAC = 0;
    lbl_80570AA8 = 0;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_80381C84(void *, s32);
extern "C" void *fn_80381E04(void *);
extern "C" void *fn_8037D1B4(void *, s32, s32, s32);
extern "C" void fn_80382554(s32);
extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;
extern "C" s32 fn_8038297C(const PadCopyPair *arg0) {
    Manager829 *mgr;

    if (lbl_80570AAC == 0) {
        mgr = (Manager829 *)fn_8000D760(0xC8);
        if (mgr != NULL) {
            fn_80381C84(mgr, 2);
            M2C_FIELD(mgr, void **, 0x10) = (void *)lbl_80439724;
            fn_80381E04((u8 *)mgr + 0x1C);
            M2C_FIELD(mgr, void **, 0x10) = (void *)lbl_80439778;
            fn_8037D1B4((u8 *)mgr + 0x60, arg0->x, arg0->y, 0x10);
            M2C_FIELD(mgr, s32 *, 0x88) = arg0->x;
            fn_80381E04((u8 *)mgr + 0x8C);
            if ((M2C_FIELD(mgr, u32 *, 0x64) & 0x40000000) || (M2C_FIELD(mgr, s32 *, 0x88) == 0)) {
                M2C_FIELD(mgr, u32 *, 0x4) |= 0x40000000;
            } else {
                M2C_FIELD(mgr, s32 *, 0x5C) = 0x10;
                M2C_FIELD(mgr, s32 *, 0x58) = 0;
                M2C_FIELD(mgr, s32 *, 0x84) = 0;
            }
        }
        lbl_80570AAC = (s32)mgr;
        if (mgr == NULL) {
            return 0;
        }
        if (M2C_FIELD(mgr, u32 *, 0x4) & 0x40000000) {
            if (mgr != NULL) {
                mgr->destroy(1);
            }
            lbl_80570AAC = 0;
            return 0;
        }
    }
    fn_80382554(0);
    return 1;
}
#pragma cplusplus reset
#pragma pop
void *fn_80382AAC(void *arg0, s32 arg1) {
    void *fn_80381E54(void *, s32);
    void *fn_80381CB4(void *, s32);
    void *fn_8037D26C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_80381E54((u8 *)arg0 + 0x8C, -1);
        fn_8037D26C((u8 *)arg0 + 0x60, -1);
        if (arg0 != NULL) {
            fn_80381E54((u8 *)arg0 + 0x1C, -1);
            fn_80381CB4(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_80382B34(void) {
    extern s32 lbl_80570AAC;
    u8 *n;
    StreamOwner *m;

    if ((StreamOwner *)lbl_80570AAC != NULL) {
        ((StreamOwner *)lbl_80570AAC)->open(-1);
        fn_80382554(1);
        for (n = M2C_FIELD(lbl_80570AAC, u8 **, 0x84); n != NULL; n = M2C_FIELD(n, u8 **, 0xB0)) {
            fn_8038255C(n);
        }
        for (n = M2C_FIELD(lbl_80570AAC, u8 **, 0x84); n != NULL; n = M2C_FIELD(n, u8 **, 0xB0)) {
            if (fn_803827B0(n) == 0) {
                fn_80382880(n);
            }
        }
        m = (StreamOwner *)lbl_80570AAC;
        for (n = M2C_FIELD(m, u8 **, 0x84); n != NULL; n = M2C_FIELD(m, u8 **, 0x84)) {
            fn_80382800((s32)n, -1);
            m = (StreamOwner *)lbl_80570AAC;
        }
        m->close();
        if ((StreamOwner *)lbl_80570AAC != NULL) {
            ((StreamOwner *)lbl_80570AAC)->destroy(1);
        }
        lbl_80570AAC = 0;
        return 1;
    }
    return 0;
}
#pragma pop

u64 fn_80382C3C(void) {
    return *(u32 *) 0x800000F8 >> 2;
}

u64 fn_80382C50(void) {
    u64 OSGetTime();
    return OSGetTime();
}

u64 fn_80382C54(u64 arg0) {
    return (arg0 * 8) / ((*(u32 *) 0x800000F8 >> 2) / 125000);
}

void fn_80382C88(void) {
    extern s32 lbl_804397C8[];
    extern void *lbl_8056B6B0[32];
    extern s32 lbl_80570AB0;
    extern s32 lbl_80570AB4;
    extern void (*lbl_80570AB8)(s32, s32, void *);
    s32 i;
    s32 idx;

    clearHashBuckets((s32 *) lbl_8056B6B0);
    for (i = 0; lbl_804397C8[i * 3] != 0x49; i++) {
        idx = lbl_804397C8[i * 3] % 32;
        lbl_804397C8[i * 3 + 2] = (s32) lbl_8056B6B0[idx];
        lbl_8056B6B0[idx] = &lbl_804397C8[i * 3];
    }
    lbl_80570AB0 = 3;
    lbl_80570AB4 = 0;
    lbl_80570AB8 = NULL;
}

void fn_80382D68(s32 arg0, s32 arg1) {
    extern void *lbl_8056B6B0[32];
    extern void (*lbl_80570AB8)(s32, s32, void *);
    void *p;

    for (p = lbl_8056B6B0[arg1 % 32]; p != NULL; p = M2C_FIELD(p, void **, 8)) {
        if (M2C_FIELD(p, s32 *, 0) == arg1) {
            break;
        }
    }
    if (lbl_80570AB8 != NULL) {
        lbl_80570AB8(arg0, arg1, p);
    }
}

void fn_80382DC0(s32 arg0, s32 arg1) {
    extern s32 lbl_8056B730[4];

    lbl_8056B730[0] = (arg0 + 0x3F) & 0xFFFFFFC0;
    lbl_8056B730[1] = (arg0 + arg1) & 0xFFFFFFC0;
    lbl_8056B730[2] = lbl_8056B730[1] - lbl_8056B730[0];
}

void *fn_80382DEC(s32 arg0) {
    extern s32 lbl_8056B730[4];
    StackHeap *heap = (StackHeap *)lbl_8056B730;
    s32 count = arg0 + 1;

    heap->top -= count;
    heap->top->count = count;
    heap->top->owner = heap;
    return heap->top + 1;
}

void fn_80382E20(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, -0xC);
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + (M2C_FIELD(arg0, s32 *, -0x10) * 0x10));
}

#pragma push
#pragma opt_lifetimes off
void *fn_80382E3C(void *arg0,s32 arg1,void *arg2) {
s32 fn_803846C0(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern s32 lbl_8056B740[],lbl_80439B38[],lbl_8056B760[];
Param80382E3C s;
s32 v11,v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
if(!arg1 || !arg0)return NULL;
if(!arg2)arg2=lbl_8056B760;
v0=M2C_FIELD(arg0,s32*,0);
v1=M2C_FIELD(arg0,s32*,4);
v2=M2C_FIELD(arg0,s32*,8);
v3=M2C_FIELD(arg0,s32*,12);
v4=M2C_FIELD(arg0,s32*,16);
v5=M2C_FIELD(arg0,s32*,20);
v6=M2C_FIELD(arg0,s32*,24);
v7=M2C_FIELD(arg0,s32*,28);
v8=M2C_FIELD(arg0,s32*,32);
v9=M2C_FIELD(arg0,s32*,36);
v10=M2C_FIELD(arg0,s32*,40);
v11=M2C_FIELD(arg0,s32*,44);
*(volatile s32*)&s.count=arg1;
*(volatile s32*)&s.fields[0]=v0;
*(volatile s32*)&s.fields[1]=v1;
*(volatile s32*)&s.fields[2]=v2;
*(volatile s32*)&s.fields[3]=v3;
*(volatile s32*)&s.fields[4]=v4;
*(volatile s32*)&s.fields[5]=v5;
*(volatile s32*)&s.fields[6]=v6;
*(volatile s32*)&s.fields[7]=v7;
*(volatile s32*)&s.fields[8]=v8;
*(volatile s32*)&s.fields[9]=v9;
*(volatile s32*)&s.fields[10]=v10;
*(volatile s32*)&s.fields[11]=v11;
*(void*volatile*)&s.param=arg2;
*(volatile s32*)&s.zero2=0;
*(volatile s32*)&s.zero1=0;
*(void*volatile*)&s.a=lbl_80439B38;
*(void*volatile*)&s.b=lbl_8056B740;
*(void*volatile*)&s.result=NULL;
if(((s32 (*)(s32 *,void **))fn_803846C0)(s.fields,&s.a) && s.result)
 M2C_FIELD(s.result,f32*,0x24)=fn_8039DF20(M2C_FIELD(s.result,f32*,0x24));
return s.result;
}
#pragma pop

#pragma cplusplus off
s32 fn_80383484(void*,CollVec4*,CollVec4*,f32*);
M2C_UNK fn_80385214(void*,M2C_UNK,s32,s32);
#pragma cplusplus off
s32 fn_80382F54(void *arg0, CollVec4 *arg1) {
M2C_UNK fn_803A1240(void*,s32,s32);
M2C_UNK fn_803A1018(s32,void*,void*);
M2C_UNK fn_803A1100(f32*,f32*);
M2C_UNK fn_803A11D0(f32*,void*,void*);
f32 fn_803A10FC(f32*,f32*);
f32 fn_8039DF20(f32);
s32 fn_80384784(void*,CollVec4*,CollVec4*,CollVec4*,CollVec4*,f32);
extern const f32 lbl_80575858,lbl_8057585C,lbl_80575860;
CollVec4 normal,edge1,edge2,center,mid,delta,radial,diff;
f32 lengths[3];
CollVec4 t1,t2,t3,t4,t5,t6,t7,t8,t9,t10;
CollVec4 raw1,raw2,raw3,raw4,raw5,raw6,raw7,raw8,raw9,raw10;
CollVec4 *p;
f32 *out;
CollVec4 *a,*b,*radius;
s32 i;
f32 r1,r2,scale;
a=M2C_FIELD(arg0,CollVec4**,0x78);b=a+1;radius=a+2;
fn_803A1240(&raw1,(s32)(arg1+1),(s32)arg1);t1=raw1;edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
fn_803A1240(&raw2,(s32)(arg1+2),(s32)arg1);t2=raw2;edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
fn_803A1018((s32)&normal,&edge1,&edge2);normal.w=lbl_80575858;fn_803A1100(&normal.x,&normal.x);
M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
fn_803A11D0(&raw3.x,a,b);t4=raw3;
scale=lbl_8057585C;
raw4.x=t4.x*scale;raw4.y=t4.y*scale;raw4.z=t4.z*scale;raw4.w=t4.w;
t3=raw4;mid.x=t3.x;mid.y=t3.y;mid.z=t3.z;mid.w=t3.w;
fn_803A1240(&raw5,(s32)a,(s32)&mid);t5=raw5;radial.x=t5.x;radial.y=t5.y;radial.z=t5.z;radial.w=t5.w;
r1=radius->x+fn_8039DF20(fn_803A10FC(&radial.x,&radial.x));
fn_803A11D0(&raw6.x,arg1,arg1+1);t8=raw6;
fn_803A11D0(&raw7.x,&t8,arg1+2);t7=raw7;
scale=lbl_80575860;
raw8.x=t7.x*scale;raw8.y=t7.y*scale;raw8.z=t7.z*scale;raw8.w=t7.w;
t6=raw8;center.x=t6.x;center.y=t6.y;center.z=t6.z;center.w=t6.w;
p=arg1;out=lengths;i=0;
do {
fn_803A1240(&raw9,(s32)p,(s32)&center);t9=raw9;diff.x=t9.x;diff.y=t9.y;diff.z=t9.z;diff.w=t9.w;
*out=fn_803A10FC(&diff.x,&diff.x);
++i;++p;++out;
}while(i<3);
r2=fn_8039DF20(lengths[0]>lengths[1]?lengths[0]:(lengths[1]>lengths[2]?lengths[1]:lengths[2]));
fn_803A1240(&raw10,(s32)&mid,(s32)&center);t10=raw10;delta.x=t10.x;delta.y=t10.y;delta.z=t10.z;delta.w=t10.w;
if(fn_8039DF20(fn_803A10FC(&delta.x,&delta.x))>r1+r2)return 0;
if(fn_80385214(arg0,(s32)arg1,(s32)a,(s32)b))return 1;
if(fn_80383484(arg0,arg1,a,&radius->x))return 1;
if(fn_80383484(arg0,arg1,b,&radius->x))return 1;
if(fn_80384784(arg0,arg1,arg1+1,a,b,radius->x))return 1;
if(fn_80384784(arg0,arg1+1,arg1+2,a,b,radius->x))return 1;
return fn_80384784(arg0,arg1+2,arg1,a,b,radius->x)!=0;
}
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_80383484(void *arg0,CollVec4 *arg1,CollVec4 *arg2,f32 *arg3) {
 M2C_UNK fn_803A1240(void*,s32,s32);
 M2C_UNK fn_803A1018(s32,void*,void*);
 M2C_UNK fn_803A1100(f32*,f32*);
 f32 fn_803A10FC(f32*,f32*);
 f32 fn_8039DF18(f32);
 void fn_803A12B0(void*,void*,f32);
 M2C_UNK fn_803A11D0(f32*,void*,void*);
 extern const f32 lbl_80575858,lbl_80575864;
 CollVec4 edge1,edge2,delta,normal,cross1,cross2;
 CollVec4 t1,t2,t3,t4,t5,t6,t7;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6,raw7;
 f32 distance,u,inv,v;
 fn_803A1240(&raw1,(s32)(arg1+1),(s32)arg1);
 t1=raw1;
 edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
 fn_803A1240(&raw2,(s32)(arg1+2),(s32)arg1);
 t2=raw2;
 edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
 fn_803A1240(&raw3,(s32)arg2,(s32)arg1);
 t3=raw3;
 delta.x=t3.x;delta.y=t3.y;delta.z=t3.z;delta.w=t3.w;
 fn_803A1018((s32)&normal,&edge1,&edge2);
 fn_803A1100(&normal.x,&normal.x);
 distance=fn_803A10FC(&normal.x,&delta.x);
 if(fn_8039DF18(distance)>*arg3)return 0;
 fn_803A1018((s32)&cross1,&normal,&edge1);
 fn_803A1018((s32)&cross2,&normal,&edge2);
 inv=lbl_80575858/fn_803A10FC(&cross2.x,&edge1.x);
 u=inv*fn_803A10FC(&cross2.x,&delta.x);
 v=-(inv*fn_803A10FC(&cross1.x,&delta.x));
 if(lbl_80575864<=u && lbl_80575864<=v && u+v<=lbl_80575858) {
 fn_803A12B0(&raw5,&edge2,v);t7=raw5;
 fn_803A12B0(&raw4,&edge1,u);t6=raw4;
 fn_803A11D0(&raw6.x,&t6,&t7);t5=raw6;
 fn_803A11D0(&raw7.x,&t5,arg1);t4=raw7;
 M2C_FIELD(arg0,f32*,8)=t4.x;M2C_FIELD(arg0,f32*,12)=t4.y;
 M2C_FIELD(arg0,f32*,16)=t4.z;M2C_FIELD(arg0,f32*,20)=t4.w;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=distance*distance;
 return 1;
 }
 return 0;
}

void *fn_803837CC(void *arg0,s32 arg1,void *arg2) {
s32 fn_803846C0(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern S32_80439B48 lbl_80439B48[];
extern s32 lbl_8056B740[],lbl_8056B760[];
Param80382E3C s;
s32 v11,v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
if(!arg1 || !arg0)return NULL;
if(!arg2)arg2=lbl_8056B760;
v0=M2C_FIELD(arg0,s32*,0);
v1=M2C_FIELD(arg0,s32*,4);
v2=M2C_FIELD(arg0,s32*,8);
v3=M2C_FIELD(arg0,s32*,12);
v4=M2C_FIELD(arg0,s32*,16);
v5=M2C_FIELD(arg0,s32*,20);
v6=M2C_FIELD(arg0,s32*,24);
v7=M2C_FIELD(arg0,s32*,28);
v8=M2C_FIELD(arg0,s32*,32);
v9=M2C_FIELD(arg0,s32*,36);
v10=M2C_FIELD(arg0,s32*,40);
v11=M2C_FIELD(arg0,s32*,44);
*(volatile s32*)&s.count=arg1;
*(volatile s32*)&s.fields[0]=v0;
*(volatile s32*)&s.fields[1]=v1;
*(volatile s32*)&s.fields[2]=v2;
*(volatile s32*)&s.fields[3]=v3;
*(volatile s32*)&s.fields[4]=v4;
*(volatile s32*)&s.fields[5]=v5;
*(volatile s32*)&s.fields[6]=v6;
*(volatile s32*)&s.fields[7]=v7;
*(volatile s32*)&s.fields[8]=v8;
*(volatile s32*)&s.fields[9]=v9;
*(volatile s32*)&s.fields[10]=v10;
*(volatile s32*)&s.fields[11]=v11;
*(void*volatile*)&s.param=arg2;
*(volatile s32*)&s.zero2=0;
*(volatile s32*)&s.zero1=0;
*(void*volatile*)&s.a=(void*)lbl_80439B48;
*(void*volatile*)&s.b=lbl_8056B740;
*(void*volatile*)&s.result=(void*)s.zero2;
if(((s32 (*)(s32 *,void **))fn_803846C0)(s.fields,&s.a) && s.result)
 M2C_FIELD(s.result,f32*,0x24)=fn_8039DF20(M2C_FIELD(s.result,f32*,0x24));
return s.result;
}

#pragma push
#pragma cplusplus on
#pragma opt_propagation off
extern "C" s32 fn_803838E4(void *arg0, const s32 *arg1) {
extern Entry60 lbl_8056B770[64];
extern s32 lbl_80570AC0;
u32 count;
f32 *tri;
u32 i;
HitRecord60 *dst;
tri=(f32*)((u8*)arg1+arg1[6]*16);
count=arg1[4];
lbl_80570AC0=0;
i=0;
for(;i<count;tri+=12,i++) {
if(((HitTest*)arg0)->test(tri)) {
f32 v11;
f32 v10;
f32 v9;
f32 v8;
f32 v7;
f32 v6;
f32 v5;
f32 v4;
f32 v3;
f32 v2;
f32 v1;
f32 v0;
v0=tri[0];
v1=tri[1];
v2=tri[2];
v3=tri[3];
v4=tri[4];
v5=tri[5];
v6=tri[6];
v7=tri[7];
v8=tri[8];
v9=tri[9];
v10=tri[10];
v11=tri[11];
M2C_FIELD(arg0,f32*,56)=v0;
M2C_FIELD(arg0,f32*,60)=v1;
M2C_FIELD(arg0,f32*,64)=v2;
M2C_FIELD(arg0,f32*,68)=v3;
M2C_FIELD(arg0,f32*,72)=v4;
M2C_FIELD(arg0,f32*,76)=v5;
M2C_FIELD(arg0,f32*,80)=v6;
M2C_FIELD(arg0,f32*,84)=v7;
M2C_FIELD(arg0,f32*,88)=v8;
M2C_FIELD(arg0,f32*,92)=v9;
M2C_FIELD(arg0,f32*,96)=v10;
M2C_FIELD(arg0,f32*,100)=v11;
M2C_FIELD(arg0,u32*,0x34)=M2C_FIELD(arg0,u32*,0x6C);
M2C_FIELD(arg0,u32*,0x30)=M2C_FIELD(arg0,u32*,0x70);
M2C_FIELD(arg0,f32*,0x2C)=fn_8039DF20(M2C_FIELD(arg0,f32*,0x2C));
dst=(HitRecord60*)&lbl_8056B770[lbl_80570AC0];
*(CollVec4*)((u8*)dst)=M2C_FIELD(arg0,CollVec4*,8);
*(CollVec4*)((u8*)dst+16)=M2C_FIELD(arg0,CollVec4*,24);
dst->words[8]=M2C_FIELD(arg0,u32*,0x28);
dst->distance=M2C_FIELD(arg0,f32*,0x2C);
dst->id=M2C_FIELD(arg0,u32*,0x30);
dst->tag=M2C_FIELD(arg0,u32*,0x34);
*(CollVec4*)((u8*)dst+48)=M2C_FIELD(arg0,CollVec4*,56);
*(CollVec4*)((u8*)dst+64)=M2C_FIELD(arg0,CollVec4*,72);
*(CollVec4*)((u8*)dst+80)=M2C_FIELD(arg0,CollVec4*,88);
M2C_FIELD(arg0,HitRecord60**,0x68)=dst;
lbl_80570AC0++;
break;
}
}
return lbl_80570AC0;
}
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_80383AD8(void *arg0) {
    s32 result;

    result = 0;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        result = 1;
    }
    return result;
}
#pragma pop

static inline s32 *fn_80383AF0_next(s32 *entry) {
    s32 next = entry[5];

    return (next != 0) ? entry + next * 4 : NULL;
}

s32 fn_80383AF0(void *arg0, void *arg1, s32 *arg2) {

    extern S32_80439B48 lbl_80439B48[];
    extern s32 lbl_8056B740[];
    struct {
        void *a;
        void *b;
        u8 pad[0x60];
        s32 result;
        s32 unk6C;
        s32 unk70;
        s32 *mask;
        void *obj;
    } s;
    s32 *entry;

    if (fn_80383AD8(arg0) == 0) {
        return 0;
    }
    s.mask = arg2;
    s.unk70 = 0;
    s.unk6C = 0;
    s.a = (void *)lbl_80439B48;
    s.obj = arg1;
    s.b = lbl_8056B740;
    s.result = 0;
    entry = (s32 *)((u8 *)arg0 + 0x20);
    do {
        if (entry[4] != 0 && ((entry[1] & arg2[0]) ^ arg2[1]) == 0 && ((entry[3] & arg2[2]) ^ arg2[3]) == 0) {
            if (fn_803838E4(&s, entry) != 0) {
                break;
            }
        }
        entry = fn_80383AF0_next(entry);
    } while (entry != NULL);
    return s.result;
}

void fn_80383BF0(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80385214(void *, M2C_UNK, s32, s32);
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x78);
    fn_80385214(arg0, arg1, temp_r5, temp_r5 + 0x10);
}

#pragma opt_lifetimes on
#pragma push
#pragma global_optimizer on
#pragma opt_propagation on
#pragma opt_common_subs on
#pragma opt_strength_reduction on
M2C_UNK fn_80383BFC(s32 arg0_,s32 arg1,s32 arg2_) {
s32 fn_803846C0(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern s32 lbl_8056B740[],lbl_80439B58[],lbl_8056B760[];
const void *arg0=(void*)arg0_;
void *arg2=(void*)arg2_;
Param80382E3C s;
s32 v11,v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
if(!arg1 || !arg0)return 0;
if(!arg2)arg2=lbl_8056B760;
v0=M2C_FIELD(arg0,const s32*,0);
v1=M2C_FIELD(arg0,const s32*,4);
v2=M2C_FIELD(arg0,const s32*,8);
v3=M2C_FIELD(arg0,const s32*,12);
v4=M2C_FIELD(arg0,const s32*,16);
v5=M2C_FIELD(arg0,const s32*,20);
v6=M2C_FIELD(arg0,const s32*,24);
v7=M2C_FIELD(arg0,const s32*,28);
v8=M2C_FIELD(arg0,const s32*,32);
v9=M2C_FIELD(arg0,const s32*,36);
v10=M2C_FIELD(arg0,const s32*,40);
v11=M2C_FIELD(arg0,const s32*,44);
*(volatile s32*)&s.count=arg1;
*(volatile s32*)&s.fields[0]=v0;
*(volatile s32*)&s.fields[1]=v1;
*(volatile s32*)&s.fields[2]=v2;
*(volatile s32*)&s.fields[3]=v3;
*(volatile s32*)&s.fields[4]=v4;
*(volatile s32*)&s.fields[5]=v5;
*(volatile s32*)&s.fields[6]=v6;
*(volatile s32*)&s.fields[7]=v7;
*(volatile s32*)&s.fields[8]=v8;
*(volatile s32*)&s.fields[9]=v9;
*(volatile s32*)&s.fields[10]=v10;
*(volatile s32*)&s.fields[11]=v11;
*(void*volatile*)&s.param=arg2;
*(volatile s32*)&s.zero2=0;
*(volatile s32*)&s.zero1=0;
*(void*volatile*)&s.a=lbl_80439B58;
*(void*volatile*)&s.b=lbl_8056B740;
*(void*volatile*)&s.result=NULL;
if(((s32 (*)(s32 *,void **))fn_803846C0)(s.fields,&s.a) && s.result)
 M2C_FIELD(s.result,f32*,0x24)=fn_8039DF20(M2C_FIELD(s.result,f32*,0x24));
return (s32)s.result;
}
#pragma pop

void fn_80383D14(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_803855D0();
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x78);
    fn_803855D0(arg0, arg1, temp_r5, temp_r5 + 0x10);
}

void fn_80383D20(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    extern const f32 lbl_80575868;

    M2C_FIELD(arg0, s32 *, 0) = 3;
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_80575868;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    fn_8039EBFC((u8 *) arg0 + 0x10, arg1, 0x10);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
}

typedef struct {
    s32 unk0; u32 unk4; s32 unk8; u8 padC[0x14];
    s32 unk20; s32 unk24; s32 unk28; s32 unk2C;
    s32 unk30; s32 unk34; s32 unk38; s32 unk3C;
    u8 data[1][0x30];
} SaveHdr60;
extern Entry60 lbl_8056B770[64];
extern s32 lbl_80570AC0;
M2C_UNK fn_8039EBFC(void *, s32, s32);

static inline s32 SaveHitHdr60(SaveHdr60 *hdr, s32 count, u32 cap) {
    s32 result = 0;
    u32 size = (((u32) (count * 0x30)) >> 4) + 2;
    u8 *dst;
    s32 i;

    hdr->unk8 = count;
    if (size < cap) {
        hdr->unk30 = count;
        hdr->unk38 = 2;
        hdr->unk3C = 0;
        if (count != 0) {
            dst = (u8 *) hdr->data;
            hdr->unk24 = lbl_8056B770[0].unk2C;
            hdr->unk20 = 0;
            hdr->unk2C = lbl_8056B770[0].unk28;
            hdr->unk28 = 0;
            for (i = 0; i < count; i++) {
                fn_8039EBFC(dst, (s32) lbl_8056B770[i].data, 0x30);
                dst += 0x30;
            }
            result = 1;
        }
    }
    return result;
}

s32 fn_80383D94(s32 arg0) {
typedef struct {
s32 unk0; u32 unk4; s32 unk8; u8 padC[0x14];
s32 unk20; s32 unk24; s32 unk28; s32 unk2C;
s32 unk30; s32 unk34; s32 unk38; s32 unk3C;
u8 data[1][0x30];
} Hdr;
extern Entry60 lbl_8056B770[64];
extern s32 lbl_80570AC0;
M2C_UNK fn_8039EBFC(void *,s32,s32);
Hdr *hdr=(Hdr *)arg0;
s32 result=0;
s32 count=lbl_80570AC0;
u8 *dst;
u32 size;
u32 cap;
s32 i;
cap=hdr->unk4;
size=(((u32)(count*0x30))>>4)+2;
hdr->unk8=count;
if(size<cap) {
hdr->unk30=count;
hdr->unk38=2;
hdr->unk3C=0;
if(count!=0) {
dst=(u8 *)hdr->data;
hdr->unk24=lbl_8056B770[0].unk2C;
hdr->unk20=0;
hdr->unk2C=lbl_8056B770[0].unk28;
hdr->unk28=0;
for(i=0;i<count;i++) {
fn_8039EBFC(dst,(s32)lbl_8056B770[i].data,0x30);
dst+=0x30;
}
result=1;
}
}
return result;
}

#pragma dont_inline on
void fn_80383E68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80383BFC(s32, s32, s32);
    M2C_UNK fn_80383D94(s32);

    fn_80383D20((void *) arg0, arg2);
    fn_80383BFC(arg1, arg2, arg3);
    fn_80383D94(arg0);
}
#pragma dont_inline off

s32 fn_80383ED4(s32 arg0) {
    u32 var_r4;

    var_r4 = arg0 / 30;
    if ((arg0 % 30) != 0) {
        var_r4 += 1;
    }
    return ((var_r4 * 0x2C) + 2) * 0x10;
}

void fn_80383F1C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EBF0(void *, s32);

    fn_8039EBF0(arg0, 0x20);
    M2C_FIELD(arg0, s32 *, 0) = 3;
    arg1 = (arg1 - 2) & ~0xF;
    M2C_FIELD(arg0, s32 *, 4) = arg1 >> 4;
}

void fn_80383F70(void) {

}

void fn_80383F74(s32 arg0) {
    extern s32 lbl_8056B740[];
    lbl_8056B740[0] = arg0;
}

M2C_UNK *fn_80383F80(void) {
    extern M2C_UNK lbl_8056B740[24];

    return *(M2C_UNK **) lbl_8056B740;
}

void fn_80383F8C(s32 arg0) {
    extern s32 lbl_8056B740[24];

    M2C_FIELD(lbl_8056B740, s32 *, 4) = arg0;
}

s32 fn_80383F9C(void) {
    extern M2C_UNK lbl_8056B740[24];
    return M2C_FIELD(lbl_8056B740, s32 *, 4);
}

void fn_80383FAC(f32 farg0) {
    extern s32 lbl_8056B740[24];
    s32 *p = lbl_8056B740;

    M2C_FIELD(p, f32 *, 0x1C) = farg0;
}

void fn_80383FBC(s32 arg0) {
    extern s32 lbl_8056B740[24];
    lbl_8056B740[5] = arg0;
}

void fn_80383FCC(void *arg0) {
    extern s32 lbl_80570AC0;
    extern void (*lbl_80570AC4)(void *);

    M2C_FIELD(arg0, s32 *, 0x20) = lbl_80570AC0;
    lbl_80570AC4(arg0);
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_80383FE0(void *arg0, TagSub *arg1, s32 arg2) {
extern Entry60 lbl_8056B770[64];
extern s32 lbl_80570AC0;
extern void (*lbl_80570AC4)(void *);
CollVec4 tri[3];
u16 dstIndex, srcIndex;
u16 *indices;
u32 i;
void *mesh;
s32 result;
CollVec4 *vertices;

f32 nearest;
HitRecord60 *dst;
mesh=M2C_FIELD(arg1,void**,8);
result=0;
if(!mesh) return 0;
nearest=lbl_80575870;
for(u32 j=0;j<(u32)M2C_FIELD(arg1,s16*,0);j++){
u16 *pair=M2C_FIELD(arg1,u16**,4)+j*2;
dstIndex=pair[1];
u32 d=(u16)__lhbrx(&dstIndex,0);
u32 *out; u32 *in;
srcIndex=M2C_FIELD(arg1,u16**,4)[j*2];
u32 s=(u16)__lhbrx(&srcIndex,0);
in=(u32*)((u8*)arg2+s*48);
out=(u32*)(lbl_8056CF70+d*48);
M2C_FIELD(out,u32*,0)=M2C_FIELD(in,u32*,0);
M2C_FIELD(out,u32*,4)=M2C_FIELD(in,u32*,4);
M2C_FIELD(out,u32*,8)=M2C_FIELD(in,u32*,8);
M2C_FIELD(out,u32*,12)=M2C_FIELD(in,u32*,12);
M2C_FIELD(out,u32*,16)=M2C_FIELD(in,u32*,16);
M2C_FIELD(out,u32*,20)=M2C_FIELD(in,u32*,20);
M2C_FIELD(out,u32*,24)=M2C_FIELD(in,u32*,24);
M2C_FIELD(out,u32*,28)=M2C_FIELD(in,u32*,28);
M2C_FIELD(out,u32*,32)=M2C_FIELD(in,u32*,32);
M2C_FIELD(out,u32*,36)=M2C_FIELD(in,u32*,36);
M2C_FIELD(out,u32*,40)=M2C_FIELD(in,u32*,40);
M2C_FIELD(out,u32*,44)=M2C_FIELD(in,u32*,44);
}
if(M2C_FIELD(mesh,s32*,0x1C)){
vertices=(CollVec4*)fn_80388CAC(0);
fn_8038B6A8(vertices,mesh,lbl_8056CF70);
indices=M2C_FIELD(mesh,u16**,0x20);
u32 count=M2C_FIELD(mesh,u32*,0x1C);
count-=2;
for(i=0;i<count;indices++,i++){
s32 a=indices[0],b=indices[1],c=indices[2];
if((a-c)*((a-b)*(b-c))){
if(i&1){
CollVec4 *v1=&vertices[c];
CollVec4 *v0=&vertices[a];
CollVec4 *v2=&vertices[b];
tri[0].x=v0->x;
tri[0].y=v0->y;
tri[0].z=v0->z;
tri[0].w=v0->w;
tri[1].x=v1->x;
tri[1].y=v1->y;
tri[1].z=v1->z;
tri[1].w=v1->w;
tri[2].x=v2->x;
tri[2].y=v2->y;
tri[2].z=v2->z;
tri[2].w=v2->w;
}else{
CollVec4 *v1=&vertices[b];
CollVec4 *v0=&vertices[a];
CollVec4 *v2=&vertices[c];
tri[0].x=v0->x;
tri[0].y=v0->y;
tri[0].z=v0->z;
tri[0].w=v0->w;
tri[1].x=v1->x;
tri[1].y=v1->y;
tri[1].z=v1->z;
tri[1].w=v1->w;
tri[2].x=v2->x;
tri[2].y=v2->y;
tri[2].z=v2->z;
tri[2].w=v2->w;
}
if(((HitTest*)arg0)->test(tri)){
M2C_FIELD(arg0,f32*,56)=((f32*)tri)[0];
M2C_FIELD(arg0,f32*,60)=((f32*)tri)[1];
M2C_FIELD(arg0,f32*,64)=((f32*)tri)[2];
M2C_FIELD(arg0,f32*,68)=((f32*)tri)[3];
M2C_FIELD(arg0,f32*,72)=((f32*)tri)[4];
M2C_FIELD(arg0,f32*,76)=((f32*)tri)[5];
M2C_FIELD(arg0,f32*,80)=((f32*)tri)[6];
M2C_FIELD(arg0,f32*,84)=((f32*)tri)[7];
M2C_FIELD(arg0,f32*,88)=((f32*)tri)[8];
M2C_FIELD(arg0,f32*,92)=((f32*)tri)[9];
M2C_FIELD(arg0,f32*,96)=((f32*)tri)[10];
M2C_FIELD(arg0,f32*,100)=((f32*)tri)[11];
M2C_FIELD(arg0,u32*,0x34)=M2C_FIELD(arg0,u32*,0x6C);
M2C_FIELD(arg0,u32*,0x30)=M2C_FIELD(arg0,u32*,0x70);
dst=(HitRecord60*)&lbl_8056B770[lbl_80570AC0];
*(CollVec4*)((u8*)dst)=M2C_FIELD(arg0,CollVec4*,8);
*(CollVec4*)((u8*)dst+16)=M2C_FIELD(arg0,CollVec4*,24);
dst->words[8]=M2C_FIELD(arg0,u32*,0x28);
dst->distance=M2C_FIELD(arg0,f32*,0x2C);
dst->id=M2C_FIELD(arg0,u32*,0x30);
dst->tag=M2C_FIELD(arg0,u32*,0x34);
*(CollVec4*)((u8*)dst+48)=M2C_FIELD(arg0,CollVec4*,56);
*(CollVec4*)((u8*)dst+64)=M2C_FIELD(arg0,CollVec4*,72);
*(CollVec4*)((u8*)dst+80)=M2C_FIELD(arg0,CollVec4*,88);
if(lbl_80570AC4)fn_80383FCC(dst);
if(nearest>M2C_FIELD(arg0,f32*,0x2C)){
nearest=M2C_FIELD(arg0,f32*,0x2C);result=1;
M2C_FIELD(arg0,void**,0x68)=&lbl_8056B770[lbl_80570AC0];
}
if(++lbl_80570AC0>=64)break;
if(fn_80383F80())break;
}
}
}
}
return result;
}
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_80384414(void *arg0, TagTable *arg1, s32 arg2) {
    s32 fn_80383FE0(void *, TagSub *, s32);
    u32 mask;
    u32 match;
    TagItem *item;
    u32 j;
    u32 tag;
    u32 key;
    s32 result;
    u32 i;

    if (arg0 == NULL) {
        return 0;
    }
    mask = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 8);
    match = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 0xC);
    result = 0;
    for (i = 0; i < arg1->count; i++) {
        item = &arg1->items[i];
        tag = item->key;
        key = __lwbrx(&tag, 0);
        if (match == (key & mask)) {
            M2C_FIELD(arg0, u32 *, 0x70) = key;
            for (j = 0; j < item->count; j++) {
                if (fn_80383FE0(arg0, &item->subs[j], arg2) != 0) {
                    if (fn_80383F80() != 0) {
                        return 1;
                    }
                    result = 1;
                }
            }
        }
    }
    return result;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma scheduling on
void fn_80384504(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 flags) {
 void fn_8039E2A8(s32,s32,u8 *);
 u8 *node;
 s32 count;
 s32 current;
 s32 result;
 u16 *arg4;
 s32 n;
 s32 *indices;
 count=M2C_FIELD(arg1,s16*,4);
 node=M2C_FIELD(arg1,u8**,12);
 arg4=(u16*)flags;
 current=arg2;
 while(count>0) {
 if(M2C_FIELD(node,s32*,0x18) && !(*arg4&4)) {
 if(M2C_FIELD(node,u32*,4)&0x40000000) {
 n=M2C_FIELD(node,s32*,0x40);
 indices=M2C_FIELD(node,s32**,0x44);
 for(;n>0;n--,indices++) {
 s32 off=*indices*0x30;
 fn_8039E2A8(arg2+off,arg3+off,(u8*)current);
 }
 }
 { u32 value=M2C_FIELD(node,u32*,0x54); u32 *filter;
 M2C_FIELD(arg0,u32*,0x6C)=value;
 filter=M2C_FIELD(arg0,u32**,0x74);
 if(filter[1]==(value&filter[0])) {
 if(!(M2C_FIELD(node,u32*,4)&0x800000)) result=fn_80384414((void*)arg0,(TagTable*)(node+0x20),arg2);
 if(!(M2C_FIELD(node,u32*,4)&0x400000)) result=fn_80384414((void*)arg0,(TagTable*)(node+0x28),arg2);
 if(!(M2C_FIELD(node,u32*,4)&0x200000)) result=fn_80384414((void*)arg0,(TagTable*)(node+0x30),arg2);
 if(result != 0) { if(fn_80383F80()!=0) return; }
 }
 }
 }
 current+=0x30; node+=0x60; count--; arg4++;
 }
}
#pragma scheduling reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma peephole off
#pragma opt_prologue off
#pragma scheduling 603
void fn_8038464C(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#pragma peephole reset
#pragma scheduling 603
    void fn_80384504(s32, const void *, s32, s32, s32);
    M2C_UNK fn_8038E4B0(s32);

    if (M2C_FIELD(arg1, const u32 *, 0) >> 28 == 3) {
        if (M2C_FIELD(arg1, const s16 *, 0x14) != 0) {
            fn_8038E4B0(arg3);
        }
        fn_80384504(arg0, arg1, arg2, arg3, arg4);
    }
#pragma peephole off
#pragma scheduling reset
}
#pragma scheduling reset
#pragma opt_prologue reset
#pragma peephole reset

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
s32 fn_803846C0(s32 *arg0, void **arg1, void *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK fn_80388C98();
    void *fn_80388CAC(s32);
    void fn_8038E668(u16 *, u16 *, s32);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    extern u8 lbl_8056EA30[48];
    extern s32 lbl_80570AC0;
    u8 *buf;
    s32 n;
    void *idx;
    void *p;
    void *q;

    p = (void *) *arg0;
    M2C_FIELD(arg1, void **, 0x68) = NULL;
    lbl_80570AC0 = 0;
    fn_80388C98();
    n = M2C_FIELD(p, s16 *, 4) + M2C_FIELD(p, s16 *, 0x14);
    buf = fn_80388CAC(n * 0x60);
    idx = fn_80388CAC(M2C_FIELD(p, s16 *, 4) * 2);
    fn_8038E668(idx, M2C_FIELD(p, u16 **, 8), M2C_FIELD(p, s16 *, 4));
    fn_8038E8B8((s32) buf, M2C_FIELD(p, s32 *, 0x10), M2C_FIELD(p, s32 *, 0xC), (s32) idx, M2C_FIELD(p, s16 *, 4), (s32 *) lbl_8056EA30);
    fn_8038464C((s32) arg1, p, (s32) buf, (s32) (buf + n * 0x30), (s32) idx);
    q = M2C_FIELD(arg1, void **, 0x68);
    if (q != NULL) {
        M2C_FIELD(q, s32 *, 0x20) = lbl_80570AC0;
    }
    return lbl_80570AC0;
}

#pragma dont_inline off
s32 fn_80384784(void *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius){
M2C_UNK fn_803A1240(void*,s32,s32);f32 fn_803A10FC(f32*,f32*);f32 fn_8039DF18(f32);void fn_803A12B0(void*,void*,f32);M2C_UNK fn_803A11D0(f32*,void*,void*);
extern const f32 lbl_80575874,lbl_80575878,lbl_8057587C;
CollVec4 u,v,w,delta;CollVec4 t1,t2,t3,t7,t6,t5,t4,t9,t8,t11,t10,t13,t12,t15,t14,t16,t17,t19,t18,t21,t20,t22,t23,t25,t24;CollVec4 raw1,raw2,raw3,raw5,raw4,raw6,raw7,raw8,raw9,raw10,raw11,raw12,raw13,raw14,raw15,raw16,raw17,raw18,raw19,raw20,raw21,raw22,raw23,raw24,raw25;
f32 lastS;f32 rr,aa,ab,bb,aw,bw,det,s,t,dist,firstS,firstT,firstDist,parallelT,parallelDist;
fn_803A1240(&raw1,(s32)b,(s32)a);t1=raw1;u.x=t1.x;u.y=t1.y;u.z=t1.z;u.w=t1.w;fn_803A1240(&raw2,(s32)d,(s32)c);t2=raw2;v.x=t2.x;v.y=t2.y;v.z=t2.z;v.w=t2.w;rr=radius*radius;aa=fn_803A10FC(&u.x,&u.x);ab=fn_803A10FC(&u.x,&v.x);bb=fn_803A10FC(&v.x,&v.x);fn_803A1240(&raw3,(s32)c,(s32)a);t3=raw3;w.x=t3.x;w.y=t3.y;w.z=t3.z;w.w=t3.w;aw=fn_803A10FC(&u.x,&w.x);bw=fn_803A10FC(&v.x,&w.x);det=aa*bb-ab*ab;if(fn_8039DF18(det)>lbl_80575874){firstS=(bb*aw-ab*bw)/det;firstT=(ab*aw-aa*bw)/det;if(firstS>=lbl_80575878&&firstS<=lbl_8057587C&&firstT>=lbl_80575878&&firstT<=lbl_8057587C){fn_803A12B0(&raw4,&u,firstS);t4=raw4;fn_803A12B0(&raw5,&v,firstT);t5=raw5;fn_803A1240(&raw6,(s32)&t5,(s32)&t4);t6=raw6;fn_803A11D0(&raw7.x,&t6,&w);t7=raw7;delta.x=t7.x;delta.y=t7.y;delta.z=t7.z;delta.w=t7.w;firstDist=fn_803A10FC(&delta.x,&delta.x);if(firstDist<=rr){fn_803A12B0(&raw8,&u,firstS);t8=raw8;fn_803A11D0(&raw9.x,a,&t8);t9=raw9;M2C_FIELD(obj,f32*,8)=t9.x;M2C_FIELD(obj,f32*,12)=t9.y;M2C_FIELD(obj,f32*,16)=t9.z;M2C_FIELD(obj,f32*,20)=t9.w;M2C_FIELD(obj,f32*,44)=firstDist;return 1;}return 0;}}else{f32 k=ab/aa;parallelT=aw/aa;if((k>=lbl_80575878&&k+parallelT>=lbl_80575878&&parallelT-lbl_8057587C<=lbl_80575878)||(k<lbl_80575878&&parallelT>=lbl_80575878&&parallelT-k-lbl_8057587C<=lbl_80575878)){fn_803A12B0(&raw10,&u,parallelT);t10=raw10;fn_803A1240(&raw11,(s32)&w,(s32)&t10);t11=raw11;delta.x=t11.x;delta.y=t11.y;delta.z=t11.z;delta.w=t11.w;parallelDist=fn_803A10FC(&delta.x,&delta.x);if(parallelDist<=rr){fn_803A12B0(&raw12,&u,parallelT);t12=raw12;fn_803A11D0(&raw13.x,a,&t12);t13=raw13;M2C_FIELD(obj,f32*,8)=t13.x;M2C_FIELD(obj,f32*,12)=t13.y;M2C_FIELD(obj,f32*,16)=t13.z;M2C_FIELD(obj,f32*,20)=t13.w;M2C_FIELD(obj,f32*,44)=parallelDist;return 1;}return 0;}}t=-bw/bb;if(t<lbl_80575878)t=lbl_80575878;else if(t>lbl_8057587C)t=lbl_8057587C;fn_803A12B0(&raw14,&v,t);t14=raw14;fn_803A11D0(&raw15.x,&w,&t14);t15=raw15;delta.x=t15.x;delta.y=t15.y;delta.z=t15.z;delta.w=t15.w;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){{f32 w,z,y,x;x=a->x;y=a->y;z=a->z;w=a->w;M2C_FIELD(obj,volatile f32*,8)=x;M2C_FIELD(obj,volatile f32*,12)=y;M2C_FIELD(obj,volatile f32*,16)=z;M2C_FIELD(obj,volatile f32*,20)=w;}M2C_FIELD(obj,f32*,44)=dist;return 1;}fn_803A1240(&raw16,(s32)b,(s32)c);t16=raw16;delta.x=t16.x;delta.y=t16.y;delta.z=t16.z;delta.w=t16.w;t=fn_803A10FC(&delta.x,&v.x)/bb;if(t<lbl_80575878)t=lbl_80575878;else if(t>lbl_8057587C)t=lbl_8057587C;fn_803A12B0(&raw17,&v,t);t17=raw17;delta.x-=t17.x;delta.y-=t17.y;delta.z-=t17.z;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){{f32 w,z,y,x;x=b->x;y=b->y;z=b->z;w=b->w;M2C_FIELD(obj,volatile f32*,8)=x;M2C_FIELD(obj,volatile f32*,12)=y;M2C_FIELD(obj,volatile f32*,16)=z;M2C_FIELD(obj,volatile f32*,20)=w;}M2C_FIELD(obj,f32*,44)=dist;return 1;}bb=aw/aa;if(bb<lbl_80575878)bb=lbl_80575878;else if(bb>lbl_8057587C)bb=lbl_8057587C;fn_803A12B0(&raw18,&u,bb);t18=raw18;fn_803A1240(&raw19,(s32)&t18,(s32)&w);t19=raw19;delta.x=t19.x;delta.y=t19.y;delta.z=t19.z;delta.w=t19.w;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){fn_803A12B0(&raw20,&u,bb);t20=raw20;fn_803A11D0(&raw21.x,a,&t20);t21=raw21;M2C_FIELD(obj,f32*,8)=t21.x;M2C_FIELD(obj,f32*,12)=t21.y;M2C_FIELD(obj,f32*,16)=t21.z;M2C_FIELD(obj,f32*,20)=t21.w;M2C_FIELD(obj,f32*,44)=dist;return 1;}fn_803A1240(&raw22,(s32)d,(s32)a);t22=raw22;delta.x=t22.x;delta.y=t22.y;delta.z=t22.z;delta.w=t22.w;lastS=fn_803A10FC(&delta.x,&u.x)/aa;if(lastS<lbl_80575878)lastS=lbl_80575878;else if(lastS>lbl_8057587C)lastS=lbl_8057587C;fn_803A12B0(&raw23,&u,lastS);t23=raw23;delta.x-=t23.x;delta.y-=t23.y;delta.z-=t23.z;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){fn_803A12B0(&raw24,&u,lastS);t24=raw24;fn_803A11D0(&raw25.x,a,&t24);t25=raw25;M2C_FIELD(obj,f32*,8)=t25.x;M2C_FIELD(obj,f32*,12)=t25.y;M2C_FIELD(obj,f32*,16)=t25.z;M2C_FIELD(obj,f32*,20)=t25.w;M2C_FIELD(obj,f32*,44)=dist;return 1;}return 0;}
#pragma dont_inline reset
s32 fn_80385214(void *arg0, s32 a1, s32 a2, s32 a3) {
 M2C_UNK fn_803A1240(void*,s32,s32); M2C_UNK fn_803A1018(s32,void*,void*);
 M2C_UNK fn_803A1100(f32*,f32*); f32 fn_803A10FC(f32*,f32*); f32 fn_8039DF18(f32);
 void fn_803A12B0(void*,void*,f32); M2C_UNK fn_803A11D0(f32*,void*,void*);
 extern const f32 lbl_80575874,lbl_80575878,lbl_8057587C;
 CollVec4 *arg3=(CollVec4*)a3,*arg2=(CollVec4*)a2,*arg1=(CollVec4*)a1;
 CollVec4 edge1,edge2,dir,delta,cross2,cross1,normal,scaled;
 CollVec4 t1,t2,t3,t4,t5;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6;
 f32 inv,distance,u,margin,v;
 fn_803A1240(&raw1,(s32)(arg1+1),(s32)arg1);t1=raw1;
 edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
 fn_803A1240(&raw2,(s32)(arg1+2),(s32)arg1);t2=raw2;
 edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
 if(fn_8039DF18(fn_803A10FC(&edge1.x,&edge2.x))<M2C_FIELD(M2C_FIELD(arg0,void**,4),f32*,0x10))return 0;
 fn_803A1240(&raw3,(s32)arg2,(s32)arg1);t3=raw3;
 delta.x=t3.x;delta.y=t3.y;delta.z=t3.z;delta.w=t3.w;
 fn_803A1240(&raw4,(s32)arg3,(s32)arg2);t4=raw4;
 dir.x=t4.x;dir.y=t4.y;dir.z=t4.z;dir.w=t4.w;
 fn_803A1018((s32)&cross1,&dir,&edge2);
 fn_803A1018((s32)&normal,&edge1,&edge2);
 inv=fn_803A10FC(&cross1.x,&edge1.x);
 if(fn_8039DF18(inv)<lbl_80575874)return 0;
 inv=lbl_8057587C/inv;
 if(M2C_FIELD(M2C_FIELD(arg0,void**,4),s32*,4) && fn_803A10FC(&normal.x,&dir.x)>lbl_80575878)return 0;
 distance=inv*fn_803A10FC(&normal.x,&delta.x);
 if(distance<lbl_80575878 || distance>lbl_8057587C)return 0;
 margin=M2C_FIELD(M2C_FIELD(arg0,void**,4),f32*,0x1C);
 fn_803A1018((s32)&cross2,&dir,&edge1);
 u=inv*fn_803A10FC(&cross1.x,&delta.x);
 v=-(inv*fn_803A10FC(&cross2.x,&delta.x));
 if(u>=-margin && v>=-margin && u+v<=lbl_8057587C+margin){
 fn_803A12B0(&raw5,&dir,distance);scaled=raw5;
 fn_803A11D0(&raw6.x,arg2,&scaled);t5=raw6;
 M2C_FIELD(arg0,f32*,8)=t5.x;M2C_FIELD(arg0,f32*,12)=t5.y;M2C_FIELD(arg0,f32*,16)=t5.z;M2C_FIELD(arg0,f32*,20)=t5.w;
 fn_803A1100((f32*)((u8*)arg0+24),&normal.x);
 M2C_FIELD(arg0,f32*,44)=fn_803A10FC(&scaled.x,&scaled.x);return 1;
 }return 0;
}

#pragma scheduling 750
s32 fn_803855D0(void *arg0,CollVec4 * arg1,CollVec4 * arg2,f32 *__restrict arg3) {
 M2C_UNK fn_803A1240(void*,s32,s32);
 M2C_UNK fn_803A1018(s32,void*,void*);
 M2C_UNK fn_803A1100(f32*,f32*);
 f32 fn_803A10FC(f32*,f32*);
 f32 fn_8039DF18(f32);
 void fn_803A12B0(void*,void*,f32);
 M2C_UNK fn_803A11D0(f32*,void*,void*);
 extern const f32 lbl_8057587C,lbl_80575878;
 CollVec4 edge1,edge2,delta,normal,cross1,cross2,d,e;
 CollVec4 t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t14,t13,t15,t16,t18,t17,t19,t20,t22,t21;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6,raw7,raw8,raw9,raw10,raw11,raw12,raw13,raw14,raw15,raw16,raw17,raw18,raw19,raw20,raw21,raw22;
 f32 distance,u,inv,v,rr,len2;
 f32 pw,pz,py,px;
 fn_803A1240(&raw1,(s32)(arg1+1),(s32)arg1);
 t1=raw1;
 edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
 fn_803A1240(&raw2,(s32)(arg1+2),(s32)arg1);
 t2=raw2;
 edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
 fn_803A1240(&raw3,(s32)arg2,(s32)arg1);
 t3=raw3;
 delta.x=t3.x;delta.y=t3.y;delta.z=t3.z;delta.w=t3.w;
 fn_803A1018((s32)&normal,&edge1,&edge2);
 fn_803A1100(&normal.x,&normal.x);
 distance=fn_803A10FC(&normal.x,&delta.x);
 if(fn_8039DF18(distance)>*arg3)return 0;
 fn_803A1018((s32)&cross1,&normal,&edge1);
 fn_803A1018((s32)&cross2,&normal,&edge2);
 inv=lbl_8057587C/fn_803A10FC(&cross2.x,&edge1.x);
 u=inv*fn_803A10FC(&cross2.x,&delta.x);
 v=-(inv*fn_803A10FC(&cross1.x,&delta.x));
 if(lbl_80575878<=u && lbl_80575878<=v && u+v<=lbl_8057587C) {
 fn_803A12B0(&raw5,&edge2,v);t7=raw5;
 fn_803A12B0(&raw4,&edge1,u);t6=raw4;
 fn_803A11D0(&raw6.x,&t6,&t7);t5=raw6;
 fn_803A11D0(&raw7.x,&t5,arg1);t4=raw7;
 M2C_FIELD(arg0,f32*,8)=t4.x;M2C_FIELD(arg0,f32*,12)=t4.y;
 M2C_FIELD(arg0,f32*,16)=t4.z;M2C_FIELD(arg0,f32*,20)=t4.w;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=distance*distance;
 return 1;
 } else if(u<=lbl_80575878 && v<=lbl_80575878) {
 fn_803A1240(&raw8,(s32)arg2,(s32)arg1);t8=raw8;
 len2=t8.x*t8.x+t8.y*t8.y;
 rr=*arg3**arg3;
 len2=t8.z*t8.z+len2;
 d.x=t8.x;d.y=t8.y;d.z=t8.z;d.w=t8.w;
 if(len2<=rr) {
 f32 qw,qz,qy,qx;
 qx=arg1[0].x;qy=arg1[0].y;qz=arg1[0].z;qw=arg1[0].w;
 M2C_FIELD(arg0,f32*,8)=qx;M2C_FIELD(arg0,f32*,12)=qy;
 M2C_FIELD(arg0,f32*,16)=qz;M2C_FIELD(arg0,f32*,20)=qw;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=len2;
 return 1;
 }
 } else if(u>=lbl_8057587C && u-v>=lbl_8057587C) {
 fn_803A1240(&raw9,(s32)arg2,(s32)(arg1+1));t9=raw9;
 len2=t9.x*t9.x+t9.y*t9.y;
 rr=*arg3**arg3;
 len2=t9.z*t9.z+len2;
 d.x=t9.x;d.y=t9.y;d.z=t9.z;d.w=t9.w;
 if(len2<=rr) {
 f32 qw,qz,qy,qx;
 qx=arg1[1].x;qy=arg1[1].y;qz=arg1[1].z;qw=arg1[1].w;
 M2C_FIELD(arg0,f32*,8)=qx;M2C_FIELD(arg0,f32*,12)=qy;
 M2C_FIELD(arg0,f32*,16)=qz;M2C_FIELD(arg0,f32*,20)=qw;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=len2;
 return 1;
 }
 } else if(v>=lbl_8057587C && v-u>=lbl_8057587C) {
 fn_803A1240(&raw10,(s32)arg2,(s32)(arg1+2));t10=raw10;
 len2=t10.x*t10.x+t10.y*t10.y;
 rr=*arg3**arg3;
 len2=t10.z*t10.z+len2;
 d.x=t10.x;d.y=t10.y;d.z=t10.z;d.w=t10.w;
 if(len2<=rr) {
 f32 qw,qz,qy,qx;
 qx=arg1[2].x;qy=arg1[2].y;qz=arg1[2].z;qw=arg1[2].w;
 M2C_FIELD(arg0,f32*,8)=qx;M2C_FIELD(arg0,f32*,12)=qy;
 M2C_FIELD(arg0,f32*,16)=qz;M2C_FIELD(arg0,f32*,20)=qw;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=len2;
 return 1;
 }
 } else if(v<lbl_80575878) {
 f32 de,dd,r2,s;
 r2=*arg3**arg3;
 fn_803A1240(&raw11,(s32)arg2,(s32)arg1);t11=raw11;
 d.x=t11.x;d.y=t11.y;d.z=t11.z;d.w=t11.w;
 fn_803A1240(&raw12,(s32)(arg1+1),(s32)arg1);t12=raw12;
 e.x=t12.x;e.y=t12.y;e.z=t12.z;e.w=t12.w;
 de=fn_803A10FC(&e.x,&d.x);
 dd=fn_803A10FC(&d.x,&d.x);
 de=dd-de*de/fn_803A10FC(&e.x,&e.x);
 if(de<=r2) {
 fn_803A1100(&e.x,&e.x);
 s=fn_803A10FC(&e.x,&d.x);
 if(s<lbl_80575878) {
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[0].x;py=arg1[0].y;pz=arg1[0].z;pw=arg1[0].w;
 M2C_FIELD(arg0,f32*,8)=px;M2C_FIELD(arg0,f32*,12)=py;
 M2C_FIELD(arg0,f32*,16)=pz;M2C_FIELD(arg0,f32*,20)=pw;
 } else {
 fn_803A12B0(&raw13,&e,s);t13=raw13;
 fn_803A11D0(&raw14.x,&t13,arg1);t14=raw14;
 M2C_FIELD(arg0,f32*,8)=t14.x;M2C_FIELD(arg0,f32*,12)=t14.y;
 M2C_FIELD(arg0,f32*,16)=t14.z;M2C_FIELD(arg0,f32*,20)=t14.w;
 }
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=de;
 return 1;
 }
 } else if(u<lbl_80575878) {
 f32 de,r2,dd,s;
 r2=*arg3**arg3;
 fn_803A1240(&raw15,(s32)arg2,(s32)arg1);t15=raw15;
 d.x=t15.x;d.y=t15.y;d.z=t15.z;d.w=t15.w;
 fn_803A1240(&raw16,(s32)(arg1+2),(s32)arg1);t16=raw16;
 e.x=t16.x;e.y=t16.y;e.z=t16.z;e.w=t16.w;
 de=fn_803A10FC(&e.x,&d.x);
 dd=fn_803A10FC(&d.x,&d.x);
 de=dd-de*de/fn_803A10FC(&e.x,&e.x);
 if(de<=r2) {
 fn_803A1100(&e.x,&e.x);
 s=fn_803A10FC(&e.x,&d.x);
 if(s<lbl_80575878) {
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[0].x;py=arg1[0].y;pz=arg1[0].z;pw=arg1[0].w;
 M2C_FIELD(arg0,f32*,8)=px;M2C_FIELD(arg0,f32*,12)=py;
 M2C_FIELD(arg0,f32*,16)=pz;M2C_FIELD(arg0,f32*,20)=pw;
 } else {
 fn_803A12B0(&raw17,&e,s);t17=raw17;
 fn_803A11D0(&raw18.x,&t17,arg1);t18=raw18;
 M2C_FIELD(arg0,f32*,8)=t18.x;M2C_FIELD(arg0,f32*,12)=t18.y;
 M2C_FIELD(arg0,f32*,16)=t18.z;M2C_FIELD(arg0,f32*,20)=t18.w;
 }
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=de;
 return 1;
 }
 } else {
 f32 de,r2,dd,s;
 r2=*arg3**arg3;
 fn_803A1240(&raw19,(s32)arg2,(s32)(arg1+1));t19=raw19;
 d.x=t19.x;d.y=t19.y;d.z=t19.z;d.w=t19.w;
 fn_803A1240(&raw20,(s32)(arg1+2),(s32)(arg1+1));t20=raw20;
 e.x=t20.x;e.y=t20.y;e.z=t20.z;e.w=t20.w;
 de=fn_803A10FC(&e.x,&d.x);
 dd=fn_803A10FC(&d.x,&d.x);
 de=dd-de*de/fn_803A10FC(&e.x,&e.x);
 if(de<=r2) {
 fn_803A1100(&e.x,&e.x);
 s=fn_803A10FC(&e.x,&d.x);
 if(s<lbl_80575878) {
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[1].x;py=arg1[1].y;pz=arg1[1].z;pw=arg1[1].w;
 M2C_FIELD(arg0,f32*,8)=px;M2C_FIELD(arg0,f32*,12)=py;
 M2C_FIELD(arg0,f32*,16)=pz;M2C_FIELD(arg0,f32*,20)=pw;
 } else {
 fn_803A12B0(&raw21,&e,s);t21=raw21;
 fn_803A11D0(&raw22.x,&t21,arg1+1);t22=raw22;
 M2C_FIELD(arg0,f32*,8)=t22.x;M2C_FIELD(arg0,f32*,12)=t22.y;
 M2C_FIELD(arg0,f32*,16)=t22.z;M2C_FIELD(arg0,f32*,20)=t22.w;
 }
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=de;
 return 1;
 }
 }
 return 0;
}
#pragma scheduling reset

#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80386198(void) {
    return 1;
}

void fn_803861A0(void) {

}

void fn_803861A4(void) {
    s32 fn_80392878();
    void fn_803169F0(s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    void *fn_8039C840();
    void *fn_8039ADC0();
    void GXSetDispCopyDst(u32, u32);
    void GXCopyDisp(s32, s32);
    void *temp_r30;
    void *temp_r31;

    if (fn_80392878() != 0) {
        fn_803169F0(0);
        fn_80316A20(0);
        fn_80316A50(1, 7, 1);
        temp_r30 = fn_8039C840();
        temp_r31 = fn_8039ADC0();
        GXSetDispCopyDst(0, 0);
        GXCopyDisp(((s32 *)temp_r31)[M2C_FIELD(temp_r31, s32 *, 8)], 1);
        GXSetDispCopyDst(M2C_FIELD(temp_r30, u16 *, 4), M2C_FIELD(temp_r30, u16 *, 8));
        fn_803169F0(1);
        fn_80316A20(1);
        fn_80316A50(1, 3, 1);
    }
}

void fn_80386258(void) {
    void fn_803169F0(s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    void *fn_8039C840();
    void *fn_8039ADC0();
    void GXSetDispCopyDst(u32, u32);
    void GXCopyDisp(s32, s32);
    void *temp_r30;
    void *temp_r31;

    fn_803169F0(0);
    fn_80316A20(1);
    fn_80316A50(0, 7, 0);
    temp_r30 = fn_8039C840();
    temp_r31 = fn_8039ADC0();
    GXSetDispCopyDst(0, 0);
    GXCopyDisp(((s32 *)temp_r31)[M2C_FIELD(temp_r31, s32 *, 8)], 1);
    GXSetDispCopyDst(M2C_FIELD(temp_r30, u16 *, 4), M2C_FIELD(temp_r30, u16 *, 8));
    fn_803169F0(1);
    fn_80316A20(1);
    fn_80316A50(1, 3, 1);
}

void fn_80386300(void) {
u32 VIGetTvFormat(void);
M2C_UNK fn_802158B4();
void GXSetDispCopySrc(s32,u16,u16,u16);
void GXSetDispCopyDst(u32,u32);
void GXSetDispCopyYScale(f32);
void GXSetCopyFilter(u8,void*,s32,void*);
void fn_803169A0(s32,s32,s32,s32);
void fn_803169F0(s32);
void fn_80316A50(s32,s32,s32);
void fn_80316AC0(s32,s32);
void fn_80316C30(u8,s32);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
void *fn_8039C840(void);
f32 fn_8039C84C(void);
f32 fn_8039C854(void);
extern f32 lbl_8056FAD0,lbl_80570AC8;
extern const f32 lbl_80575880,lbl_80575884,lbl_80575888;
f32 height,x,y;
void *p;
s32 h,w;
p=fn_8039C840();
x=lbl_80575880;
y=lbl_8056FAD0;
if(VIGetTvFormat()==1) {x=lbl_80570AC8; y=lbl_80575884;}
if(!M2C_FIELD(p,u8*,0x18)){
height=fn_8039C854();
GXSetViewport(lbl_80575880,lbl_80570AC8,fn_8039C84C(),height,lbl_80575880,lbl_80575888);
GXSetScissor(0,fn_802158B4(lbl_80570AC8),fn_802158B4(fn_8039C84C()),fn_802158B4(fn_8039C854()));
}
GXSetDispCopySrc(0,(u16)x,M2C_FIELD(p,u16*,4),(u16)y);
GXSetDispCopyDst(M2C_FIELD(p,u16*,4),M2C_FIELD(p,u16*,8));
GXSetDispCopyYScale((f32)M2C_FIELD(p,u16*,8)/y);
GXSetCopyFilter(M2C_FIELD(p,u8*,0x19),(u8*)p+0x1A,1,(u8*)p+0x32);
if(M2C_FIELD(p,u8*,0x19))fn_80316AC0(2,0);else fn_80316AC0(1,0);
if(M2C_FIELD(p,u16*,8)<M2C_FIELD(p,u16*,0x10))fn_80316C30(M2C_FIELD(p,u8*,0x18),1);else fn_80316C30(M2C_FIELD(p,u8*,0x18),0);
fn_803169A0(1,4,5,0);fn_80316A50(1,3,1);fn_803169F0(1);
}

void fn_803864E0(const Color4f *arg0) {
    void GXSetCopyClear(Color4b, s32);
    Color4b sp8;
    Color4b spC;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;

    temp_f7 = arg0->r;
    temp_f6 = arg0->g;
    temp_f5 = arg0->b;
    temp_f4 = arg0->a;
    lbl_8056D5E0.r = temp_f7;
    lbl_8056D5E0.g = temp_f6;
    lbl_8056D5E0.b = temp_f5;
    lbl_8056D5E0.a = temp_f4;
    spC.a = lbl_80575898 * temp_f4;
    spC.r = lbl_80575898 * temp_f7;
    spC.g = lbl_80575898 * temp_f6;
    spC.b = lbl_80575898 * temp_f5;
    sp8 = spC;
    GXSetCopyClear(sp8, 0xFFFFFF);
}

void fn_80386590(Color4f *arg0) {
    *arg0 = lbl_8056D5E0;
}

void fn_803865B8(void) {
    extern s32 lbl_8056EAF0[];
    extern u8 lbl_8056D580[];
    extern void *lbl_8056D570[];
    extern f32 lbl_80570AC8;
    f32 fn_8039C84C(void);
    f32 fn_8039C854(void);
    M2C_UNK GXSetTexCopySrc(s32, u16, u16, u16);
    M2C_UNK GXSetTexCopyDst(u16, u16, s32, s32);
    M2C_UNK GXCopyTex(s32, s32);
    M2C_UNK fn_803133F0(void);
    M2C_UNK fn_8039EBF0(void *, s32);
    s32 width;
    s32 height;
    s32 a;
    s32 b;

    width = fn_8039C84C();
    height = fn_8039C854();
    a = lbl_8056EAF0[2];
    b = lbl_8056EAF0[5];
    GXSetTexCopySrc(0, lbl_80570AC8, width, height);
    GXSetTexCopyDst(width, height, a, 0);
    GXCopyTex(b, 1);
    fn_803133F0();
    fn_8039EBF0(lbl_8056D580, 0x5C);
    fn_8039EBF0(lbl_8056D570, 0x10);
    M2C_FIELD(lbl_8056D580, s16 *, 4) = width;
    M2C_FIELD(lbl_8056D580, s16 *, 6) = height;
    M2C_FIELD(lbl_8056D580, s32 *, 0x14) = lbl_8056EAF0[2];
    M2C_FIELD(lbl_8056D580, s32 *, 0x2C) = lbl_8056EAF0[5];
    lbl_8056D570[0] = lbl_8056D580;
}

