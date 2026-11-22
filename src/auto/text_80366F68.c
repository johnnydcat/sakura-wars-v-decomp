/* Functions from 0x80366F68 to 0x803698A0, a part of text_80366F68.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma pool_strings on
#pragma readonly_strings on
typedef struct { f32 value; } CurveScalar8037;
typedef struct { s32 value; } Handle8036;
typedef void *Arg8037E640;
typedef const s32 S32_80439B48;


static inline void SetHandler8036E(void *obj, void *fn, s32 ctx) {
 M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn;
 M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = ctx;
}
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

M2C_UNK fn_80379EB8(void *, ...);
extern u8 lbl_8056CF70[1536];
typedef struct { u32 words[12]; } MatrixWords48;
extern const MatrixWords48 lbl_803D9FC8[3];

void fn_8038B6A8(void *, void *, void *);
void *fn_80388CAC(s32);
static inline void ClearTextureSlots(void **p, s32 n) { while(n>0){ *p++=0; --n; } }
extern s32 lbl_803DA1E8[];
typedef struct MountNode8037 { char *name; s32 type, mode; char *path; struct MountNode8037 *next; } MountNode8037;
typedef struct TexturedQuadVertex { f32 x,y,z,u,v; u32 color; } TexturedQuadVertex;
typedef struct QuadRenderFlags { u8 pad[0x4D]; u8 upper:5; u8 mode:3; } QuadRenderFlags;
M2C_UNK fn_8039F0F0(void *, ...);
u32 fn_8037EF34(u32);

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
extern u8 lbl_80510450[0x100];;
extern u8 lbl_80510550[0x100];;
extern u8 lbl_80510650[32];;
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
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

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

extern u8 lbl_8050D480[0xB0];;
extern u8 lbl_8050D530[0x2B0];;
extern u8 lbl_8050D7E0[208];;
extern u8 lbl_8050D8B0[40];;
extern u8 lbl_8050D8D8[32];;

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
static inline CollVec4 MakeCollisionVector(f32 x,f32 y,f32 z) { CollVec4 v;  v.x=x;v.y=y;v.z=z;v.w=1.0f;return v; }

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


extern u8 lbl_804392E0[];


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

void fn_80364104();
void *lbl_80438B08[4] = { 0, 0, (void *)fn_80364104, 0 };

void *fn_80366F68(void *arg0) {
    void fn_80366FC0(void *);

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_80438B08;
    fn_80366FC0(arg0);
    return arg0;
}

typedef struct Ent66 { u16 idx; u16 a; u16 b; struct Ent66 *next; } Ent66;
typedef struct { Ent66 *a, *b, *c; } Bkt66;
typedef struct { u8 pad[0x14]; Ent66 ent[256]; Bkt66 bkt[32]; s32 flag; } Pool66;

/* j is a one-member struct so its register is numbered above the bucket pointer's;
   the int copy of the unsigned index keeps each unrolled copy's index a separate web. */
void fn_80366FC0(void *arg0) {
    Pool66 *pool = (Pool66 *)arg0;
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
        pool->ent[i + 7].next = NULL;
    }
    pool->flag = 1;
}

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

void *lbl_805709B8 = 0;
struct Obj *lbl_805709BC = 0;
u64 lbl_805709C0 = 0;
u64 lbl_805709C8 = 0;
u32 lbl_805709D0 = 0;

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
    
    fn_803677E0(arg0, arg1, arg2, arg3, arg4, arg5, 1.0f, 1.0f);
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

/* .rodata: name tables (ROM order) */
const char lbl_803D8840[] = "Other Type";
const char lbl_803D8850[12][14] = { "RGBA_5551", "RGBA_8888", "RGB_888", "ARGB_8888", "ARGB_4444", "ARGB_1555", "RGB_565", "General 8bit", "General 16bit", "General 24bit", "General 32bit", "XRGB_8888" };
const char lbl_803D88F8[5][10] = { "RAW", "INDEX_4", "INDEX_8", "PALETTE_4", "PALETTE_8" };
const char lbl_803D8930[5][16] = { "INTERLEAVED", "TWIDDLED", "RASTER", "MPEG MACROBLOCK", "SWIZZLED" };
const char lbl_803D8980[2][8] = { "Single", "Double" };
const char lbl_803D8990[5][13] = { "PS2FIXFONT_H", "PS2FIXFONT_L", "FRAME_BUFFER", "LOCAL_BUFFER", "MEMORY_REFER" };

u8 *fn_803678B0(s32 arg0) {

    switch ((u8) arg0) {
    case 1:
        return (u8 *)lbl_803D8850[0];
    case 2:
        return (u8 *)lbl_803D8850[1];
    case 3:
        return (u8 *)lbl_803D8850[2];
    case 4:
        return (u8 *)lbl_803D8850[3];
    case 5:
        return (u8 *)lbl_803D8850[4];
    case 6:
        return (u8 *)lbl_803D8850[5];
    case 7:
        return (u8 *)lbl_803D8850[6];
    case 0x10:
        return (u8 *)lbl_803D8850[7];
    case 0x11:
        return (u8 *)lbl_803D8850[8];
    case 0x12:
        return (u8 *)lbl_803D8850[9];
    case 0x13:
        return (u8 *)lbl_803D8850[10];
    case 8:
        return (u8 *)lbl_803D8850[11];
    default:
        return (u8 *)lbl_803D8840;
    }
}

/* .data: name tables that follow fn_803678B0's jump table */
char lbl_80438B68[8][16] = { "CUSTOM", "ZERO", "ONE", "RATIO", "ADDITION", "SUBTRACTION", "MODULATION", "INVERSION" };
char lbl_80438BE8[3][10] = { "Point", "Bilinear", "Trilinear" };

u8 *fn_8036799C(u32 arg0) {

    switch (arg0 & 0xF00) {
    case 0x0:
        return (u8 *)lbl_803D88F8[0];
    case 0x100:
        return (u8 *)lbl_803D88F8[1];
    case 0x200:
        return (u8 *)lbl_803D88F8[2];
    case 0x800:
        return (u8 *)lbl_803D88F8[3];
    case 0x900:
        return (u8 *)lbl_803D88F8[4];
    default:
        return (u8 *)lbl_803D8840;
    }
}

u8 *fn_80367A20(u32 arg0) {

    switch (arg0 & 0xF000) {
    case 0x0:
        return (u8 *)lbl_803D8930[0];
    case 0x1000:
        return (u8 *)lbl_803D8930[1];
    case 0x2000:
        return (u8 *)lbl_803D8930[2];
    case 0x3000:
        return (u8 *)lbl_803D8930[3];
    case 0x4000:
        return (u8 *)lbl_803D8930[4];
    default:
        return (u8 *)lbl_803D8840;
    }
}

u8 *fn_80367AA4(u32 arg0) {

    switch (arg0 & 0xF0000) {
    case 0x0:
        return (u8 *)lbl_803D8980[0];
    case 0x10000:
        return (u8 *)lbl_803D8980[1];
    default:
        return (u8 *)lbl_803D8840;
    }
}

u8 *fn_80367AE4(u32 arg0) {

    switch (arg0 & 0xFF000000) {
    case 0xF2000000:
        return (u8 *)lbl_803D8990[2];
    case 0xF3000000:
        return (u8 *)lbl_803D8990[3];
    case 0xF4000000:
        return (u8 *)lbl_803D8990[4];
    default:
        return (u8 *)lbl_803D8840;
    }
}

void *fn_80367B4C(void) {

    return (void *)lbl_803D8840;
}

void *fn_80367B58(void) {

    return (void *)lbl_803D8840;
}

u8 *fn_80367B64(u32 arg0) {

    switch (arg0) {
    case 1:
        return (u8 *)lbl_80438B68[1];
    case 2:
        return (u8 *)lbl_80438B68[2];
    case 3:
        return (u8 *)lbl_80438B68[3];
    case 4:
        return (u8 *)lbl_80438B68[4];
    case 5:
        return (u8 *)lbl_80438B68[5];
    case 6:
        return (u8 *)lbl_80438B68[6];
    case 7:
        return (u8 *)lbl_80438B68[7];
    default:
        return (u8 *)lbl_803D8840;
    }
}

u8 *fn_80367C1C(u32 arg0) {

    switch (arg0) {
    case 0:
        return (u8 *)lbl_80438BE8[0];
    case 1:
        return (u8 *)lbl_80438BE8[1];
    case 3:
        return (u8 *)lbl_80438BE8[2];
    default:
        return (u8 *)lbl_803D8840;
    }
}

#pragma push
#pragma pool_strings off
char *lbl_8056FAB8[2] = { "Resident", "Dynamic" };
#pragma pop

s32 fn_80367C70(s32 arg0) {
    if (arg0 != 0) {
        return (s32)lbl_8056FAB8[0];
    }
    return (s32)lbl_8056FAB8[1];
}

void *fn_80367D38(void *arg0, s32 arg1);
void fn_80363674();
void fn_803639AC();
void *lbl_80438C08[6] = { 0, 0, (void *)fn_80367D38, (void *)fn_80363674, (void *)fn_803639AC, 0 };

void *fn_80367C8C(void *arg0, s32 arg1) {
    M2C_UNK fn_803624D8(void *, s32);

    fn_803624D8(arg0, 0x40);
    M2C_FIELD(arg0, void **, 0x10) = (u8 *)lbl_80438C08;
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
fn_8039F0F0("[ Key ]",(f32)x,(f32)y);
xpos=x+indent;
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("On / Off  : L1 + L2",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Prev Page : L1 + R1",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Next Page : L1 + R2",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Move      : L1 + U,D,L,R",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Scale     : L1 + X,Y",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Reset     : L1 + A",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Prev Tex  : R1",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Next Tex  : R2",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Trans     : A",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Filter & Blend : B",(f32)xpos,(f32)y);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("Texture Scale  : X,Y",(f32)xpos,(f32)y);
}

void fn_80368424(void *arg0, s32 x, s32 y, s32 *rect) {
void *fn_80372FA8(void);
M2C_UNK fn_8039F0F0(void *, ...);
extern u32 lbl_805709D0;
s32 h = M2C_FIELD(arg0,s32*,0x204);
s32 width = h*24;
s32 height = h*4;
s32 indent, offset;
void *info;
rect[0]=x; rect[1]=y; rect[2]=width; rect[3]=height;
info=(void *)fn_80372FA8();
offset=M2C_FIELD(arg0,s32*,0x204)*4;
fn_8039F0F0("[ Performance ]",(f32)x,(f32)y);
indent=x+offset;
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("INFO   : %6d [us]",(f32)indent,(f32)y,lbl_805709D0);
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("CPU    : %6d [us]",(f32)indent,(f32)y,M2C_FIELD(info,u64*,0));
y+=M2C_FIELD(arg0,s32*,0x204);
fn_8039F0F0("RENDER : %6d [us]",(f32)indent,(f32)y,M2C_FIELD(info,u64*,0x18));
}
void fn_8036858C(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void *fn_80372FA8(void);
    M2C_UNK fn_8039F0F0(void *, ...);
    s32 scale;

    scale = M2C_FIELD(arg0, s32 *, 0x204);
    arg3[0] = arg1;
    arg3[1] = arg2;
    arg3[2] = scale * 0x2F;
    arg3[3] = scale * 6;
    fn_80372FA8();
    fn_8039F0F0("[ Draw Buffer ]  Current     Peak      Max", (f32)arg1, (f32)arg2);
}

void fn_80368624(void *arg0, s32 x, s32 y, s32 *rect) {
    void *fn_80372FA8(void);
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
    fn_8039F0F0("[   Texture Manage  ]", (f32)x, (f32)y, h);
    x2 = x + x2;
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0("FreeMax   : %9d", (f32)x2, (f32)y, M2C_FIELD(info, s32 *, 0x84));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0("FreeTotal : %9d", (f32)x2, (f32)y, M2C_FIELD(info, s32 *, 0x80));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0("FreeMAX   : %9d", (f32)x2, (f32)y, M2C_FIELD(info, s32 *, 0x7C));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0("Texture count : %9d", (f32)x, (f32)y, M2C_FIELD(info, s32 *, 0x88));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0("Auto Reload   : %9s", (f32)x, (f32)y, M2C_FIELD(info, s32 *, 0x94) ? "Enable" : "Disable");
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0("LoadCount/Frm : %9d", (f32)x, (f32)y, M2C_FIELD(info, s32 *, 0x8C));
    y += M2C_FIELD(arg0, s32 *, 0x204);
    fn_8039F0F0("LoadSize/Frm  : %9d", (f32)x, (f32)y, M2C_FIELD(info, s32 *, 0x90));
}

void fn_8036888C(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    
    
    
    
    
    /* only this function uses them: function-local statics (their stores don't alias arg0's) */
    static s32 lbl_805709D4;
    static s32 lbl_805709D8;
    s32 fn_80370F34(void);
    void fn_80369160();
    u32 info[10];
    s32 count;
    s32 cx;
    s32 w;
    s32 v;
    f32 f;
    s32 reset;
#define PRINT ((void (*)(f32, f32, const char *, ...))fn_8039F0F0)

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
                    M2C_FIELD(arg0, s32 *, 0x214)--;
                    lbl_805709D8 = 0;
                    lbl_805709D4 = 0;
                    M2C_FIELD(arg0, f32 *, 0x218) = 1.0f;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x60) & 0x20100) {
                f = M2C_FIELD(arg0, f32 *, 0x218);
                if (f > 0.100000001f) {
                    M2C_FIELD(arg0, f32 *, 0x218) = f - 0.100000001f;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x60) & 0x10080) {
                M2C_FIELD(arg0, f32 *, 0x218) += 0.100000001f;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1F4), u64 *, 0x48) & 1) {
                v = lbl_805709D8 + 8;
                if ((f32) info[4] * M2C_FIELD(arg0, f32 *, 0x218) - 256.0f >= (f32) v) {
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
                if ((f32) info[3] * M2C_FIELD(arg0, f32 *, 0x218) - 256.0f >= (f32) v) {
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
        PRINT((f32) arg1, (f32) arg2, "[ Texture Info ]  %4d / %4d", info[1] + 1, info[0]);
        cx = arg1 + w;
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Size    : %8d", info[5]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Width   : %8d", info[3]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Height  : %8d", info[4]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "RefCount: %8d", info[2]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) arg1, (f32) arg2, "[ Env ]");
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Trans  : %s", M2C_FIELD(arg0, s32 *, 0x21C) != 0 ? "True" : "False");
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Blend  : %s", fn_80367B64(M2C_FIELD(arg0, s32 *, 0x224)));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Filter : %s", fn_80367C1C(M2C_FIELD(arg0, s32 *, 0x220)));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Scale  : %5.2f", M2C_FIELD(arg0, f32 *, 0x218));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) arg1, (f32) arg2, "[ Texture Format ]");
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Value  : %-16x", info[6]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Color  : %-16s", fn_803678B0(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Pixel  : %-16s", fn_8036799C(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Order  : %-16s", fn_80367A20(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Buffer : %-16s", fn_80367AA4(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Special: %-16s", fn_80367AE4(info[6]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) arg1, (f32) arg2, "[ SVR Format ]");
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Value  : %-16x", info[7]);
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Color  : %-16s", ((void *(*)(u32))fn_80367B4C)(info[7]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Type   : %-16s", ((void *(*)(u32))fn_80367B58)(info[7]));
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Mipmap : %s", (info[7] >> 8) & 1 ? "True" : "False");
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) arg1, (f32) arg2, "[ Other Info ]");
        arg2 += M2C_FIELD(arg0, s32 *, 0x204);
        PRINT((f32) cx, (f32) arg2, "Resident : %-14s", fn_80367C70(info[8]));
        fn_80369160(arg0, arg3[0] + arg3[2] + 0xA, arg3[1], lbl_805709D4, lbl_805709D8, info);
    }
#undef PRINT
}

void fn_80369160(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,void *arg5) {
 f32 fn_80381588(u32);
 f32 fn_80381560(s32);
 void fn_80362BB0(void*);
 void fn_803629C0(void*,s32);
 void fn_80362428(void*,s32,s32);
 
 TexturedQuadVertex v[4];
 f32 width,height;
 s32 h,w;
 s32 savedFlags;
 s32 mode,flags;
 s32 savedMode;
 void *state;
 width=M2C_FIELD(arg0,f32*,0x218)*fn_80381588(M2C_FIELD(arg5,u32*,12));
 height=M2C_FIELD(arg0,f32*,0x218)*fn_80381588(M2C_FIELD(arg5,u32*,16));
 w=(s32)(width>=256.0f?256.0f:width);
 h=(s32)(height>=256.0f?256.0f:height);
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
 v[0].z=v[1].z=v[2].z=v[3].z=-1.0f;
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
        fn_8039F0F0("[ Page ] %2d / %2d", M2C_FIELD(arg0, s32 *, 0x210) + 1, 5, (f32)x, (f32)y);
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

void fn_80369670(void) {
    M2C_UNK fn_8039BB6C(M2C_UNK);
    fn_8039BB6C(0);
}

s32 fn_80369678(void) {
    fn_80369670();
    return 1;
}

void *fn_8036981C(void *arg0, s32 arg1);
void fn_80369898(void);
void fn_8036989C(void);
void fn_8035F48C();
void fn_8035DF74();
void fn_8035DF6C();
void *lbl_80438C20[8] = { 0, 0, (void *)fn_8036981C, (void *)fn_80369898, (void *)fn_8036989C, (void *)fn_8035F48C, (void *)fn_8035DF74, (void *)fn_8035DF6C };

s32 fn_8036969C(void) {
    return 1;
}

void *fn_803696A4(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_803698A0(void *, u8 *);

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_80438C20;
    fn_803698A0(arg0, (u8 *)lbl_80438C20);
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
    s32 state;

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_80438C20;
    fn_803698A0(arg0, (u8 *)lbl_80438C20);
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

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_80438C20;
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

typedef struct { f32 a[4]; f32 b[4]; f32 c[4]; } Colors698A0;
void fn_803698A0(void *arg0, u8 *arg1);
void fn_80369938(void *arg0, const f32 *arg1, const f32 *arg2);

void fn_803699FC(void *arg0, const f32 *arg1);

s32 fn_80369A9C(void *arg0, void *arg1);

void fn_80369B04(s32 arg0, s32 arg1);

void fn_80369B0C(s32 arg0, s32 arg1);

void fn_80369B1C(s32 arg0, s32 arg1);

void fn_80369B24(s32 arg0, s32 arg1);

void fn_80369B34(void *arg0,const void *arg1);

void fn_80369B88(s32 arg0, void *arg1);

void fn_80369BD8(void *arg0,const void *arg1);

void fn_80369C2C(s32 arg0, void *arg1);

M2C_UNK fn_80369C7C(void *arg0, f32 farg0, f32 farg1);

void fn_80369CA4(s32 arg0, f32 *arg1, f32 *arg2);

void fn_80369CFC(s32 arg0, f32 farg0);

void fn_80369D14(s32 arg0);

void fn_80369D1C(s32 arg0, f32 farg0);

void fn_80369D34(s32 arg0);

void fn_80369D3C(void *arg0, s32 arg1);

s32 fn_80369D44(void *arg0);

void fn_80369D4C(const u32 *arg0, s32 arg1, u32 arg2);
void fn_80369DF8(const u32 *arg0, u32 arg1);


void fn_80369E98(void *arg0, s32 arg1);

void fn_80369EA0(void *arg0, s32 arg1, void *arg2);

void fn_80369F88(Struct80369F88 *arg0);
void * fn_8036A04C(void *arg0, s32 arg1);

void * fn_8036A0EC(void *arg0, s32 arg1);

void fn_8036A168(void);

void fn_8036A16C(void);

void fn_8036A170(void *arg0);

void fn_8036A1C0(void *arg0, f32 farg0);

f32 fn_8036A1C8(void *arg0);

EsabPool * fn_8036A1D0(EsabPool *arg0, s32 arg1, s32 arg2);

void * fn_8036A2AC(void *arg0, s32 arg1);

s32 fn_8036A358(void *arg0);

s32 fn_8036A3C8(void *arg0);

static inline void clearHashBuckets(s32 *table) {
    s32 i;

    for (i = 0; i < 32; i++) {
        table[i] = 0;
    }
}

void fn_8036A41C(void);

void fn_8036A4F0(void);

M2C_UNK fn_8036A57C(s32 arg0, s32 arg1);

void fn_8036A5C0(s32 arg0, void *arg1, u32 *arg2);

void * fn_8036A790(void *arg0);

void * fn_8036A7EC(void *arg0, void *arg1);

void * fn_8036A87C(void *arg0, void *arg1, u32 arg2);

void * fn_8036A918(void *arg0, void *arg1, s32 arg2);

void * fn_8036A9B4(void *arg0, void *arg1, u32 arg2, s32 arg3);


void * fn_8036AA5C(void *arg0, s32 arg1);

void fn_8036AAC8(s32 arg0);

s32 fn_8036AB14(void *arg0);

void fn_8036AB70(void *arg0);

s32 fn_8036ABB4(void *arg0);

void fn_8036ABC8(void *arg0);

s32 fn_8036AC24(void *arg0);

s32 fn_8036AC38(void *arg0);


void fn_8036ACC8(void *arg0);

s32 fn_8036AD0C(void *arg0);

M2C_UNK fn_8036AD20(s32 arg0);

s32 fn_8036AD64(s32 arg0);

M2C_UNK fn_8036ADDC(s32 arg0);

s32 fn_8036AE20(void *arg0);

void fn_8036AE34(void *arg0, void *arg1, u32 arg2, s32 arg3);

void fn_8036AE90(void *arg0, void *arg1);
void fn_8036AEF4(void *arg0, u32 arg1);

void fn_8036AF20(void *arg0, s32 arg1);

void fn_8036AF2C(void *arg0, s32 arg1);

void fn_8036AF3C(void *arg0, f32 arg1);

void fn_8036AF68(void *arg0, f32 farg0);

f32 fn_8036AF70(void *arg0);

f32 fn_8036AF8C(void *arg0);

s32 fn_8036AFA8(void *arg0, s32 arg1, void *arg2, s32 arg3);

s32 fn_8036AFC8(void *arg0);

s32 fn_8036AFF0(s32 arg0, u8 *arg1, s32 arg2);

s32 fn_8036B098(void *arg0, s32 arg1);

s32 fn_8036B10C(void *arg0, s32 arg1, s32 arg2);

s32 fn_8036B194(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

u8 * fn_8036B1F4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8036B2A0(void *arg0, f32 farg0, f32 farg1);

void fn_8036B2B4(void *arg0, s32 arg1, f32 arg2, f32 arg3);
void fn_8036B2D8(void *arg0, f32 *arg1, f32 *arg2);

void fn_8036B2EC(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);

void fn_8036B320(void *arg0, u32 arg1, f32 farg0, f64 farg1);

void fn_8036B394(void *arg0, f32 arg1, f64 arg2);

void fn_8036B39C(void *arg0, f64 arg1);


void fn_8036B3BC(void *arg0);

s32 fn_8036B3F4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

void * fn_8036B608(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8036B730(void *arg0);

s32 fn_8036B788(void *arg0);

s32 fn_8036B7C0(void *arg0);

s32 fn_8036B7F8(void *arg0);

s32 fn_8036B830(void *arg0, s32 arg1, s32 arg2);

s32 fn_8036B878(void *arg0, s32 arg1);

void fn_8036B8D0(void *arg0, s32 arg1);

s32 fn_8036B8D8(void *arg0);

s32 fn_8036B8E0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036B998(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036BA48(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036BAF8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036BBC0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_8036BC70(void *arg0, M2C_UNK *arg1);

s32 fn_8036BD48(void *arg0, s32 arg1, s32 arg2);

#pragma push
void fn_8036BE20(void *arg0);
#pragma push
void fn_8036BEC0(void *arg0);

s32 fn_8036BF48(void *arg0);
s32 fn_8036C174(void *arg0, void *arg1);

s32 fn_8036C18C(void *arg0, void *arg1);

void fn_8036C1D0(void);

void fn_8036C1D4(void);

s32 fn_8036C1D8(void);

s32 fn_8036C1E8(void);

s32 fn_8036C228(s32 arg0);

#pragma cplusplus on
extern "C" s32 fn_8036C2AC(void);
#pragma cplusplus reset

s32 fn_8036C318(void);

s32 fn_8036C368(void);

s32 fn_8036C3A0(void);

void fn_8036C3AC(void);

void fn_8036C3C4(void);

extern u8 lbl_80439260[];
void fn_8036C51C(void *);
s32 fn_8036C840(void *);
void * fn_8036C3C8(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_8036C40C(void *arg0,s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8036C51C(void *arg0);
#pragma cplusplus reset

void fn_8036C5EC(void *arg0, void *arg1);

void fn_8036C640(ListOwner *owner, ListNode *node);

void * fn_8036C6AC(void *arg0, void *arg1);

void * fn_8036C778(void *arg0, s32 arg1);

void fn_8036C820(void *arg0, s32 arg1);

s32 fn_8036C840(void *arg0);

#pragma cplusplus on
extern "C" void * fn_8036C860(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset

void * fn_8036C9D0(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_8035F3D4(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void * fn_8036CA94(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_8036CB40(void);

void fn_8036CB44(void);

void * fn_8036CB48(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

M2C_UNK fn_8036CD14(ListObj *arg0, s32 arg1);

s32 fn_8036CDEC(void *arg0,void *arg1);
void fn_8036D040(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" s32 fn_8036D058(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus off
#pragma pop
s32 fn_8036D154(void *arg0, s32 arg1);

void fn_8036D1E4(u32 *arg0, const u32 *arg1);

s32 fn_8036D230(void *arg0, void *arg1, s32 arg2);

s32 fn_8036D2D0(s32 arg0, M2C_UNK *arg1, s32 arg2);

void fn_8036D4B0(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

#pragma cplusplus on
extern "C" s32 fn_8036D508(void *arg0, void *arg1, s32 arg2, void *arg3);
#pragma cplusplus reset

void fn_8036D658(void *arg0, void *arg1, void *arg2);

s32 fn_8036D664(void *arg0,s32 arg1);

s32 fn_8036D7F0(const f32 *arg0, s32 arg1, s32 arg2);

s32 fn_8036D84C(void *arg0,s32 arg1);

s32 fn_8036DAF8(const s32 *arg0, s32 arg1);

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
extern "C" s32 fn_8036DB68(const s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0);
#pragma cplusplus off

s32 fn_8036E17C(void *arg0,s32 arg1);

void fn_8036E288(void);

void fn_8036E29C(void);

s32 fn_8036E2B0(void);

s32 fn_8036E3A4(void);

s32 fn_8036E3F8(s32 arg0, s32 arg1);
void fn_8036E4CC(void);

s32 fn_8036E4D0(void *arg0, s32 arg1);

s32 fn_8036E564(void *arg0);

s32 fn_8036E5F0(s32 arg0, s32 arg1);

s32 fn_8036E624(s32 arg0);

s32 fn_8036E664(s32 arg0);

s32 fn_8036E6B8(s32 arg0);

s32 fn_8036E6F8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8036E734(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8036E770(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036E7B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036E7F8(void *arg0, u32 arg1, f32 arg2);

s32 fn_8036E890(void *arg0, s32 arg1, u32 arg2, f32 arg3);

void fn_8036E93C(s32 arg0);

void fn_8036E948(void);

void fn_8036E950(void);

void fn_8036E954(void);

void fn_8036E958(void);

void fn_8036E95C(void);

void fn_8036E960(void *arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i);

void * fn_8036E988(void *arg0);

void * fn_8036E9F8(void *arg0, s32 arg1);

void * fn_8036EB2C(void *arg0, s32 arg1);

void fn_8036EB84(void);

void fn_8036EB88(void);

void fn_8036EB8C(void *arg0, f32 *arg1, f32 *arg2);

f32 fn_8036EBA0(void *arg0);

f32 fn_8036EBA8(void *arg0);

void fn_8036EBB0(void *arg0, s32 arg1);

s32 fn_8036EC20(void *arg0);

f32 fn_8036EC88(void *arg0);

void fn_8036ECA4(void *arg0, f32 farg0, f32 farg1);

void fn_8036ECB0(void *arg0, f32 *arg1, f32 *arg2);

void fn_8036ECC4(void *arg0, f32 farg0, f32 farg1);

void fn_8036ECD0(void *arg0, f32 *arg1, f32 *arg2);

void fn_8036ECE4(void *arg0, f32 farg0, f32 farg1);

void fn_8036ECF0(void *arg0, f32 *arg1, f32 *arg2);

void fn_8036ED04(void *arg0, f32 farg0, f32 farg1);

void fn_8036ED10(void *arg0, f32 *arg1, f32 *arg2);

void fn_8036ED24(void *arg0, f32 farg0);

f32 fn_8036ED2C(void *arg0);

void fn_8036ED34(void *arg0, f32 farg0);

f32 fn_8036ED3C(void *arg0);

void fn_8036ED44(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8036ED78(void *arg0, void *arg1, void *arg2);

s32 fn_8036ED9C(s32 arg0,s32 arg1,s32 arg2,f32 *outX,f32 *outY);

void fn_8036EEEC(s32 arg0, s32 arg1, s32 arg2, f32 *arg3);

s32 fn_8036EF40(void *arg0, f32 farg0);

M2C_UNK fn_8036F064(void *arg0, u8 *arg1);

void fn_8036F130(void *arg0, f32 *arg1);

void fn_8036F1D4(void *arg0);

s32 fn_8036F290(void *arg0, void *arg1, s32 arg2);

void fn_8036F4A4(void *arg0, u8 *arg1);
void * fn_8036F4F4(void *arg0, s32 arg1);


void * fn_8036F594(void *arg0, s32 arg1);

void fn_8036F610(void);

void fn_8036F614(void);

f32 fn_8036F618(void *arg0);

void * fn_8036F634(void *arg0, s32 arg1);

void * fn_8036F6F4(void *arg0, s32 arg1);

void fn_8036F778(void);

void fn_8036F77C(void *arg0, s32 arg1, s32 arg2);

f32 fn_8036F7A4(void *arg0);

void fn_8036F7C0(s32 arg0);

extern u8 lbl_804392E0[];

void fn_8036F7C8(s32 arg0, s32 arg1);

void fn_8036F810(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

void fn_8036F878(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2);

s32 fn_8036F910(s32 arg0, s32 arg1);

s32 fn_8036F914(s32 arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8036F91C(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

void fn_8036F984(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2);

void fn_8036FA1C(s32 arg0, s32 arg1, s32 arg2);

void fn_8036FA74(void *arg0, s32 arg1, void *arg2, s32 arg3, f32 weight, f32 blend);

void fn_8036FA80(s32 arg0, s32 arg1, s32 arg2, f32 weight);

s32 fn_8036FA90(void *arg0, s32 arg1);

void fn_8039762C(void *);
s32 fn_80397640(void *, s32);
void fn_8036FAFC(void *arg0, void *arg1);
void * fn_8036FBC0(void *arg0);

void * fn_8036FC04(void *arg0, s32 arg1, s32 arg2);

void * fn_8036FC64(void *arg0, s32 arg1);

void fn_8036FCF8(void);

void fn_8036FCFC(void);

s32 fn_8036FD00(void *arg0);

void fn_8036FD1C(void *arg0, s32 arg1);

f32 fn_8036FD5C(void *arg0);

f32 fn_8036FD7C(void *arg0, s32 arg1);

f32 fn_8036FD98(void *arg0);

f32 fn_8036FDB8(void *arg0, s32 arg1);

void fn_8036FDD4(void *arg0, f32 farg0);

s32 fn_8036FDE4(void *arg0);

s32 fn_8036FE6C(void *arg0, s32 arg1);

void fn_8036FEC8(s32 arg0);

void fn_8036FED0(s32 arg0);

s32 fn_8036FED8(void *arg0,s32 arg1);
#pragma dummy
void fn_80370024(void *arg0, void *arg1, f32 farg0);

#pragma push
void fn_803700CC(void *arg0, void *arg1, s32 arg2, f32 farg0);

void fn_80370188(void);

void fn_8037027C(void);

PoolNode * fn_80370348(u32 arg0);

void fn_803703D0(PoolNode *node);

u16 fn_8037047C(s32 arg0);

s32 fn_803704CC(s32 arg0);

void fn_80370504(void);

M2C_UNK fn_80370550(void);

void fn_8037059C(void);

void fn_803705A8(void);

void fn_803705B4(void);

#pragma cplusplus on
extern "C" void *fn_80370CB8(void *, s32);
extern "C" s32 fn_803A0718(void *);
extern "C" void fn_80370928(void *);
extern "C" u8 lbl_80439320[];
extern "C" void * fn_803705F4(void *arg0, s32 arg1, s32 arg2);
extern "C" void * fn_8037074C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void *fn_8037CF7C(s32,s32);
extern "C" M2C_UNK fn_8037D2CC(s32,s32,s32);
extern "C" s32 fn_803A05B4(void *,void *);
extern "C" M2C_UNK fn_80370814(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
void fn_80370928(void *arg0);

void fn_80370960(void *arg0);

#pragma cplusplus on
extern "C" void * fn_803709B8(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void * fn_80370B34(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void * fn_80370CB8(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void * fn_80370E24(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_80370ED0(void *arg0, s32 arg1);

void fn_80370F10(void);

void fn_80370F14(void);

s32 fn_80370F18(void);

void fn_80370F30(void);

s32 fn_80370F34(void);

s32 fn_80370F80(s32 arg0);

s32 fn_80370FD8(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus off
static inline u32 SwapU32_80370FFC(u32 x) { return ((x>>24)|((x>>8)&0xFF00))|((x<<24)|((x<<8)&0xFF0000)); }
#pragma push
void * fn_80370FFC(void *arg0,void *arg1,s32 arg2);
#pragma cplusplus on
#pragma cplusplus off
#pragma pop
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern "C" void * fn_8037139C(void *arg0,void **arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void * fn_8037158C(void *arg0,void *arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void * fn_803717DC(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_803718D8(void *arg0);

void fn_80371918(void);

void fn_8037191C(void);

void fn_80371920(void *arg0);

void fn_8037195C(void *arg0);

void fn_80371988(void *arg0, void *arg1);

void fn_80371B44(void *arg0, void *arg1);

void fn_80371D00(void *arg0, void *arg1);

void fn_80371EA0(void *arg0, s32 arg1, s32 arg2);

f32 fn_80371EA4(f32 farg0, f32 farg1, f32 farg2);

f32 fn_80371EB4(void *arg0);

void fn_80371EB8(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void fn_80371F58(void *arg0, void *arg1);

void fn_80371F68(void *arg0, s32 arg1, s32 arg2);

void fn_80371FB8(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_8037204C(s32 *arg0, u32 *arg1, u32 arg2);



s32 fn_80372128(void *arg0);

s32 fn_80372184(void *arg0);

s32 fn_803721C4(void *arg0);

s32 fn_80372228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5, f32 *arg6);

s32 fn_803723F0(void);

s32 fn_80372400(void);

s32 fn_80372408(void);

s32 fn_80372410(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_8036A57C(s32, s32);
extern "C" s32 fn_803724A4(void);
#pragma cplusplus reset

void * fn_80372504(void *arg0, s32 arg1, s32 arg2);

void * fn_8037253C(void *arg0, s32 arg1);

void * fn_803725D0(void *arg0, s32 arg1);

void fn_803725F0(s32 arg0, s32 arg1);

s32 fn_803725FC(void *arg0);

void fn_80372610(void);

void fn_8037264C(void);

s32 fn_80372650(const s32 *arg0);
s32 fn_803726DC(void *arg0,s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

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
extern "C" s32 fn_80372BF0(void);
#pragma cplusplus reset

void fn_80372D98(s32 arg0);

s32 fn_80372DA8(void);

s32 fn_80372E6C(void);

s32 fn_80372EC8(void);

void fn_80372EEC(const Color4f *arg0);

s32 fn_80372EF0(void);

s32 fn_80372F00(s32 arg0);

void fn_80372F2C(s32 arg0);

s32 fn_80372F34(s32 arg0);

void fn_80372F94(void);

void * fn_80372FA8(void);

void * fn_80372FB4(void);

f32 fn_80372FC0(void);

s32 fn_80372FCC(void);

f32 fn_80372FDC(void);

f32 fn_80372FEC(void);

s32 fn_80372FFC(void);

void fn_8037300C(f32 arg0);

void fn_80373044(f32 arg0);

void fn_8037307C(s32 arg0);

void fn_803730B8(s32 arg0);

s32 fn_803730C8(void *arg0,void *arg1,s32 arg2,s32 arg3);

void fn_80373240(void);
void fn_80373368(s32 arg0, s32 arg1);

void fn_803733D0(s32 arg0, s32 arg1);

void fn_80354900(u64);
s32 fn_8035F774(s32 *);
void *fn_80375028(s32 *);
extern PendingEntry lbl_8050D938[0x200];
extern s32 lbl_80570A50;
void * fn_8037343C(void *arg);

void fn_80373558(void);

void fn_803735D4(void);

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

s32 fn_80373770(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" s32 fn_80373838(void);
#pragma cplusplus reset

s32 fn_803738AC(void);

s32 fn_803738B4(void);

void fn_80373900(void);

void * fn_80373918(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" void * fn_80373A10(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_80373AEC(void *arg0, s32 arg1);

void fn_80373B0C(s32 arg0, s32 arg1);

void fn_80373B18(s32 arg0, s32 arg1);

s32 fn_80373B24(s32 arg0, s32 arg1);

s32 fn_80373BCC(u32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);

void * fn_80373D78(void *arg0, void *arg1, s32 arg2);

void fn_80373FB8(ChainObj *arg0);

void fn_8037404C(void *arg0);

s32 fn_803740B8(ChainObj *arg0);
#pragma pop

s32 fn_803740C0(ChainObj *arg0);

s32 fn_8037413C(void *arg0, s32 arg1, s32 arg2);

s32 fn_80374204(void *arg0,void *arg1,void *arg2);

s32 fn_80374378(void *arg0);

void fn_803744A8(void *arg0);

s32 fn_803744B8(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_803744FC(void *arg0, void *arg1);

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
void * fn_803745D0(void *arg0, void *arg1, s32 arg2, s32 arg3);

extern "C" void * fn_8037486C(void *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7);

extern "C" void * fn_80374CF4(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_80374E1C(s32 arg0, s32 arg1);

M2C_UNK fn_80374E8C(s32 arg0, s32 arg1);

s32 fn_80374F9C(const s32 *arg0);

s32 fn_80374FE0(void *arg0);

void * fn_80375028(s32 *arg0);

void * fn_803750B8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80375144(void *arg0, void *arg1, s32 arg2);

void * fn_803751E4(void *arg0, s32 arg1);

s32 fn_80375250(void *arg0);

s32 fn_803752B0(void *arg0);

s32 fn_80375474(void);

s32 fn_8037547C(void *arg0);

s32 fn_80375530(void *arg0);

s32 fn_803755E0(void *arg0);

s32 fn_8037571C(void);

s32 fn_80375724(void *arg0);

s32 fn_803758C0(void *arg0);

s32 fn_80375A10(void);

#pragma cplusplus on
extern "C" void fn_80375A18(ObjVt18 *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_80375A28(Obj *arg0);
#pragma cplusplus reset

s32 fn_80375A38(void *arg0);

s32 fn_80375B8C(void);

s32 fn_80375B94(Init75B94 *arg0,s32 arg1);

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
extern "C" void fn_80375DD0(void);
#pragma cplusplus reset

void fn_80375E78(void);

s32 fn_80375EA0(void);

void fn_80375EB0(void);

void fn_80375EC0(void);

s32 fn_80375ED8(void);

s32 fn_80375EE0(void);

void fn_80375EE8(void *arg0, s32 arg1);

void * fn_80375F08(void *arg0);

void * fn_80375F40(void *arg0, s32 arg1);

void fn_80375FD8(void *arg0);

s32 fn_80376020(void *arg0, s32 arg1);

void fn_80376098(void *arg0, void *arg1);

s32 fn_803760F0(void);

void fn_803760F8(void);

void * fn_80376110(void *arg0, s32 arg1, s32 arg2, void *arg3);

void * fn_803762A4(void *arg0, s32 arg1);

void fn_8037638C(void *arg0);
s32 fn_803763C0(void *arg0);

void fn_803763D4(void *arg0);

void fn_80376478(void *arg0, u32 arg1);

void fn_803764B0(u32 *arg0,void *fmt,...);

void fn_803765CC(u32 *arg0,s32 arg1,void *fmt,...);

M2C_UNK fn_803766E8(void *arg0, void *arg1, s32 arg2);

void fn_803767E8(void *arg0, void *arg1);

s32 fn_803767F0(void *arg0, void *arg1);

s32 fn_8037686C(const CollSphere *arg0, const CollCapsule *arg1);

s32 fn_80376954(const f32 *arg0, const f32 *arg1);

s32 fn_80376CE4(f32 *arg0,f32 *arg1);

s32 fn_80376F40(CollVec4 *arg0, CollSphere *arg1);

#pragma cplusplus on
extern "C" s32 fn_80377264(CollVec4 *arg0, CollCapsule *arg1);
#pragma cplusplus reset

void fn_8037771C(s32 arg0, s32 arg1);

f32 fn_80377728(const void *arg0, const void *arg1);

f32 fn_8037775C(const void *arg0, const void *arg1);

#pragma push
#pragma cplusplus on
#pragma inline all
#pragma inline_max_size 1000
#pragma always_inline on
static inline f32 DeltaLenSq2(const void *a, const void *b, f32 *delta) {
 const f32 *p=(const f32*)a,*q=(const f32*)b;
 f32 y=p[1]-q[1];
 f32 x=p[0]-q[0];
 f32 z=p[2]-q[2];
 delta[1]=y; delta[0]=x; delta[2]=z;
 return delta[2]*delta[2]+(delta[0]*delta[0]+delta[1]*delta[1]);
}
#pragma push
#pragma cplusplus on
#pragma inline all
extern "C" f32 fn_80377790(const f32 *p,const f32 *q,f32 *arg2);
#pragma pop
#pragma pop

f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out);

f32 fn_80377A4C(const f32 *arg0, f32 *arg1, f32 *arg2);
f32 fn_80377B68(f32 *arg0, f32 *arg1, f32 *arg2);

f32 fn_80377D60(s32 out0, s32 out1, void *line0, void *line1);

void fn_8037860C(s32 arg0, s32 arg1);

void fn_80378670(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3);

void fn_803786D4(void *arg0, s32 arg1, s32 arg2);

f32 fn_8037872C(const void *arg0, const void *arg1);

f32 fn_803787CC(void *arg0, void *arg1, void *arg2);

M2C_UNK fn_80378884(void *arg0, void *arg1);

s32 fn_803788CC(void *p0, void *p1);

s32 fn_80378D00(void *p0, void *p1, f32 *p2);


void fn_803793C8(void *arg0, const void *arg1, const void *arg2, const void *arg3);

s32 fn_80379434(const f32 *arg0, const f32 *arg1);
f32 fn_803796EC(const void *arg0, const void *arg1);

void * fn_80379718(void *arg0, void *arg1);

void * fn_803797E4(void *arg0, s32 arg1);

M2C_UNK fn_80379844(void *arg0, s32 arg1);

void fn_803798E0(s32 *arg0);

u32 fn_803798EC(u8 *arg0);

s32 fn_80379958(void *arg0);

s32 fn_803799B4(void *arg0);

s32 fn_80379A14(s32 *arg0, s32 *arg1);

void fn_80379A38(s32 *arg0, s32 arg1);

void fn_80379AF8(void *arg0);

void fn_80379B44(void *arg0, s32 arg1);

void fn_80379B4C(void *arg0, s32 arg1);

s32 fn_80379B54(void *arg0);

s32 fn_80379B5C(void *arg0);

s32 fn_80379B64(void *arg0);

s32 fn_80379B6C(void);

void fn_80379B74(s32 arg0);

void fn_80379B84(s32 arg0);

void fn_80379B90(s32 arg0);

void fn_80379BA0(s32 arg0);

void fn_80379BCC(char *arg0, s32 arg1);

M2C_UNK fn_80379C6C(void *fmt, ...);

M2C_UNK fn_80379D08(void *fmt, ...);

M2C_UNK fn_80379DBC(void *fmt, ...);

M2C_UNK fn_80379EB8(void *fmt, ...);

s32 fn_80379FB4(void *arg0, u8 *arg1, u32 arg2);



s32 fn_8037A088(void *arg0);

void * fn_8037A0D0(void *arg0,char *arg1,s32 arg2,s32 arg3);

#pragma cplusplus on
extern "C" void * fn_8037A2E0(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_8037A394(void *arg0);

s32 fn_8037A3D8(s32 *arg0);

s32 fn_8037A3FC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037A420(s32 *arg0);

s32 fn_8037A444(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037A468(void **arg0);

void * fn_8037A490(void *arg0, s32 arg1, s32 arg2);
M2C_UNK fn_8037A5AC(void *arg0, s32 arg1);

s32 fn_8037A67C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_8037A748(void *arg0);

s32 fn_8037A75C(void *arg0);

s32 fn_8037A7E4(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_8037A844(void *arg0);
#pragma cplusplus reset

s32 fn_8037A984(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_8037AA3C(void *arg0, s32 arg1);

s32 fn_8037AA84(s32 *arg0);

#pragma push
#pragma cplusplus on
extern "C" s32 fn_8037ABB4(void *arg0);
extern "C" s32 fn_8037AE48(void *arg0);

#pragma cplusplus reset
#pragma pop

s32 fn_8037B180(void *arg0);
s32 fn_8037B410(void *arg0);
#pragma pop
s32 fn_8037B51C(s32 *arg0);

#pragma cplusplus on
extern "C" s32 fn_8037A984(void*,void*,s32,s32,s32,s32);
extern "C" s32 fn_8037AA3C(void*,s32);
extern "C" M2C_UNK fn_80379EB8(void*,...);
extern "C" void *fn_8037CF7C(s32,s32);
extern "C" s32 fn_8037D2CC(s32,s32,s32);
extern "C" void fn_8037D0E8(s32,s32);
#pragma cplusplus off
s32 fn_8037B64C(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_8037B8E0(void *arg0);
#pragma cplusplus off
s32 fn_8037BC18(void *arg0);

M2C_UNK fn_8037BD24(s32 arg0);

M2C_UNK fn_8037BDA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037BE24(s32 arg0);

s32 fn_8037BED4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037BF84(void);

s32 fn_8037BF8C(void);

#pragma cplusplus on
extern "C" s32 fn_8037BFF0(void);
#pragma cplusplus reset

s32 fn_8037C058(void);

s32 fn_8037C0A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037C108(s32 arg0);

s32 fn_8037C158(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8037C1B8(s32 arg0);

void * fn_8037C208(void *arg0);

void * fn_8037C248(void *arg0, s32 arg1);

s32 fn_8037C320(s32 arg0);

#pragma cplusplus on
extern "C" s32 fn_8037C364(void *arg0);

#pragma cplusplus reset

s32 fn_8037C3D0(s32 arg0, s32 arg1);

void fn_8037C460(void *arg0, void *arg1);

void fn_8037C47C(void *arg0, void *arg1);

void fn_8037C4C8(u8 *dst, const char *src);

void fn_8037C520(void *arg0, u8 *dst, char *src);

s32 fn_8037C52C(s32 arg0, s32 name, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8037C8E0(s32 arg0, s32 arg1);

s32 fn_8037CA3C(void *arg0, s32 arg1);

void fn_8037CAE8(char *dst, char *path, char *tail, s32 absolute);

s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3);


void fn_8037CE98(void);

void fn_8037CEA4(void);

void fn_8037CEB0(void);

u32 fn_8037CEBC(u8 *arg0, u32 arg1, u32 arg2, u8 arg3);

void fn_8037CF54(s32 arg0);

void fn_8037CF5C(s8 arg0, s8 arg1);

void fn_8037CF68(s32 arg0);

void * fn_8037CF7C(s32 arg0, s32 arg1);
void * fn_8037D034(s32 arg0, s32 arg1, s32 arg2);

void fn_8037D0E8(s32 arg0, s32 arg1);

void fn_8037D174(void *arg0, s32 arg1);

s32 fn_8037D184(void *arg0, s32 arg1);

void fn_8037D194(void *arg0, s32 arg1);

void fn_8037D1A4(void *arg0, s32 arg1);

void * fn_8037D1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8037D26C(void *arg0, s32 arg1);

#pragma push
M2C_UNK fn_8037D2CC(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK fn_8037D388(s32 arg0, s32 arg1, s32 arg2);
void fn_8037D40C(void *arg0, s32 *arg1, s32 arg2);

void fn_8037D48C(void *arg0, s32 arg1);

void fn_8037D4A0(void *arg0, s32 arg1);

void fn_8037D4B4(void *arg0, s32 arg1);

void * fn_8037D4C8(s32 *arg0, s32 arg1);

s32 fn_8037D510(s32 arg0, s32 arg1, s32 arg2, s32 name);
void * fn_8037D63C(s32 arg0,s32 size,s32 tag);

void fn_8037D88C(s32 arg0, s32 arg1);

M2C_UNK fn_8037DAC4(void *arg0, s32 arg1);

s32 fn_8037DB84(void *arg0, s32 arg1);

s32 fn_8037DC10(void *arg0, s32 arg1);

s32 fn_8037DC98(s32 arg0, s32 arg1);

M2C_UNK fn_8037DD20(s32 arg0, void *arg1, s32 arg2);


s32 fn_8037DDEC(s32 arg0, s32 arg1);

s32 fn_8037DE20(s32 arg0, s32 arg1);

s32 fn_8037DE54(s32 arg0, s32 arg1);

s32 fn_8037DE9C(void *arg0, s32 arg1);

void * fn_8037DF48(s32 arg0, s32 arg1, s32 arg2);

void fn_8037DFEC(s32 arg0, s32 arg1);


f32 fn_8037E0B4(void *arg0, f32 farg0);

void fn_8037E0EC(f32 *dst, const f32 *src, f32 x, f32 y);

f32 * fn_8037E240(f32 *arg0);
void * fn_8037E2BC(void *arg0);

void * fn_8037E314(void *arg0, s32 arg1, s32 arg2);

void * fn_8037E394(void *arg0, s32 arg1);

void fn_8037E42C(void *arg0);

s32 fn_8037E458(void *arg0, s32 arg1, s32 arg2);
#pragma dummy

f32 fn_8037E5C4(f32 arg0, f32 arg1, f32 arg2);

void fn_8037E640(void *arg0, void *arg1, void *arg2, void *arg3);

void fn_8037E794(void *arg0, void *arg1, void *arg2, void *arg3);

void fn_8037E858(void *arg0, void *arg1, void *arg2, void *arg3);

void fn_8037E91C(void *arg0, void *arg1, void *arg2);

void fn_8037E968(void *arg0, void *arg1, void *arg2);

void fn_8037E9B4(void *arg0);

void fn_8037EB04(void *,f32 *,f32 *,f32 *,f32);
void fn_8037EAF8(void *arg0, void *arg1, f32 t);

void fn_8037EB04(void *arg0,f32 *arg1,f32 *arg2,f32 *arg3,f32 t);
void fn_8037ED84(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 arg_sp8);

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

u32 fn_8037EF34(u32 arg0);

void * fn_8037EF38(void *arg0,u32 arg1);
#pragma cplusplus on
#pragma cplusplus reset

void * fn_8037F1A8(void *arg0, s32 arg1);

s32 fn_8037F260(void *arg0);
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
u64 fn_8037F52C(void *arg0, s32 arg1, u64 mask);

void fn_8037F57C(void *arg0);

u64 fn_8037F598(void *arg0);

f32 fn_8037F63C(s32 arg0, s16 arg1);

void fn_8037F6C8(void *arg0, s32 arg1);

s16 fn_8037F71C(s32 arg0);

s16 fn_8037F754(s32 arg0);

f32 fn_8037F78C(s32 arg0);

f32 fn_8037F7C4(s32 arg0);

s32 fn_8037F7FC(void *arg0, s32 arg1);

s32 fn_8037F864(void *arg0, s32 arg1);

s32 fn_8037F874(void *arg0);

s32 fn_8037F8BC(void *arg0, s32 arg1);

s64 fn_8037F8F8(void *arg0);

s16 fn_8037F914(void *arg0, s32 arg1);

void fn_8037F934(void *arg0, f32 *arg1, f32 *arg2);

s32 fn_8037F958(void *arg0);

u8 fn_8037F970(void *arg0);

void fn_8037F988(void *arg0, s32 arg1, s32 arg2);

s32 fn_8037F9A0(void *arg0);

void fn_8037F9B8(void *arg0, s32 arg1);

s32 fn_8037F9D0(void);

s32 fn_8037F9D8(void);

#pragma cplusplus on
extern "C" s32 fn_8037FA3C(void);
#pragma cplusplus reset

s32 fn_8037FAA4(void);

void * fn_8037FAEC(s32 arg0);

s32 fn_8037FB50(s32 arg0);

void fn_8037FB80(void);

s32 fn_8037FB84(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);

s32 fn_8037FD54(void *arg0);

void * fn_8037FE2C(void *arg0, s32 arg1);
s32 fn_8037FF10(s32 arg0);
#pragma pop

#pragma pop

void * fn_8038059C(void *arg0);

void * fn_8038064C(void *arg0, s32 arg1);

s32 fn_8038068C(void *arg0);

void fn_80380920(void *arg0);

void fn_80380E48(void *arg0);

void fn_80380F88(void *arg0, s32 arg1, s32 arg2);

void * fn_80380FF4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void * fn_8038132C(void *arg0, s32 arg1);

void * fn_803813EC(void *arg0);

void fn_80381440(s32 arg0);

void fn_80381444(void *arg0, s32 arg1);

void fn_80381448(void);

void fn_803A0434(void);
extern u8 lbl_8055B6A0[65536];
extern u8 lbl_8056FAC8[8];
void fn_8038144C(void);

s32 fn_803814AC(void);

void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80381540(void);

s32 fn_80381544(f32 farg0);

void fn_8038155C(void);

f32 fn_80381560(s32 arg0);

f32 fn_80381588(u32 arg0);

void fn_803815AC(void);

void * fn_803815B8(void *arg0);

void * fn_803815FC(void *arg0, s32 arg1);

s32 fn_80381668(void *arg0);

s32 fn_803816E8(void *arg0);

s32 fn_803817AC(void);

s32 fn_803817B4(void *arg0);

s32 fn_80381850(void);

s32 fn_80381858(void *arg0);

s32 fn_80381938(void);

s32 fn_80381940(void);

#pragma cplusplus on
extern "C" void fn_80381948(Obj *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80381958(Obj *arg0);

extern "C" void fn_80381968(ObjVt18 *arg0);

extern "C" void fn_80381978(Obj *arg0);

#pragma cplusplus on
extern "C" void fn_80381988(Obj *arg0);

#pragma cplusplus on
extern "C" void fn_80381998(Obj *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_803819A8(void);

s32 fn_803819B0(void);

f32 fn_803819B8(s32 arg0, s32 arg1);

void fn_80381A0C(f32 *a, f32 *b);

void fn_80381C84(void *arg0, s32 arg1);

void * fn_80381CB4(void *arg0, s32 arg1);

s32 fn_80381D14(void);

void * fn_80381D1C(void *arg0, s32 arg1, s32 arg2);

void fn_80381D88(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80381D8C(void *arg0, s32 arg1);

void fn_80381DF8(void);

s32 fn_80381DFC(void);

void * fn_80381E04(void *arg0);

void * fn_80381E54(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80381EBC(void *arg0);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void fn_80381ED4(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80381EE8(void *arg0, s32 arg1);

extern "C" void fn_80381EFC(void *arg0);

#pragma cplusplus on
extern "C" StreamRef * fn_80381F10(StreamRef *arg0, Stream *arg1, s32 arg2);
#pragma cplusplus on
extern "C" StreamRef * fn_80381FAC(StreamRef *arg0, Stream *arg1);

#pragma cplusplus on
extern "C" s32 fn_80382048(StreamRef *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_803820EC(void);

void * fn_803820F4(void *arg0, s32 arg1);

#pragma push
void * fn_8038215C(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" void *fn_8038224C(void *,s32);
extern "C" void fn_8038255C(void *);
extern "C" void fn_8038239C(void *);
extern "C" s32 fn_803827A4(void *);
extern "C" void fn_803828B0(void *);
extern "C" M2C_UNK OSCancelThread(s32);
extern "C" M2C_UNK fn_8000D744(s32);
extern "C" M2C_UNK fn_8021AAB4(void *,...);
void * fn_8038224C(void *arg0,s32 arg1);
#pragma cplusplus reset

#pragma pop

void fn_80382370(void *arg0);

void fn_8038239C(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);
#pragma push
#pragma cplusplus on
extern "C" void fn_803823E0(void *arg0, s32 arg1);
#pragma pop
#pragma cplusplus off

void fn_80382550(void *arg0);

void fn_80382554(s32 arg0);

void fn_8038255C(void *arg0);

void fn_8038256C(s32 arg0, void *arg1);

void fn_803825F4(s32 arg0, void *arg1);


#pragma cplusplus on
extern "C" void fn_80382704(void *arg0);
#pragma cplusplus reset

void fn_80382794(void *arg0);

s32 fn_803827A4(void *arg0);

s32 fn_803827B0(void *arg0);

void fn_803827BC(void *arg0);

void fn_803827C4(void *arg0);

void fn_80382800(s32 arg0, s32 arg1);

void fn_8038283C(void *arg0);

static inline s32 fn_80382880_flag(void *arg0, s32 mask) {
    return M2C_FIELD(arg0, s32 *, 0x68) & mask;
}

void fn_80382880(void *arg0);
void fn_803828B0(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_8038291C(Obj *arg0);
#pragma cplusplus reset

void fn_80382968(void);

void fn_8038296C(void);

#pragma push
#pragma cplusplus on
extern "C" void fn_80381C84(void *, s32);
extern "C" void *fn_80381E04(void *);
extern "C" void *fn_8037D1B4(void *, s32, s32, s32);
extern "C" void fn_80382554(s32);
extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;
extern "C" s32 fn_8038297C(const PadCopyPair *arg0);
#pragma cplusplus reset
#pragma pop
void * fn_80382AAC(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on
extern "C" s32 fn_80382B34(void);
#pragma pop

u64 fn_80382C3C(void);

u64 fn_80382C50(void);

u64 fn_80382C54(u64 arg0);

void fn_80382C88(void);

void fn_80382D68(s32 arg0, s32 arg1);

void fn_80382DC0(s32 arg0, s32 arg1);

void * fn_80382DEC(s32 arg0);

void fn_80382E20(void *arg0);

void * fn_80382E3C(void *arg0,s32 arg1,void *arg2);

#pragma cplusplus off
s32 fn_80383484(void*,CollVec4*,CollVec4*,f32*);
M2C_UNK fn_80385214(void*,M2C_UNK,s32,s32);
#pragma cplusplus off
s32 fn_80382F54(void *arg0, CollVec4 *arg1);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_80383484(void *arg0,CollVec4 *arg1,CollVec4 *arg2,f32 *arg3);

void * fn_803837CC(void *arg0,s32 arg1,void *arg2);

#pragma push
#pragma cplusplus on
extern "C" s32 fn_803838E4(void *arg0, const s32 *arg1);
#pragma pop

s32 fn_80383AD8(void *arg0);

static inline s32 *fn_80383AF0_next(s32 *entry) {
    s32 next = entry[5];

    return (next != 0) ? entry + next * 4 : NULL;
}

s32 fn_80383AF0(void *arg0, void *arg1, s32 *arg2);

void fn_80383BF0(void *arg0, M2C_UNK arg1);

M2C_UNK fn_80383BFC(s32 arg0_,s32 arg1,s32 arg2_);

void fn_80383D14(void *arg0, M2C_UNK arg1);

void fn_80383D20(void *arg0, s32 arg1);

s32 fn_80383D94(s32 arg0);

void fn_80383E68(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_80383ED4(s32 arg0);

void fn_80383F1C(void *arg0, s32 arg1);

void fn_80383F70(void);

void fn_80383F74(s32 arg0);

M2C_UNK * fn_80383F80(void);

void fn_80383F8C(s32 arg0);

s32 fn_80383F9C(void);

void fn_80383FAC(f32 farg0);

void fn_80383FBC(s32 arg0);

void fn_80383FCC(void *arg0);

#pragma push
#pragma cplusplus on
extern "C" s32 fn_80383FE0(void *arg0, TagSub *arg1, s32 arg2);
#pragma pop

s32 fn_80384414(void *arg0, TagTable *arg1, s32 arg2);

void fn_80384504(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 flags);


void fn_8038464C(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_803846C0(s32 *arg0, void **arg1, void *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7);

s32 fn_80384784(void *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius);
s32 fn_80385214(void *arg0, s32 a1, s32 a2, s32 a3);

s32 fn_803855D0(void *arg0,CollVec4 * arg1,CollVec4 * arg2,f32 *__restrict arg3);



s32 fn_80386198(void);

void fn_803861A0(void);

void fn_803861A4(void);

void fn_80386258(void);

void fn_80386300(void);

void fn_803864E0(const Color4f *arg0);

void fn_80386590(Color4f *arg0);

void fn_803865B8(void);