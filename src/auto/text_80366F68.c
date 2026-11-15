/* Functions from 0x80366F68 to 0x80372610, a part of text_80366F68.c cut where an original source file begins (its data is first in its sections). */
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
struct { u8 *v; } q;
for (i = 0; i < 256; i++, p += 12) {
M2C_FIELD(p, u16 *, 0x14) = i;
M2C_FIELD(p, u16 *, 0x16) = 0;
M2C_FIELD(p, u16 *, 0x18) = 0;
M2C_FIELD(p, Ent66 **, 0x1C) = &pool->ent[i + 1];
}
q.v = arg0;
for (k = 0, j.v = 0; k < 32; k++, j.v += 8, q.v += 12) {
Ent66 *e = &pool->ent[j.v];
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
extern const Colors698A0 lbl_803D8D38; extern const f32 lbl_805756DC; extern const f32 lbl_805756E0;
const u8 *colors=(const u8 *)&lbl_803D8D38;
M2C_FIELD(arg0,s32 *,0)=0x54494C48;M2C_FIELD(arg0,u32 *,4)&=~0x20000000;
fn_80387F80((u8 *)arg0+0x3C);fn_80369D3C(arg0,2);
fn_80369BD8(arg0,(const void *)&lbl_803D8D38);fn_80369B04((s32)arg0,(s32)(colors+0x10));fn_80369B1C((s32)arg0,(s32)(colors+0x20));fn_80369C7C(arg0,lbl_805756DC,lbl_805756E0);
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
void *fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_803914A0(s32,s32);
void fn_80392908(s32);
s32 fn_8036D154(void*,s32);
extern s32 lbl_805709A0;
s32 mgr=lbl_805709A0;
s32 handle;
void *obj;
s32 mode;
if(arg0==0)return 0;
handle=fn_80372F34(0x54);if(!handle)return 0;
fn_8039289C(handle,0x13,(mode=0,arg1&&(mode=2),mode));
fn_803914A0(handle,arg0);
fn_80392908(handle);
M2C_FIELD(mgr,s32*,0x124)=1;
M2C_FIELD(handle,s32*,0x48)=M2C_FIELD(mgr,s32*,0x120);
M2C_FIELD(handle,s32*,0x50)=0;
M2C_FIELD(handle,s32*,0x4C)=M2C_FIELD(mgr,s32*,0x20);
obj=fn_80362AA4(mgr,7,2);if((s32)obj==0)return 0;
M2C_FIELD(M2C_FIELD(obj,void**,8),void**,4)=fn_8036D154;
M2C_FIELD(M2C_FIELD(obj,void**,8),s32*,0)=handle;
return 1;}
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
void fn_80372610(void);
#pragma dont_inline reset

void fn_8037264C(void);

#pragma opt_common_subs off
s32 fn_80372650(const s32 *arg0);
#pragma opt_common_subs reset
#pragma opt_common_subs off
s32 fn_803726DC(void *arg0,s32 arg1);
#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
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
extern "C" s32 fn_80372BF0(void);
#pragma dont_inline on
#pragma cplusplus reset

void fn_80372D98(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_80372DA8(void);
#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_80372E6C(void);
#pragma dont_inline off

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

#pragma push
#pragma dont_inline on
s32 fn_803730C8(void *arg0,void *arg1,s32 arg2,s32 arg3);
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80373240(void);
#pragma pop
void fn_80373368(s32 arg0, s32 arg1);

void fn_803733D0(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_80354900(u64);
s32 fn_8035F774(s32 *);
void *fn_80375028(s32 *);
extern PendingEntry lbl_8050D938[0x200];
extern s32 lbl_80570A50;
void * fn_8037343C(void *arg);
#pragma use_lmw_stmw reset

void fn_80373558(void);

#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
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
#pragma dont_inline on
extern "C" s32 fn_80373838(void);
#pragma dont_inline reset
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

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
void * fn_80373D78(void *arg0, void *arg1, s32 arg2);
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void fn_80373FB8(ChainObj *arg0);

void fn_8037404C(void *arg0);

s32 fn_803740B8(ChainObj *arg0);
#pragma pop

s32 fn_803740C0(ChainObj *arg0);

s32 fn_8037413C(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_80374204(void *arg0,void *arg1,void *arg2);
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_80374378(void *arg0);

void fn_803744A8(void *arg0);

s32 fn_803744B8(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_803744FC(void *arg0, void *arg1);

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
void * fn_803745D0(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma global_optimizer on
#pragma global_optimizer reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_strength_reduction on
extern "C" void * fn_8037486C(void *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7);
#pragma global_optimizer on
#pragma global_optimizer off
#pragma pop
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma peephole reset
#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma peephole reset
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

#pragma use_lmw_stmw off
s32 fn_803758C0(void *arg0);
#pragma use_lmw_stmw reset

s32 fn_80375A10(void);

#pragma cplusplus on
extern "C" void fn_80375A18(ObjVt18 *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_80375A28(Obj *arg0);
#pragma cplusplus reset

s32 fn_80375A38(void *arg0);

s32 fn_80375B8C(void);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80375B94(Init75B94 *arg0,s32 arg1);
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

#pragma optimization_level 0
#pragma optimizewithasm off
void fn_8037638C(void *arg0);
#pragma optimization_level reset
s32 fn_803763C0(void *arg0);

void fn_803763D4(void *arg0);

void fn_80376478(void *arg0, u32 arg1);

#pragma dont_inline on
void fn_803764B0(u32 *arg0,void *fmt,...);

#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_803765CC(u32 *arg0,s32 arg1,void *fmt,...);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

M2C_UNK fn_803766E8(void *arg0, void *arg1, s32 arg2);

void fn_803767E8(void *arg0, void *arg1);

s32 fn_803767F0(void *arg0, void *arg1);

#pragma opt_common_subs off
s32 fn_8037686C(const CollSphere *arg0, const CollCapsule *arg1);
#pragma opt_common_subs reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_propagation on
#pragma opt_prologue on
#pragma scheduling reset
s32 fn_80376954(const f32 *arg0, const f32 *arg1);
#pragma pop

s32 fn_80376CE4(f32 *arg0,f32 *arg1);

s32 fn_80376F40(CollVec4 *arg0, CollSphere *arg1);

#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 fn_80377264(CollVec4 *arg0, CollCapsule *arg1);
#pragma cplusplus reset
#pragma dont_inline reset

void fn_8037771C(s32 arg0, s32 arg1);

f32 fn_80377728(const void *arg0, const void *arg1);

f32 fn_8037775C(const void *arg0, const void *arg1);

#pragma push
#pragma cplusplus on
#pragma inline all
#pragma inline_max_size 1000
#pragma dont_inline off
#pragma always_inline on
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
#pragma push
#pragma cplusplus on
#pragma inline all
#pragma scheduling on
#pragma opt_prologue on
extern "C" f32 fn_80377790(const f32 *p,const f32 *q,f32 *arg2);
#pragma pop
#pragma pop

#pragma push
#pragma opt_propagation off
f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out);
#pragma pop

#pragma opt_common_subs off
f32 fn_80377A4C(const f32 *arg0, f32 *arg1, f32 *arg2);
#pragma opt_common_subs reset
f32 fn_80377B68(f32 *arg0, f32 *arg1, f32 *arg2);

f32 fn_80377D60(s32 out0, s32 out1, void *line0, void *line1);

void fn_8037860C(s32 arg0, s32 arg1);

void fn_80378670(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3);

void fn_803786D4(void *arg0, s32 arg1, s32 arg2);

f32 fn_8037872C(const void *arg0, const void *arg1);

#pragma dont_inline on
f32 fn_803787CC(void *arg0, void *arg1, void *arg2);
#pragma dont_inline reset

M2C_UNK fn_80378884(void *arg0, void *arg1);

#pragma global_optimizer off
s32 fn_803788CC(void *p0, void *p1);

#pragma global_optimizer on
s32 fn_80378D00(void *p0, void *p1, f32 *p2);

#pragma global_optimizer reset
#pragma global_optimizer reset

void fn_803793C8(void *arg0, const void *arg1, const void *arg2, const void *arg3);

#pragma push
#pragma optimization_level 1
s32 fn_80379434(const f32 *arg0, const f32 *arg1);
#pragma pop
f32 fn_803796EC(const void *arg0, const void *arg1);

#pragma use_lmw_stmw on
#pragma opt_propagation off
void * fn_80379718(void *arg0, void *arg1);
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void * fn_803797E4(void *arg0, s32 arg1);

M2C_UNK fn_80379844(void *arg0, s32 arg1);

void fn_803798E0(s32 *arg0);

#pragma dont_inline on
u32 fn_803798EC(u8 *arg0);
#pragma dont_inline reset

s32 fn_80379958(void *arg0);

#pragma dont_inline on
s32 fn_803799B4(void *arg0);
#pragma dont_inline reset

s32 fn_80379A14(s32 *arg0, s32 *arg1);

#pragma dont_inline on
void fn_80379A38(s32 *arg0, s32 arg1);
#pragma dont_inline reset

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

#pragma dont_inline on
M2C_UNK fn_80379C6C(void *fmt, ...);

#pragma dont_inline on
M2C_UNK fn_80379D08(void *fmt, ...);

M2C_UNK fn_80379DBC(void *fmt, ...);

M2C_UNK fn_80379EB8(void *fmt, ...);

#pragma use_lmw_stmw on
s32 fn_80379FB4(void *arg0, u8 *arg1, u32 arg2);
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

s32 fn_8037A088(void *arg0);

#pragma use_lmw_stmw on
void * fn_8037A0D0(void *arg0,char *arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void * fn_8037A2E0(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_8037A394(void *arg0);

s32 fn_8037A3D8(s32 *arg0);

s32 fn_8037A3FC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037A420(s32 *arg0);

s32 fn_8037A444(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037A468(void **arg0);

#pragma use_lmw_stmw off
void * fn_8037A490(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset
M2C_UNK fn_8037A5AC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_8037A67C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw reset

s32 fn_8037A748(void *arg0);

s32 fn_8037A75C(void *arg0);

s32 fn_8037A7E4(void *arg0);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_8037A844(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

s32 fn_8037A984(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_8037AA3C(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_8037AA84(s32 *arg0);

#pragma push
#pragma global_optimizer off
#pragma cplusplus on
#pragma push
#pragma opt_strength_reduction off
extern "C" s32 fn_8037ABB4(void *arg0);
#pragma pop
#pragma push
extern "C" s32 fn_8037AE48(void *arg0);
#pragma pop
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma pop

#pragma global_optimizer off
#pragma peephole off
s32 fn_8037B180(void *arg0);
#pragma peephole reset
#pragma global_optimizer reset
s32 fn_8037B410(void *arg0);
#pragma pop
s32 fn_8037B51C(s32 *arg0);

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
s32 fn_8037B64C(void *arg0);
#pragma pop
#pragma global_optimizer on

#pragma global_optimizer on
#pragma global_optimizer on
#pragma cplusplus on
#pragma push
#pragma opt_lifetimes off
#pragma global_optimizer off
#pragma peephole off
extern "C" s32 fn_8037B8E0(void *arg0);
#pragma pop
#pragma cplusplus off
s32 fn_8037BC18(void *arg0);

M2C_UNK fn_8037BD24(s32 arg0);

M2C_UNK fn_8037BDA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037BE24(s32 arg0);

s32 fn_8037BED4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline off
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

#pragma dont_inline on
void fn_8037C520(void *arg0, u8 *dst, char *src);

#pragma use_lmw_stmw on
s32 fn_8037C52C(s32 arg0, s32 name, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

s32 fn_8037C8E0(s32 arg0, s32 arg1);

s32 fn_8037CA3C(void *arg0, s32 arg1);

void fn_8037CAE8(char *dst, char *path, char *tail, s32 absolute);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

void fn_8037CE98(void);

void fn_8037CEA4(void);

void fn_8037CEB0(void);

#pragma opt_lifetimes off
u32 fn_8037CEBC(u8 *arg0, u32 arg1, u32 arg2, u8 arg3);
#pragma opt_lifetimes reset

void fn_8037CF54(s32 arg0);

void fn_8037CF5C(s8 arg0, s8 arg1);

#pragma dont_inline on
void fn_8037CF68(s32 arg0);

#pragma opt_lifetimes off
void * fn_8037CF7C(s32 arg0, s32 arg1);
#pragma opt_lifetimes reset
void * fn_8037D034(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma dont_inline on
void fn_8037D0E8(s32 arg0, s32 arg1);
#pragma pop

#pragma dont_inline reset
void fn_8037D174(void *arg0, s32 arg1);

s32 fn_8037D184(void *arg0, s32 arg1);

void fn_8037D194(void *arg0, s32 arg1);

void fn_8037D1A4(void *arg0, s32 arg1);

void * fn_8037D1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8037D26C(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
M2C_UNK fn_8037D2CC(s32 arg0, s32 arg1, s32 arg2);
#pragma push
#pragma dont_inline on
M2C_UNK fn_8037D388(s32 arg0, s32 arg1, s32 arg2);
#pragma pop
void fn_8037D40C(void *arg0, s32 *arg1, s32 arg2);

void fn_8037D48C(void *arg0, s32 arg1);

void fn_8037D4A0(void *arg0, s32 arg1);

void fn_8037D4B4(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
void * fn_8037D4C8(s32 *arg0, s32 arg1);

#pragma opt_common_subs off
s32 fn_8037D510(s32 arg0, s32 arg1, s32 arg2, s32 name);
#pragma opt_common_subs reset
void * fn_8037D63C(s32 arg0,s32 size,s32 tag);

#pragma push
#pragma opt_propagation on
void fn_8037D88C(s32 arg0, s32 arg1);
#pragma opt_propagation reset
#pragma pop

M2C_UNK fn_8037DAC4(void *arg0, s32 arg1);

s32 fn_8037DB84(void *arg0, s32 arg1);

s32 fn_8037DC10(void *arg0, s32 arg1);

s32 fn_8037DC98(s32 arg0, s32 arg1);

M2C_UNK fn_8037DD20(s32 arg0, void *arg1, s32 arg2);

#pragma pop

s32 fn_8037DDEC(s32 arg0, s32 arg1);

s32 fn_8037DE20(s32 arg0, s32 arg1);

s32 fn_8037DE54(s32 arg0, s32 arg1);

s32 fn_8037DE9C(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void * fn_8037DF48(s32 arg0, s32 arg1, s32 arg2);

void fn_8037DFEC(s32 arg0, s32 arg1);

#pragma use_lmw_stmw reset

f32 fn_8037E0B4(void *arg0, f32 farg0);

#pragma optimization_level 3
void fn_8037E0EC(f32 *dst, const f32 *src, f32 x, f32 y);
#pragma optimization_level reset

#pragma dont_inline off
f32 * fn_8037E240(f32 *arg0);
#pragma dont_inline reset
void * fn_8037E2BC(void *arg0);

void * fn_8037E314(void *arg0, s32 arg1, s32 arg2);

void * fn_8037E394(void *arg0, s32 arg1);

void fn_8037E42C(void *arg0);

#pragma push
#pragma opt_lifetimes off
s32 fn_8037E458(void *arg0, s32 arg1, s32 arg2);
#pragma pop
#pragma dummy

f32 fn_8037E5C4(f32 arg0, f32 arg1, f32 arg2);

#pragma push
#pragma opt_propagation off
void fn_8037E640(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma pop

#pragma push
#pragma opt_lifetimes on
void fn_8037E794(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma pop

#pragma push
#pragma opt_lifetimes on
void fn_8037E858(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma pop

void fn_8037E91C(void *arg0, void *arg1, void *arg2);

void fn_8037E968(void *arg0, void *arg1, void *arg2);

#pragma push
#pragma opt_strength_reduction off
void fn_8037E9B4(void *arg0);
#pragma pop
extern f32 lbl_805757E8;
void fn_8037EB04(void *,f32 *,f32 *,f32 *,f32);
void fn_8037EAF8(void *arg0, void *arg1, f32 t);

#pragma dont_inline on
void fn_8037EB04(void *arg0,f32 *arg1,f32 *arg2,f32 *arg3,f32 t);
void fn_8037ED84(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 arg_sp8);
#pragma global_optimizer reset

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

u32 fn_8037EF34(u32 arg0);

void * fn_8037EF38(void *arg0,u32 arg1);
#pragma cplusplus on
#pragma cplusplus reset

void * fn_8037F1A8(void *arg0, s32 arg1);

#pragma global_optimizer off
#pragma dont_inline off
s32 fn_8037F260(void *arg0);
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma global_optimizer reset
u64 fn_8037F52C(void *arg0, s32 arg1, u64 mask);

void fn_8037F57C(void *arg0);

u64 fn_8037F598(void *arg0);

f32 fn_8037F63C(s32 arg0, s16 arg1);

#pragma dont_inline on
void fn_8037F6C8(void *arg0, s32 arg1);
#pragma dont_inline reset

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

#pragma use_lmw_stmw on
s32 fn_8037FD54(void *arg0);

#pragma optimization_level 2
void * fn_8037FE2C(void *arg0, s32 arg1);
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
s32 fn_8037FF10(s32 arg0);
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

#pragma push
#pragma dont_inline on
void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop

#pragma dont_inline on
void fn_80381540(void);
#pragma dont_inline off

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

#pragma dont_inline on
s32 fn_803817B4(void *arg0);
#pragma dont_inline reset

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

#pragma dont_inline on
void * fn_80381CB4(void *arg0, s32 arg1);
#pragma dont_inline off

s32 fn_80381D14(void);

#pragma dont_inline on
void * fn_80381D1C(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset

void fn_80381D88(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on
void * fn_80381D8C(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80381DF8(void);

s32 fn_80381DFC(void);

#pragma dont_inline on
void * fn_80381E04(void *arg0);
#pragma dont_inline reset

#pragma dont_inline on
void * fn_80381E54(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80381EBC(void *arg0);
#pragma cplusplus reset

#pragma dont_inline off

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
#pragma dont_inline on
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
#pragma dont_inline on
void * fn_8038224C(void *arg0,s32 arg1);
#pragma dont_inline reset
#pragma cplusplus reset

#pragma pop

void fn_80382370(void *arg0);

void fn_8038239C(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);
#pragma push
#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_803823E0(void *arg0, s32 arg1);
#pragma pop
#pragma cplusplus off
#pragma dont_inline reset

void fn_80382550(void *arg0);

void fn_80382554(s32 arg0);

void fn_8038255C(void *arg0);

#pragma dont_inline on
void fn_8038256C(s32 arg0, void *arg1);

void fn_803825F4(s32 arg0, void *arg1);

#pragma dont_inline reset

#pragma cplusplus on
#pragma optimization_level 3
extern "C" void fn_80382704(void *arg0);
#pragma cplusplus reset

#pragma optimization_level reset
void fn_80382794(void *arg0);

s32 fn_803827A4(void *arg0);

s32 fn_803827B0(void *arg0);

void fn_803827BC(void *arg0);

#pragma dont_inline on
void fn_803827C4(void *arg0);
#pragma dont_inline reset

#pragma dont_inline on
void fn_80382800(s32 arg0, s32 arg1);
#pragma dont_inline reset

#pragma dont_inline on
void fn_8038283C(void *arg0);
#pragma dont_inline reset

static inline s32 fn_80382880_flag(void *arg0, s32 mask) {
    return M2C_FIELD(arg0, s32 *, 0x68) & mask;
}

#pragma global_optimizer off
void fn_80382880(void *arg0);
#pragma global_optimizer reset
void fn_803828B0(void *arg0);

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 fn_8038291C(Obj *arg0);
#pragma dont_inline off
#pragma cplusplus reset

void fn_80382968(void);

void fn_8038296C(void);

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
extern "C" s32 fn_8038297C(const PadCopyPair *arg0);
#pragma cplusplus reset
#pragma pop
void * fn_80382AAC(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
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

#pragma push
#pragma scheduling 7400
void * fn_80382E3C(void *arg0,s32 arg1,void *arg2);
#pragma pop

#pragma cplusplus off
s32 fn_80383484(void*,CollVec4*,CollVec4*,f32*);
M2C_UNK fn_80385214(void*,M2C_UNK,s32,s32);
#pragma cplusplus off
s32 fn_80382F54(void *arg0, CollVec4 *arg1);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_80383484(void *arg0,CollVec4 *arg1,CollVec4 *arg2,f32 *arg3);

#pragma push
#pragma scheduling 7400
void * fn_803837CC(void *arg0,s32 arg1,void *arg2);
#pragma pop

#pragma push
#pragma cplusplus on
#pragma opt_propagation off
extern "C" s32 fn_803838E4(void *arg0, const s32 *arg1);
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_80383AD8(void *arg0);
#pragma pop

static inline s32 *fn_80383AF0_next(s32 *entry) {
    s32 next = entry[5];

    return (next != 0) ? entry + next * 4 : NULL;
}

s32 fn_80383AF0(void *arg0, void *arg1, s32 *arg2);

void fn_80383BF0(void *arg0, M2C_UNK arg1);

#pragma opt_lifetimes on
#pragma push
#pragma global_optimizer on
#pragma opt_propagation on
#pragma opt_common_subs on
#pragma opt_strength_reduction on
M2C_UNK fn_80383BFC(s32 arg0_,s32 arg1,s32 arg2_);
#pragma pop

void fn_80383D14(void *arg0, M2C_UNK arg1);

void fn_80383D20(void *arg0, s32 arg1);

s32 fn_80383D94(s32 arg0);

#pragma dont_inline on
void fn_80383E68(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline off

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
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_80383FE0(void *arg0, TagSub *arg1, s32 arg2);
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_80384414(void *arg0, TagTable *arg1, s32 arg2);

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma scheduling on
void fn_80384504(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 flags);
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
void fn_8038464C(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma scheduling reset
#pragma opt_prologue reset
#pragma peephole reset

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
s32 fn_803846C0(s32 *arg0, void **arg1, void *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7);

#pragma dont_inline off
s32 fn_80384784(void *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius);
#pragma dont_inline reset
s32 fn_80385214(void *arg0, s32 a1, s32 a2, s32 a3);

#pragma scheduling 750
s32 fn_803855D0(void *arg0,CollVec4 * arg1,CollVec4 * arg2,f32 *__restrict arg3);
#pragma scheduling reset

#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80386198(void);

void fn_803861A0(void);

void fn_803861A4(void);

void fn_80386258(void);

void fn_80386300(void);

void fn_803864E0(const Color4f *arg0);

void fn_80386590(Color4f *arg0);

void fn_803865B8(void);

