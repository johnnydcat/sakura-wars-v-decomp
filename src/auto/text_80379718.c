/* Functions from 0x80379718 to 0x8037E0B4, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct { f32 value; } CurveScalar8037;
typedef struct { s32 value; } Handle8036;
typedef void *Arg8037E640;
typedef const s32 S32_80439B48;
extern s32 lbl_805709D4;
extern s32 lbl_805709D8;
extern f32 lbl_805757D0;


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
s32 fn_8037FB84(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);
static inline void UpdatePadSample(u8 *p){
 f32 y,x;
 SnapshotPadSample(p+0x68,p+0x490);
 M2C_FIELD(p,s32*,0x120)=fn_8037FB84(p+0x490,M2C_FIELD(p,s32*,0x3090),&x,&y);
 M2C_FIELD(p,f32*,0x118)=x;M2C_FIELD(p,f32*,0x11C)=y;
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
static inline void ResetCopyPadSample(u8 *dst,const u8 *src){
 u32 zero=0;
 M2C_FIELD(dst,s32*,0x120)=zero;
 M2C_FIELD(dst,u16*,0x1C)=zero;
 M2C_FIELD(dst,u8*,0x1A)=zero;
 M2C_FIELD(dst,u8*,0x1A)|=4;
 CopyPadSample(dst+0x68,src+0x490);
}
static inline void ResetCopyPadSampleZ(u8 *dst,const u8 *src,u32 zero){
 M2C_FIELD(dst,s32*,0x120)=zero;
 M2C_FIELD(dst,u16*,0x1C)=zero;
 M2C_FIELD(dst,u8*,0x1A)=(u8)zero|4;
 CopyPadSample(dst+0x68,src+0x490);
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
extern const s32 lbl_803DA1E8[];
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
typedef void Fn_8037D88C_t(void *, s32);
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
/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */
#pragma cplusplus on
extern u8 lbl_80510450[0x100];
extern u8 lbl_80510550[0x100];
extern u8 lbl_80510650[32];
#pragma cplusplus reset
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
class LinkNode { public: u8 pad[16]; virtual void v0(); virtual s32 check(); };
static inline s32 LinkNodeCheck(void *node) { return ((LinkNode*)node)->check(); }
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
typedef struct { s32 id; const char *name; } ErrName80379;

Cmd12 lbl_80439428[1] = {{0, 0x10, 0x10}};
Cmd12 lbl_80439434 = {0, 0x18, 0x10};
Cmd12 lbl_80439440 = {0, 0x10, 0x10};
Cmd12 lbl_8043944C = {0, 0x18, 0x10};
Cmd12 lbl_80439458 = {0, 0x28, 0x10};
Cmd12 lbl_80439464 = {0, 0x1C, 0x10};
Cmd12 lbl_80439470 = {0, 0x10, 0x10};
Cmd12 lbl_8043947C = {0, 0x18, 0x10};
Cmd12 lbl_80439488 = {0, 0x28, 0x10};
Cmd12 lbl_80439494 = {0, 0x1C, 0x10};
Cmd12 lbl_804394A0 = {0, 0x10, 0x10};
Cmd12 lbl_804394AC = {0, 0x18, 0x10};
Cmd12 lbl_804394B8 = {0, 0x28, 0x10};
Cmd12 lbl_804394C4 = {0, 0x24, 0x10};
Cmd12 lbl_804394D0 = {0, 0x14, 0x10};
Cmd12 lbl_804394DC = {0, 0x20, 0x10};
Cmd12 lbl_804394E8 = {0, 0x2C, 0x10};
Cmd12 lbl_804394F4 = {0, 0x34, 0x10};
Cmd12 lbl_80439500 = {0, 0x2C, 0x10};
Cmd12 lbl_8043950C = {0, 0x34, 0x10};
Cmd12 lbl_80439518 = {0, 0x40, 0x10};
Cmd12 lbl_80439524 = {0, 0x38, 0x10};
Cmd12 lbl_80439530 = {0, 0x2C, 0x10};
Cmd12 lbl_8043953C = {0, 0x34, 0x10};
Cmd12 lbl_80439548 = {0, 0x40, 0x10};
Cmd12 lbl_80439554 = {0, 0x38, 0x10};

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

void * fn_80366F68(void *arg0);

#pragma opt_strength_reduction off
void fn_80366FC0(void *arg0);
#pragma opt_strength_reduction reset

void fn_8036722C(void *arg0);

#pragma use_lmw_stmw on
s32 fn_8036734C(u8 *arg0, u32 arg1, u32 arg2);
#pragma use_lmw_stmw reset

s32 fn_803674B8(u8 *arg0, u32 arg1, u32 arg2);

s32 fn_80367514(void *arg0);

s32 fn_80367598(s32 arg0);

#pragma cplusplus on
extern "C" void fn_80367624(void);
#pragma cplusplus reset

s32 fn_80367690(s32 arg0);

void fn_80367748(s32 arg0);

void fn_80367774(s32 arg0);

void fn_80367794(s32 arg0);

void fn_803677B4(s32 arg0);

void fn_803677D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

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

void fn_803677E0(s32 arg0,s32 arg1,s32 arg2,u32 arg3,u32 arg4,s32 arg5,f32 farg0,f32 farg1);

u8 * fn_803678B0(s32 arg0);

u8 * fn_8036799C(u32 arg0);

u8 * fn_80367A20(u32 arg0);

u8 * fn_80367AA4(u32 arg0);

u8 * fn_80367AE4(u32 arg0);

void * fn_80367B4C(void);

void * fn_80367B58(void);

u8 * fn_80367B64(u32 arg0);

u8 * fn_80367C1C(u32 arg0);

s32 fn_80367C70(s32 arg0);

void * fn_80367C8C(void *arg0, s32 arg1);

void * fn_80367D38(void *arg0, s32 arg1);

s32 fn_80367D90(void *arg0, s32 *arg1, s32 arg2);

#pragma global_optimizer off
s32 fn_80367E34(void *arg0);
#pragma global_optimizer reset

#pragma dont_inline on
void fn_803680E0(void *arg0, s32 *arg1);

void fn_80368114(void *arg0, s32 x, s32 y, s32 *rect);

#pragma opt_propagation reset
void fn_80368424(void *arg0, s32 x, s32 y, s32 *rect);
void fn_8036858C(void *arg0, s32 arg1, s32 arg2, s32 *arg3);

void fn_80368624(void *arg0, s32 x, s32 y, s32 *rect);

#pragma scheduling 7400
void fn_8036888C(void *arg0, s32 arg1, s32 arg2, s32 *arg3);
#define PRINT ((void (*)(f32, f32, const char *, ...))fn_8039F0F0)
#define STR(o) ((const char *)(lbl_803D89E0 + (o)))
#undef PRINT
#undef STR
#pragma scheduling reset

void fn_80369160(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,void *arg5);

s32 fn_80369468(void *arg0);

s32 fn_8036965C(void *arg0);

#pragma dont_inline on
void fn_80369670(void);

s32 fn_80369678(void);
#pragma dont_inline off

s32 fn_8036969C(void);

void * fn_803696A4(void *arg0);

#pragma global_optimizer off
void * fn_80369714(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset
void * fn_8036981C(void *arg0, s32 arg1);

void fn_80369898(void);

void fn_8036989C(void);

#pragma global_optimizer off
typedef struct { f32 a[4]; f32 b[4]; f32 c[4]; } Colors698A0;
#pragma push
#pragma opt_common_subs off
void fn_803698A0(void *arg0, u8 *arg1);
#pragma pop
#pragma global_optimizer reset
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

#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_80369D4C(const u32 *arg0, s32 arg1, u32 arg2);
#pragma dont_inline on
void fn_80369DF8(const u32 *arg0, u32 arg1);
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset

void fn_80369E98(void *arg0, s32 arg1);

void fn_80369EA0(void *arg0, s32 arg1, void *arg2);

#pragma push
#pragma optimization_level 3
#pragma opt_propagation off
void fn_80369F88(Struct80369F88 *arg0);
#pragma pop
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

#pragma push
#pragma auto_inline off
M2C_UNK fn_8036A57C(s32 arg0, s32 arg1);

void fn_8036A5C0(s32 arg0, void *arg1, u32 *arg2);

void * fn_8036A790(void *arg0);

void * fn_8036A7EC(void *arg0, void *arg1);

void * fn_8036A87C(void *arg0, void *arg1, u32 arg2);

void * fn_8036A918(void *arg0, void *arg1, s32 arg2);

void * fn_8036A9B4(void *arg0, void *arg1, u32 arg2, s32 arg3);

#pragma pop

void * fn_8036AA5C(void *arg0, s32 arg1);

void fn_8036AAC8(s32 arg0);

s32 fn_8036AB14(void *arg0);

void fn_8036AB70(void *arg0);

s32 fn_8036ABB4(void *arg0);

void fn_8036ABC8(void *arg0);

s32 fn_8036AC24(void *arg0);

#pragma use_lmw_stmw on
s32 fn_8036AC38(void *arg0);

#pragma use_lmw_stmw reset

void fn_8036ACC8(void *arg0);

s32 fn_8036AD0C(void *arg0);

M2C_UNK fn_8036AD20(s32 arg0);

s32 fn_8036AD64(s32 arg0);

M2C_UNK fn_8036ADDC(s32 arg0);

s32 fn_8036AE20(void *arg0);

void fn_8036AE34(void *arg0, void *arg1, u32 arg2, s32 arg3);

#pragma dont_inline on
void fn_8036AE90(void *arg0, void *arg1);
#pragma dont_inline reset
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

#pragma dont_inline on
s32 fn_8036B194(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
u8 * fn_8036B1F4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset
#pragma dont_inline reset
void fn_8036B2A0(void *arg0, f32 farg0, f32 farg1);

#pragma dont_inline on
void fn_8036B2B4(void *arg0, s32 arg1, f32 arg2, f32 arg3);
#pragma dont_inline reset
void fn_8036B2D8(void *arg0, f32 *arg1, f32 *arg2);
#pragma auto_inline reset

#pragma dont_inline on
void fn_8036B2EC(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);

#pragma opt_common_subs off
#pragma push
#pragma optimization_level 3
void fn_8036B320(void *arg0, u32 arg1, f32 farg0, f64 farg1);
#pragma pop

void fn_8036B394(void *arg0, f32 arg1, f64 arg2);

void fn_8036B39C(void *arg0, f64 arg1);

#pragma dont_inline reset

void fn_8036B3BC(void *arg0);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
s32 fn_8036B3F4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);
#pragma pop
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma dont_inline on
void * fn_8036B608(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 fn_8036B730(void *arg0);

s32 fn_8036B788(void *arg0);

s32 fn_8036B7C0(void *arg0);

s32 fn_8036B7F8(void *arg0);

s32 fn_8036B830(void *arg0, s32 arg1, s32 arg2);

s32 fn_8036B878(void *arg0, s32 arg1);

void fn_8036B8D0(void *arg0, s32 arg1);

s32 fn_8036B8D8(void *arg0);

#pragma use_lmw_stmw on
s32 fn_8036B8E0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8036B998(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma opt_prologue on
#pragma optimization_level 3
#pragma use_lmw_stmw on
s32 fn_8036BA48(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8036BAF8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036BBC0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_8036BC70(void *arg0, M2C_UNK *arg1);

#pragma push
#pragma dont_inline on
s32 fn_8036BD48(void *arg0, s32 arg1, s32 arg2);
#pragma pop

#pragma push
#pragma dont_inline on
void fn_8036BE20(void *arg0);
#pragma push
#pragma dont_inline on
void fn_8036BEC0(void *arg0);

#pragma dont_inline on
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

#pragma dont_inline on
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

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void * fn_8036C860(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void * fn_8036C9D0(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_8035F3D4(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void * fn_8036CA94(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_8036CB40(void);

void fn_8036CB44(void);

#pragma global_optimizer off
#pragma use_lmw_stmw on
void * fn_8036CB48(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

M2C_UNK fn_8036CD14(ListObj *arg0, s32 arg1);

#pragma global_optimizer off
s32 fn_8036CDEC(void *arg0,void *arg1);
#pragma global_optimizer reset
void fn_8036D040(s32 arg0);

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_8036D058(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus off
#pragma pop
s32 fn_8036D154(void *arg0, s32 arg1);

void fn_8036D1E4(u32 *arg0, const u32 *arg1);

s32 fn_8036D230(void *arg0, void *arg1, s32 arg2);

s32 fn_8036D2D0(s32 arg0, M2C_UNK *arg1, s32 arg2);

void fn_8036D4B0(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8036D508(void *arg0, void *arg1, s32 arg2, void *arg3);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_8036D658(void *arg0, void *arg1, void *arg2);

s32 fn_8036D664(void *arg0,s32 arg1);

s32 fn_8036D7F0(const f32 *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma dont_inline off
s32 fn_8036D84C(void *arg0,s32 arg1);
#pragma pop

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

#pragma push
#pragma opt_propagation off
s32 fn_8036E2B0(void);
#pragma pop

s32 fn_8036E3A4(void);

#pragma global_optimizer off
s32 fn_8036E3F8(s32 arg0, s32 arg1);
#pragma global_optimizer reset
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

#pragma dont_inline on
void * fn_8036E9F8(void *arg0, s32 arg1);
#pragma dont_inline reset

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

#pragma opt_propagation off
s32 fn_8036ED9C(s32 arg0,s32 arg1,s32 arg2,f32 *outX,f32 *outY);
#pragma opt_propagation reset

void fn_8036EEEC(s32 arg0, s32 arg1, s32 arg2, f32 *arg3);

s32 fn_8036EF40(void *arg0, f32 farg0);

M2C_UNK fn_8036F064(void *arg0, u8 *arg1);

void fn_8036F130(void *arg0, f32 *arg1);

#pragma dont_inline on
void fn_8036F1D4(void *arg0);

s32 fn_8036F290(void *arg0, void *arg1, s32 arg2);

#pragma scheduling on
void fn_8036F4A4(void *arg0, u8 *arg1);
#pragma scheduling reset
void * fn_8036F4F4(void *arg0, s32 arg1);

#pragma dont_inline reset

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
extern f32 lbl_80575760;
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
#pragma opt_common_subs off
void fn_8036FAFC(void *arg0, void *arg1);
#pragma opt_common_subs reset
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

#pragma push
#pragma dont_inline on
s32 fn_8036FE6C(void *arg0, s32 arg1);
#pragma pop

void fn_8036FEC8(s32 arg0);

void fn_8036FED0(s32 arg0);

#pragma global_optimizer off
s32 fn_8036FED8(void *arg0,s32 arg1);
#pragma global_optimizer reset
#pragma dummy
#pragma push
#pragma dont_inline on
void fn_80370024(void *arg0, void *arg1, f32 farg0);
#pragma pop

#pragma push
#pragma dont_inline on
void fn_803700CC(void *arg0, void *arg1, s32 arg2, f32 farg0);

void fn_80370188(void);

void fn_8037027C(void);

PoolNode * fn_80370348(u32 arg0);

void fn_803703D0(PoolNode *node);

u16 fn_8037047C(s32 arg0);

s32 fn_803704CC(s32 arg0);

void fn_80370504(void);

#pragma dont_inline on
M2C_UNK fn_80370550(void);
#pragma dont_inline off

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
#pragma use_lmw_stmw on
extern "C" void * fn_80370B34(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6);
#pragma use_lmw_stmw reset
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
#pragma global_optimizer on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus off
static inline u32 SwapU32_80370FFC(u32 x) { return ((x>>24)|((x>>8)&0xFF00))|((x<<24)|((x<<8)&0xFF0000)); }
#pragma push
void * fn_80370FFC(void *arg0,void *arg1,s32 arg2);
#pragma cplusplus on
#pragma cplusplus off
#pragma pop
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus on
extern "C" void * fn_8037139C(void *arg0,void **arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void * fn_8037158C(void *arg0,void *arg1);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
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

#pragma dont_inline on
void fn_80371EB8(void *arg0, f32 farg0, f32 farg1, f32 farg2);
#pragma dont_inline reset

void fn_80371F58(void *arg0, void *arg1);

#pragma dont_inline on
void fn_80371F68(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
#pragma dont_inline on
#pragma push
void fn_80371FB8(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0);
#pragma pop

#pragma use_lmw_stmw on
s32 fn_8037204C(s32 *arg0, u32 *arg1, u32 arg2);
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

s32 fn_80372128(void *arg0);

s32 fn_80372184(void *arg0);

s32 fn_803721C4(void *arg0);

s32 fn_80372228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5, f32 *arg6);

s32 fn_803723F0(void);

s32 fn_80372400(void);

s32 fn_80372408(void);

#pragma dont_inline on
s32 fn_80372410(s32 arg0, s32 arg1);
#pragma dont_inline reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8036A57C(s32, s32);
extern "C" s32 fn_803724A4(void);
#pragma cplusplus reset

void * fn_80372504(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void * fn_8037253C(void *arg0, s32 arg1);
#pragma dont_inline reset

void * fn_803725D0(void *arg0, s32 arg1);

void fn_803725F0(s32 arg0, s32 arg1);

s32 fn_803725FC(void *arg0);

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

#pragma opt_propagation on
f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out);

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
#pragma cplusplus off
void * fn_80379718(void *arg0, void *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_803797E4(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
M2C_UNK fn_80379844(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803798E0(s32 *arg0);
#pragma cplusplus reset
void fn_803798E0(s32 *arg0) {
    *arg0 = 1;
}

#pragma dont_inline on
#pragma cplusplus off
u32 fn_803798EC(u8 *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80379958(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803799B4(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80379A14(s32 *arg0, s32 *arg1);
#pragma cplusplus reset
s32 fn_80379A14(s32 *arg0, s32 *arg1) {
    u8 *data = (u8 *)arg1[0];
    *arg0 = data[arg1[1]];
    arg1[1]++;
    return 1;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_80379A38(s32 *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80379AF8(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80379B44(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80379B44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

#pragma cplusplus off
void fn_80379B4C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80379B4C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

#pragma cplusplus off
s32 fn_80379B54(void *arg0);
#pragma cplusplus reset
s32 fn_80379B54(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

#pragma cplusplus off
s32 fn_80379B5C(void *arg0);
#pragma cplusplus reset
s32 fn_80379B5C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

#pragma cplusplus off
s32 fn_80379B64(void *arg0);
#pragma cplusplus reset
s32 fn_80379B64(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

#pragma cplusplus off
s32 fn_80379B6C(void);
#pragma cplusplus reset
s32 fn_80379B6C(void) {
    return 0;
}

#pragma cplusplus off
void fn_80379B74(s32 arg0);
#pragma cplusplus reset
void fn_80379B74(s32 arg0) {
    extern s32 lbl_80510670[4];
    lbl_80510670[2] = arg0;
}

#pragma cplusplus off
void fn_80379B84(s32 arg0);
#pragma cplusplus reset
void fn_80379B84(s32 arg0) {
    extern s32 lbl_80510670[];
    lbl_80510670[0] = arg0;
}

#pragma cplusplus off
void fn_80379B90(s32 arg0);
#pragma cplusplus reset
void fn_80379B90(s32 arg0) {
    extern s32 lbl_80510670[];

    M2C_FIELD(lbl_80510670, s32 *, 4) = arg0;
}

#pragma cplusplus off
void fn_80379BA0(s32 arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80379BCC(char *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80379BCC(char *arg0, s32 arg1) {
    M2C_UNK fn_8021C4B8(char *, const char *);
    M2C_UNK sprintf(char *, const char *, ...);
    M2C_UNK strcpy(void *, s32);
    extern const ErrName80379 lbl_803DA090[];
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
#pragma cplusplus off
M2C_UNK fn_80379C6C(void *fmt, ...);
#pragma cplusplus reset
M2C_UNK fn_80379C6C(void *fmt, ...) {
    M2C_UNK fn_8021AC84(char *, void *, va_list);
    va_list ap;
    char buf[0x200];

    __builtin_va_info(&ap);
    fn_8021AC84(buf, fmt, ap);
    fn_80379BA0((s32) buf);
}

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_80379D08(void *fmt, ...);
#pragma cplusplus reset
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

#pragma cplusplus off
M2C_UNK fn_80379DBC(void *fmt, ...);
#pragma cplusplus reset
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

#pragma cplusplus off
M2C_UNK fn_80379EB8(void *fmt, ...);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80379FB4(void *arg0, u8 *arg1, u32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8037A088(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_8037A0D0(void *arg0,char *arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
void *fn_8037A0D0(void *arg0,char *arg1,s32 arg2,s32 arg3){
 s32 fn_8037BF84(void); M2C_UNK fn_80379EB8(void*,...);
 void fn_8037C520(void*,u8*,char*);s32 fn_8037CA3C(void*,s32);
 void *fn_8000D760(s32);void *fn_803815B8(void*);
 extern u8 lbl_80439418[]; extern const u8 lbl_803DA0D8[];
 u8 key[17];char name[17];
 s32 ctx,type; char *src,*dst;char ch;s32 n;void *obj;
 M2C_FIELD(arg0,void**,0xC)=lbl_80439418;
 M2C_FIELD(arg0,s32*,0)=0;M2C_FIELD(arg0,s32*,4)=0;M2C_FIELD(arg0,s32*,8)=0;
 ctx=fn_8037BF84();
 if(!ctx){fn_80379EB8((u8  *)lbl_803DA0D8);M2C_FIELD(arg0,s32*,8)=1;return arg0;}
 src=arg1;dst=name;n=0;
 while(n<=16 && (ch=*src)!=0 && ch!='+'){*dst=ch;dst++;n++;src++;}
 if(n>16){fn_80379EB8((u8  *)lbl_803DA0D8+0x1C);M2C_FIELD(arg0,s32*,8)=1;return arg0;}
 if(arg1[n]==0){fn_80379EB8((u8  *)lbl_803DA0D8+0x37);type=0;}
 else{name[n]=0;fn_8037C520((void*)ctx,key,name);type=fn_8037CA3C((void*)ctx,(s32)key);}
 M2C_FIELD(arg0,s32*,4)=type;
 switch(type){
 default:obj=fn_8000D760(0xC4);if(obj)obj=((void*(*)(void*,char*,s32))fn_803815B8)(obj,arg1,arg2);M2C_FIELD(arg0,void**,0)=obj;break;
 case 1:obj=fn_8000D760(0x9C);if(obj)obj=fn_803750B8(obj,(s32)arg1,arg2,0);M2C_FIELD(arg0,void**,0)=obj;break;
 case 2:obj=fn_8000D760(0x9C);if(obj)obj=fn_803750B8(obj,(s32)arg1,arg2,arg3);M2C_FIELD(arg0,void**,0)=obj;break;
 }
 obj=M2C_FIELD(arg0,void**,0);
 if(!obj){fn_80379EB8((u8  *)lbl_803DA0D8+0x50);M2C_FIELD(arg0,s32*,8)=1;}
 else if(M2C_FIELD(obj,u32*,4)&0x40000000){fn_80379EB8((u8  *)lbl_803DA0D8+0x50);M2C_FIELD(arg0,s32*,8)=1;}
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

#pragma cplusplus off
s32 fn_8037A394(void *arg0);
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

#pragma cplusplus off
s32 fn_8037A3D8(s32 *arg0);
#pragma cplusplus reset
s32 fn_8037A3D8(s32 *arg0) {
    M2C_UNK fn_8037BD24(s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BD24(tmp);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_8037A3FC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_8037A3FC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037BDA4(s32, s32, s32, s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BDA4(tmp, arg1, arg2, arg3);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_8037A420(s32 *arg0);
#pragma cplusplus reset
s32 fn_8037A420(s32 *arg0) {
    M2C_UNK fn_8037BE24(s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BE24(tmp);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_8037A444(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_8037A444(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037BED4(s32, s32, s32, s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BED4(tmp, arg1, arg2, arg3);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_8037A468(void **arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_8037A490(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_8037A490(void *arg0, s32 arg1, s32 arg2) {
extern void * lbl_804395E4[]; extern const u8 lbl_803DA160[];
s32 fn_8037BF84(void);
s32 fn_8037CBC0();
void fn_8037C460(void*,void*);
M2C_UNK fn_80379EB8(void*,...);
s32 ctx, result;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,void **,16)=lbl_804395E4;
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
fn_80379EB8((u8 *)lbl_803DA160);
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
#pragma cplusplus off
M2C_UNK fn_8037A5AC(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8037A5AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_8037A7E4(void *);
    void fn_8037C47C(void *, void *);
    void fn_8037D0E8(s32, s32);
    extern void * lbl_804395E4[];
    extern u8 lbl_803DF4E0[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg0, void **, 0x10) = lbl_804395E4;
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
#pragma cplusplus off
s32 fn_8037A67C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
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
    extern const u8 lbl_803DA160[];
    Node **link;

    for (link = (Node **) ((u8 *) arg0 + 0x34); *link != NULL; link = &(*link)->next) {
    }
    *link = fn_8037CF7C(0x20, 0);
    if (*link == NULL) {
        fn_80379EB8((u8 *)lbl_803DA160 + 0x1C);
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

#pragma cplusplus off
s32 fn_8037A748(void *arg0);
#pragma cplusplus reset
s32 fn_8037A748(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x34) != 0;
}

#pragma cplusplus off
s32 fn_8037A75C(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8037A7E4(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8037A984(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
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

#pragma cplusplus off
s32 fn_8037AA3C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037AA3C(void *arg0, s32 arg1) {
    M2C_UNK fn_8037A7E4();
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x40000000);
    fn_8037A7E4();
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return 1;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_8037AA84(s32 *arg0);
#pragma cplusplus reset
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
  extern const u8 lbl_803DA160[];
  Cmd12 cmd1;
  Cmd12 cmd2;
  Cmd12 cmd3;
  Cmd12 cmd4;
  u32 pos;
  u32 size;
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
    cmd1 = lbl_80439440;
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
    cmd2 = lbl_8043944C;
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
    fn_80379EB8((u8 *)lbl_803DA160 + 0x28);
    return fn_8037AA3C(arg0, 13);
  }
  if ((M2C_FIELD(arg0, s32 *, 0x54)) != 0)
  {
    if ((pos + (M2C_FIELD(arg0, u32 *, 0x54))) > size)
    {
      fn_80379EB8((u8 *)lbl_803DA160 + 0x38);
      M2C_FIELD(arg0, u32 *, 0x54) = (M2C_FIELD(arg0, u32 *, 0x28)) - (M2C_FIELD(arg0, u32 *, 0x50));
    }
  }
  else
  {
    M2C_FIELD(arg0, u32 *, 0x54) = size - pos;
  }
  (M2C_FIELD(arg0, s32 *, 0x38))++;
  cmd3 = lbl_80439458;
  if (!fn_8037A984(arg0, &cmd3, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
  {
    return fn_8037AA3C(arg0, 3);
  }
  return 0;
  three:
  M2C_FIELD(arg0, s32 *, 0x38) = state + 1;

  cmd4 = lbl_80439464;
  if (!fn_8037A984(arg0, &cmd4, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
  {
    return fn_8037AA3C(arg0, 3);
  }
  return 0;
}
#pragma pop
#pragma push
extern "C" s32 fn_8037AE48(void *arg0) {
extern const u8 lbl_803DA160[];
M2C_UNK fn_80379EB8(void *,...);
void *fn_8037CF7C(s32,s32);
s32 fn_8037D2CC(s32,s32,s32);
Cmd12 cmd1,cmd2,cmd3,cmd4;
u32 pos,size;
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
cmd1=lbl_80439470;
if(!fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;}
one:
M2C_FIELD(arg0,s32*,0x38)=1;
if(M2C_FIELD(arg0,s32*,0x28)<0) {M2C_FIELD(arg0,s32*,0x38)=2;
cmd2=lbl_8043947C;
if(!fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;}
two:
size=M2C_FIELD(arg0,u32 *,0x28);
M2C_FIELD(arg0,s32 *,0x38)=2;
pos=M2C_FIELD(arg0,u32 *,0x50);
if(!(pos<size)){fn_80379EB8((u8 *)lbl_803DA160+0x28);return fn_8037AA3C(arg0,13);}
if(M2C_FIELD(arg0,s32 *,0x54)!=0){
if(pos+M2C_FIELD(arg0,u32 *,0x54)>size){
fn_80379EB8((u8 *)lbl_803DA160+0x38);
M2C_FIELD(arg0,u32 *,0x54)=M2C_FIELD(arg0,u32 *,0x28)-M2C_FIELD(arg0,u32 *,0x50);
}
}else M2C_FIELD(arg0,u32 *,0x54)=size-pos;
M2C_FIELD(arg0,s32*,0x38)++;
three:
if(M2C_FIELD(arg0,s32*,0x24)){fn_8037D0E8(M2C_FIELD(arg0,s32*,0x24),0);M2C_FIELD(arg0,s32*,0x24)=0;}
if(!M2C_FIELD(arg0,s32*,0x48)) M2C_FIELD(arg0,void**,0x24)=fn_8037CF7C(M2C_FIELD(arg0,s32*,0x28),0);
else M2C_FIELD(arg0,s32*,0x24)=fn_8037D2CC(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x28),0);
if(!M2C_FIELD(arg0,s32*,0x24)){fn_80379EB8((u8 *)lbl_803DA160+0x6D);return fn_8037AA3C(arg0,4);}
M2C_FIELD(arg0,s32*,0x38)++;
four:
M2C_FIELD(arg0,s32*,0x38)++;
cmd3=lbl_80439488;
if(!fn_8037A984(arg0,&cmd3,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;
five:
M2C_FIELD(arg0,s32*,0x38)=state+1;
cmd4=lbl_80439494;
if(!fn_8037A984(arg0,&cmd4,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x24),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;
}
#pragma pop
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma pop

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_8037B180(void *arg0);
#pragma cplusplus reset
s32 fn_8037B180(void *arg0) {
 extern const u8 lbl_803DA160[];
 M2C_UNK fn_80379EB8(void *, ...);
 void *fn_8037CF7C(s32,s32);
 Cmd12 cmd1,cmd2,cmd3,cmd4;
 void *obj;
 s32 state=M2C_FIELD(arg0,s32 *,0x38);
 if(state==0) goto zero;
 if(state==1) goto one;
 if(state==2) goto two;
 if(state==3) goto three;
 if(state==4) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s16 *,0x16)==0) {
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 cmd1=lbl_804394A0;
 if(!fn_8037A984(arg0,&cmd1,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=1;
 if(M2C_FIELD(arg0,s32 *,0x28)<0) {
 M2C_FIELD(arg0,s32 *,0x38)=2;
 cmd2=lbl_804394AC;
 if(!fn_8037A984(arg0,&cmd2,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
 }
two:
 obj=M2C_FIELD(arg0,void **,0x24);
 M2C_FIELD(arg0,s32 *,0x38)=2;
 if(obj) {fn_8037D0E8((s32)obj,0); M2C_FIELD(arg0,void **,0x24)=NULL;}
 obj=fn_8037CF7C(M2C_FIELD(arg0,s32 *,0x54)+0x44,0);
 M2C_FIELD(arg0,void **,0x24)=obj;
 if(!obj) {fn_80379EB8((u8 *)lbl_803DA160+0x6D); return fn_8037AA3C(arg0,4);}
 M2C_FIELD(obj,s32 *,0)=M2C_FIELD(arg0,s32 *,0x28);
 M2C_FIELD(obj,s32 *,8)=M2C_FIELD(arg0,s32 *,0x54);
 M2C_FIELD(obj,s32 *,12)=M2C_FIELD(arg0,s32 *,0x48);
 M2C_FIELD(arg0,s32 *,0x38)++;
 cmd3=lbl_804394B8;
 if(!fn_8037A984(arg0,&cmd3,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
three:
 M2C_FIELD(arg0,s32 *,0x38)++;
 cmd4=lbl_804394C4;
 if(!fn_8037A984(arg0,&cmd4,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
}
#pragma peephole reset
#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_8037B410(void *arg0);
#pragma cplusplus reset
s32 fn_8037B410(void *arg0) {
    /* Cmd12: file-scope type */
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
#pragma cplusplus off
s32 fn_8037B51C(s32 *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_8037B64C(void *arg0);
#pragma cplusplus reset
s32 fn_8037B64C(void *arg0){
extern const u8 lbl_803DA160[];
Cmd12 cmd1,cmd2,cmd3,cmd4;
switch(M2C_FIELD(arg0,s32*,0x38)){case 0:goto state0;case 1:goto state1;case 2:goto state2;case 3:goto state3;case 4:return 1;default:return fn_8037AA3C(arg0,1);}
state0:if(M2C_FIELD(arg0,s16*,0x16)==0){
M2C_FIELD(arg0,s32*,0x38)++;
cmd1=lbl_80439500;
if(fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;}
state1:M2C_FIELD(arg0,s32*,0x38)=1;
if(M2C_FIELD(arg0,s32*,0x28)<0){
M2C_FIELD(arg0,s32*,0x38)=2;
cmd2=lbl_8043950C;
if(fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;}
state2:M2C_FIELD(arg0,s32*,0x38)=2;
if(M2C_FIELD(arg0,u32*,0x50)>=M2C_FIELD(arg0,u32*,0x28)){fn_80379EB8((u8 *)lbl_803DA160+0x28);return fn_8037AA3C(arg0,13);}
if(M2C_FIELD(arg0,u32*,0x54)){
if(M2C_FIELD(arg0,u32*,0x50)+M2C_FIELD(arg0,u32*,0x54)>M2C_FIELD(arg0,u32*,0x28)){fn_80379EB8((u8 *)lbl_803DA160+0x38);M2C_FIELD(arg0,u32*,0x54)=M2C_FIELD(arg0,u32*,0x28)-M2C_FIELD(arg0,u32*,0x50);}
}else M2C_FIELD(arg0,u32*,0x54)=M2C_FIELD(arg0,u32*,0x28)-M2C_FIELD(arg0,u32*,0x50);
M2C_FIELD(arg0,s32*,0x38)++;
cmd3=lbl_80439518;
if(fn_8037A984(arg0,&cmd3,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;
state3:M2C_FIELD(arg0,s32*,0x38)++;
cmd4=lbl_80439524;
if(fn_8037A984(arg0,&cmd4,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;
}
#pragma pop
#pragma global_optimizer on

#pragma global_optimizer on
#pragma global_optimizer on
#pragma cplusplus on
#pragma push
extern "C" s32 fn_8037B8E0(void *arg0) {
 extern const u8 lbl_803DA160[];
 M2C_UNK fn_80379EB8(void *,...);
 void *fn_8037CF7C(s32,s32);
 s32 fn_8037D2CC(s32,s32,s32);
 void fn_8037D0E8(s32,s32);
 s32 fn_8037A984(void*,void*,s32,s32,s32,s32);
 Cmd12 a,b,c,d;
 u32 pos,size;
 s32 state=M2C_FIELD(arg0,s32 *,0x38);
 if(state==0) goto zero;
 if(state==1) goto one;
 if(state==2) goto two;
 if(state==3) goto three;
 if(state==4) goto four;
 if(state==5) goto five;
 if(state==6) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s16 *,0x16)==0) {
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 a=lbl_80439530;
 if(fn_8037A984(arg0,&a,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=1;
 if(M2C_FIELD(arg0,s32 *,0x28)<0) {
 M2C_FIELD(arg0,s32 *,0x38)=2;
 b=lbl_8043953C;
 if(fn_8037A984(arg0,&b,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
two:
 size=M2C_FIELD(arg0,u32 *,0x28);
 M2C_FIELD(arg0,s32 *,0x38)=2;
 pos=M2C_FIELD(arg0,u32 *,0x50);
 if(!(pos<size)) {
 fn_80379EB8((u8 *)lbl_803DA160+0x28);
 return fn_8037AA3C(arg0,13);
 }
 if(M2C_FIELD(arg0,u32 *,0x54)!=0) {
 if(pos+M2C_FIELD(arg0,u32 *,0x54)>size) {
 fn_80379EB8((u8 *)lbl_803DA160+0x38);
 M2C_FIELD(arg0,u32 *,0x54)=M2C_FIELD(arg0,u32 *,0x28)-M2C_FIELD(arg0,u32 *,0x50);
 }
 }else M2C_FIELD(arg0,u32 *,0x54)=size-pos;
 M2C_FIELD(arg0,s32 *,0x38)++;
three:
 if(M2C_FIELD(arg0,s32 *,0x24)!=0) {
 fn_8037D0E8(M2C_FIELD(arg0,s32 *,0x24),0);
 M2C_FIELD(arg0,s32 *,0x24)=0;
 }
 if(!M2C_FIELD(arg0,s32 *,0x48)) M2C_FIELD(arg0,void **,0x24)=(void *)fn_8037CF7C(M2C_FIELD(arg0,s32 *,0x28),0);
 else M2C_FIELD(arg0,void **,0x24)=(void *)fn_8037D2CC(M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x28),0);
 if(!M2C_FIELD(arg0,s32 *,0x24)) {
 fn_80379EB8((u8 *)lbl_803DA160+0x6D);
 return fn_8037AA3C(arg0,4);
 }
 M2C_FIELD(arg0,s32 *,0x38)++;
four:
 M2C_FIELD(arg0,s32 *,0x38)++;
 c=lbl_80439548;
 if(fn_8037A984(arg0,&c,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
five:
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 d=lbl_80439554;
 if(fn_8037A984(arg0,&d,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x24),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
}
#pragma pop
#pragma cplusplus off
#pragma cplusplus off
s32 fn_8037BC18(void *arg0);
#pragma cplusplus reset
s32 fn_8037BC18(void *arg0) {
    /* Cmd12: file-scope type */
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

#pragma cplusplus off
M2C_UNK fn_8037BD24(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8037BD24(s32 arg0) {
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    extern Cmd12 lbl_80439578;
    void *obj = (void *) arg0;
    Cmd12 tmp;

    M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 0x80000000) & ~0x40000000;
    tmp = lbl_80439578;
    if (fn_8037A67C(obj, &tmp, 0, 0, 0, 0) == 0) {
        M2C_FIELD(obj, u32 *, 4) &= ~0x80000000;
    }
}

#pragma cplusplus off
M2C_UNK fn_8037BDA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
M2C_UNK fn_8037BDA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    extern Cmd12 lbl_80439584;
    void *obj = (void *) arg0;
    Cmd12 tmp;

    M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 0x80000000) & ~0x40000000;
    tmp = lbl_80439584;
    if (fn_8037A67C(obj, &tmp, 0, arg1, arg2, arg3) == 0) {
        M2C_FIELD(obj, u32 *, 4) &= ~0x80000000;
    }
}

#pragma cplusplus off
s32 fn_8037BE24(s32 arg0);
#pragma cplusplus reset
s32 fn_8037BE24(s32 arg0) {
    /* Cmd12: file-scope type */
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

#pragma cplusplus off
s32 fn_8037BED4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_8037BED4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    /* Cmd12: file-scope type */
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
#pragma cplusplus off
s32 fn_8037BF84(void);
#pragma cplusplus reset
s32 fn_8037BF84(void) {
    extern s32 lbl_80570A80;
    return lbl_80570A80;
}

#pragma cplusplus off
s32 fn_8037BF8C(void);
#pragma cplusplus reset
s32 fn_8037BF8C(void) {
    void *fn_8000D760(M2C_UNK);
    M2C_UNK fn_80379EB8(void *, ...);
    void *fn_8037C208(void *);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];
    void *var_r3;

    if (lbl_80570A80 != 0) {
        fn_80379EB8((u8 *)lbl_803DA1F8);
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
 extern const u8 lbl_803DA1F8[];
 if (lbl_80570A80 != 0) {
 delete (DelObj10 *)lbl_80570A80;
 lbl_80570A80=0;
 return 1;
 }
 fn_80379EB8((u8 *)lbl_803DA1F8+0x1B);
 return 0;
}
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_8037C058(void);
#pragma cplusplus reset
s32 fn_8037C058(void) {
    s32 fn_8037C320(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C320(lbl_80570A80);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return 0;
}

#pragma cplusplus off
s32 fn_8037C0A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_8037C0A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8037C52C(s32, s32, s32, s32, s32);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C52C(lbl_80570A80, arg0, arg1, arg2, arg3);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return 0;
}

#pragma cplusplus off
s32 fn_8037C108(s32 arg0);
#pragma cplusplus reset
s32 fn_8037C108(s32 arg0) {
    s32 fn_8037C8E0(s32, s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C8E0(lbl_80570A80, arg0);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return 0;
}

#pragma cplusplus off
s32 fn_8037C158(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8037C158(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8037CBC0();
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037CBC0(lbl_80570A80, arg0, arg1, arg2);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return -1;
}

#pragma cplusplus off
s32 fn_8037C1B8(s32 arg0);
#pragma cplusplus reset
s32 fn_8037C1B8(s32 arg0) {
    s32 fn_8037C3D0(s32, s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C3D0(lbl_80570A80, arg0);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return 0;
}

#pragma cplusplus off
void * fn_8037C208(void *arg0);
#pragma cplusplus reset
void *fn_8037C208(void *arg0) {
    extern void * lbl_80439638[];
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439638;
    M2C_FIELD(arg0, s32 *, 0) = 0x56534C46;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}

#pragma cplusplus off
void * fn_8037C248(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8037C248(void *arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80229B9C(s32);
    extern void * lbl_80439638[];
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

#pragma cplusplus off
s32 fn_8037C320(s32 arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8037C3D0(s32 arg0, s32 arg1);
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

#pragma cplusplus off
void fn_8037C460(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_8037C460(void *arg0, void *arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg1, void **, 0x18) = temp_r5;
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, void **, 0x1C) = arg1;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
}

#pragma cplusplus off
void fn_8037C47C(void *arg0, void *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8037C4C8(u8 *dst, const char *src);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_8037C520(void *arg0, u8 *dst, char *src);
#pragma cplusplus reset
void fn_8037C520(void *arg0, u8 *dst, char *src) {
    fn_8037C4C8(dst, src);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8037C52C(s32 arg0, s32 name, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_8037C52C(s32 arg0, s32 name, s32 arg2, s32 arg3, s32 arg4) {
extern const u8 lbl_803DA1F8[];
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
if(n>16){fn_80379EB8((u8 *)lbl_803DA1F8+0x36);return 0;}
if(n<=0 || (s32)*(u8*)(n+name-1)!='+'){fn_80379EB8((u8 *)lbl_803DA1F8+0x51);return 0;}
fn_8037C4C8(buf,(char*)arg1);
for(i=0;lbl_803DA1E8[i]!=6;i++) if(arg2==lbl_803DA1E8[i])break;
if(lbl_803DA1E8[i]==6){fn_80379EB8((u8 *)lbl_803DA1F8+0x6E);return 0;}
n=strlen((s32)arg3);
total=strlen((s32)buf);
total+=n;
entry=fn_8037CF7C(total+0x16,0);
if(!entry){fn_80379EB8((u8 *)lbl_803DA1F8+0x83);return 0;}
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
fn_80379D08((u8 *)lbl_803DA1F8+0x9C);
entry->next=(*link)->next;
if((*link)->mode==2)fn_80229B9C((s32)(*link)->name);
if(arg4==2 && fn_80229AC4(entry->name,entry->path,M2C_FIELD(arg0,s32*,0x24))!=0){
fn_80379EB8((u8 *)lbl_803DA1F8+0xC7,entry->name);
if((*link)->mode==2){*link=(*link)->next;fn_8037D0E8((s32)*link,0);}
fn_8037D0E8((s32)entry,0);return 0;
}
fn_8037D0E8((s32)*link,0);
}else if(arg4==2 && fn_80229AC4(entry->name,entry->path,M2C_FIELD(arg0,s32*,0x24))!=0){
fn_80379EB8((u8 *)lbl_803DA1F8+0xC7,entry->name);fn_8037D0E8((s32)entry,0);return 0;
}
*link=entry;
switch(entry->type){
case 1:fn_80379D08((u8 *)lbl_803DA1F8+0xE2,entry->name,(u8 *)lbl_803DA1F8+0xF6);break;
case 2:fn_80379D08((u8 *)lbl_803DA1F8+0xE2,entry->name,(u8 *)lbl_803DA1F8+0x107);break;
default:fn_80379D08((u8 *)lbl_803DA1F8+0xE2,entry->name,(u8 *)lbl_803DA1F8+0x116);break;
}
return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_8037C8E0(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037C8E0(s32 arg0, s32 arg1) {
extern const u8 lbl_803DA1F8[];
s32 strlen(s32);
s32 fn_8021C530(s32,u8 *);
M2C_UNK fn_80229B9C(s32);
void fn_8037D0E8(s32,s32);
u8 buf[17];
void *node;
void **link;
if ((u32)strlen(arg1)>16) { fn_80379EB8((u8 *)lbl_803DA1F8+0x36); return 0; }
fn_8037C4C8(buf,(const char*)arg1);
link=(void**)((u8*)arg0+0x18);
while ((node=*link)!=0) {
if(fn_8021C530(M2C_FIELD(node,s32*,0),buf)==0) break;
link=(void**)((u8*)node+0x10);
}
if(node) {
*link=M2C_FIELD(node,void**,0x10);
switch(M2C_FIELD(node,s32*,4)) {
case 1: fn_80379D08((u8 *)lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),(u8 *)lbl_803DA1F8+0xF6); break;
case 2: fn_80379D08((u8 *)lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),(u8 *)lbl_803DA1F8+0x107); break;
default: fn_80379D08((u8 *)lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),(u8 *)lbl_803DA1F8+0x116); break;
}
if(M2C_FIELD(node,s32*,8)==2) fn_80229B9C(M2C_FIELD(node,s32*,0));
fn_8037D0E8((s32)node,0);
return 1;
}
fn_80379EB8((u8 *)lbl_803DA1F8+0x13C); return 0;
}

#pragma cplusplus off
s32 fn_8037CA3C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037CA3C(void *arg0, s32 arg1) {
    typedef struct NameNode {
        s32 key;
        s32 pad4;
        s32 value;
        s32 padC;
        struct NameNode *next;
    } NameNode;
    extern const u8 lbl_803DA1F8[];
    s32 strlen(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8021C530(s32, u8 *);
    u8 buf[0x11];
    NameNode **link;
    NameNode *node;

    if ((u32)strlen(arg1) > 0x10) {
        fn_80379EB8((u8 *)lbl_803DA1F8 + 0x36);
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

#pragma cplusplus off
void fn_8037CAE8(char *dst, char *path, char *tail, s32 absolute);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 strlen(s32);
M2C_UNK strcpy(void *,s32);
s32 fn_8021C530(s32,u8 *);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_80379EB8(void *,...);
extern const u8 lbl_803DA1F8[];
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
if(!out){fn_80379EB8((u8 *)lbl_803DA1F8+0x151);return -1;}
fn_8037CAE8(out,(char*)arg2,(char*)arg3,1);
return 0;
}
buf[n]=0;
a=n+arg2;
arg2=a+1;
fn_8037C4C8(key,buf);
node=M2C_FIELD(arg0,void**,0x18);
while(node){if(fn_8021C530(M2C_FIELD(node,s32*,0),key)==0)break;node=M2C_FIELD(node,void**,0x10);}
if(!node){fn_80379EB8((u8 *)lbl_803DA1F8+0x16B);*(char**)arg1=NULL;return -1;}
if(M2C_FIELD(node,s32*,4)==5)size=32;
else if(M2C_FIELD(node,s32*,8)==2){size=strlen(M2C_FIELD(node,s32*,0xC))+strlen((s32)arg3)+3;}
else {a=strlen((s32)arg2);b=strlen(M2C_FIELD(node,s32*,0xC));size=strlen((s32)arg3)+(b+a)+3;}
out=fn_8037CF7C(size,0);
*(char**)arg1=out;
if(!out){fn_80379EB8((u8 *)lbl_803DA1F8+0x151);return -1;}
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

#pragma cplusplus off
void fn_8037CE98(void);
#pragma cplusplus reset
void fn_8037CE98(void) {
    extern u8 lbl_80510680[16];
    M2C_UNK OSInitMutex(s32);

    OSInitMutex((s32) &lbl_80510680);
}

#pragma cplusplus off
void fn_8037CEA4(void);
#pragma cplusplus reset
void fn_8037CEA4(void) {
    extern u8 lbl_80510680[16];
    M2C_UNK OSLockMutex(s32);

    OSLockMutex((s32) &lbl_80510680);
}

#pragma cplusplus off
void fn_8037CEB0(void);
#pragma cplusplus reset
void fn_8037CEB0(void) {
    extern u8 lbl_80510680[16];
    M2C_UNK OSUnlockMutex(s32);

    OSUnlockMutex((s32) &lbl_80510680);
}

#pragma opt_lifetimes off
#pragma cplusplus off
u32 fn_8037CEBC(u8 *arg0, u32 arg1, u32 arg2, u8 arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8037CF54(s32 arg0);
#pragma cplusplus reset
void fn_8037CF54(s32 arg0) {
    extern s32 lbl_80570A88;
    lbl_80570A88 = arg0;
}

#pragma cplusplus off
void fn_8037CF5C(s8 arg0, s8 arg1);
#pragma cplusplus reset
void fn_8037CF5C(s8 arg0, s8 arg1) {
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    lbl_80570A90 = arg0;
    lbl_80570A91 = arg1;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8037CF68(s32 arg0);
#pragma cplusplus reset
void fn_8037CF68(s32 arg0) {
    extern s32 lbl_80570A94;

    lbl_80570A94 = arg0;
    if (arg0 != 0) {
        fn_8037CE98();
    }
}

#pragma opt_lifetimes off
#pragma cplusplus off
void * fn_8037CF7C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8037CF7C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037DF48(s32, s32, s32);
    extern const char lbl_803DA3D0[];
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
            fn_80379D08((u8 *)lbl_803DA3D0, arg1);
        } else if (lbl_80570A88 & 1) {
            lbl_80570A8C = fn_8037CEBC(var_r31, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
        }
    }
    return var_r31;
}
#pragma opt_lifetimes reset
#pragma cplusplus off
void * fn_8037D034(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_8037D034(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037DF48(s32, s32, s32);
    extern const char lbl_803DA3D0[];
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
            fn_80379D08((u8 *)lbl_803DA3D0, var_r30);
        } else if (lbl_80570A88 & 1) {
            lbl_80570A8C = fn_8037CEBC(var_r31, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
        }
    }
    return var_r31;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_8037D0E8(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_8037D174(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037D174(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DAC4(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DAC4(arg0, var_r4);
}

#pragma cplusplus off
s32 fn_8037D184(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037D184(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DB84(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    return fn_8037DB84(arg0, var_r4);
}

#pragma cplusplus off
void fn_8037D194(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037D194(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DC10(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DC10(arg0, var_r4);
}

#pragma cplusplus off
void fn_8037D1A4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037D1A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DE9C(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DE9C(arg0, var_r4);
}

#pragma cplusplus off
void * fn_8037D1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void *fn_8037D1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8037D510();
    extern void * lbl_80439648[];
    s32 zero = 0;

    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439648;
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

#pragma cplusplus off
void * fn_8037D26C(void *arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_8037D2CC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8037D2CC(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(void *, ...);
    void *fn_8037D63C(s32, s32, s32);
    extern const char lbl_803DA3D0[];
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
        fn_80379D08((u8 *)lbl_803DA3D0, var_r30);
    } else if (M2C_FIELD(obj, s32 *, 0x18) & 1) {
        M2C_FIELD(obj, u32 *, 0x1C) = fn_8037CEBC(result, M2C_FIELD(obj, u32 *, 0x1C), M2C_FIELD(obj, u8 *, 0x20), M2C_FIELD(obj, u8 *, 0x21));
    }
    fn_8037CEB0();
    return (s32) result;
}
#pragma push
#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_8037D388(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
    fn_8037D88C((void *)arg1, var_r31);
    fn_8037CEB0();
}
#pragma pop
#pragma cplusplus off
void fn_8037D40C(void *arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8037D48C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037D48C(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DDEC(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DDEC(M2C_FIELD(arg0, s32 *, 0x14), var_r4);
}

#pragma cplusplus off
void fn_8037D4A0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037D4A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DE20(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DE20(M2C_FIELD(arg0, s32 *, 0x14), var_r4);
}

#pragma cplusplus off
void fn_8037D4B4(void *arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_8037D4C8(s32 *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8037D4C8(s32 *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    extern const u8 lbl_803DA3E8[];

    if (arg0 == NULL || *arg0 != 0x42485A49) {
        fn_80379EB8((u8 *)lbl_803DA3E8, arg1);
        return NULL;
    }
    return arg0;
}

#pragma opt_common_subs on
#pragma cplusplus off
s32 fn_8037D510(void *arg0, s32 arg1, s32 arg2, s32 name);
#pragma cplusplus reset
s32 fn_8037D510(void *arg0, s32 arg1, s32 arg2, s32 name) {
extern const u8 lbl_803DA3E8[];
HeapHead8037 *heap=(HeapHead8037*)arg0; u32 size=arg1, align=arg2, hdr, rem; BlockHead8037 *blk;
if(!heap){fn_80379EB8((u8 *)lbl_803DA3E8+0x17,name);return 0;}
hdr=0x70; rem=(u32)((u8*)heap+0x70)%align;
if(rem)hdr=align-rem+0x70;
if(size<=hdr){fn_80379DBC((u8 *)lbl_803DA3E8+0x30,name);return 0;}
blk=(BlockHead8037*)((u8*)heap+hdr)-1;
heap->magic=0x42485A49;
heap->flags=12;
heap->self=heap;
heap->size=size;
heap->align=align;
heap->usedHead=blk;
heap->freeHead=blk;
heap->unk1C=0;
heap->n20=1;
heap->n28=1;
heap->name=name;
heap->unk34=16;
heap->unk24=0;
heap->unk30=0;
blk->tag=0;
blk->magic=0x485A49;
blk->prev=0;
blk->next=0;
blk->prevFree=0;
blk->nextFree=0;
blk->heap=heap;
blk->size=(u32)((u8*)heap+size)-(u32)(blk+1);
blk->unk24=0;
blk->unk20=0;
blk->unk28=0;
blk->unk2C=0;
return 1;
}
static inline void HeapUnlink(u8 **head, u8 *blk) {
    if (M2C_FIELD(blk, u8 **, 0xC) != NULL) {
        M2C_FIELD(M2C_FIELD(blk, u8 **, 0xC), u8 **, 0x8) = M2C_FIELD(blk, u8 **, 0x8);
    }
    if (M2C_FIELD(blk, u8 **, 0x8) != NULL) {
        M2C_FIELD(M2C_FIELD(blk, u8 **, 0x8), u8 **, 0xC) = M2C_FIELD(blk, u8 **, 0xC);
    } else {
        *head = M2C_FIELD(blk, u8 **, 0xC);
    }
}
#pragma cplusplus off
void * fn_8037D63C(s32 arg0,s32 size,s32 tag);
#pragma cplusplus reset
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
#pragma dont_inline off
#pragma cplusplus off
void fn_8037D88C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037D88C(void *arg0, s32 arg1) {
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK fn_80379DBC(void *, ...);
    extern const u8 lbl_803DA3E8[];
    u8 *heap;
    u8 *block;
    u8 *node;
    u32 magic;
    u8 *next;
    u8 **link;

    if (arg0 == 0) {
        fn_80379D08((u8 *)lbl_803DA3E8 + 0x49, arg1);
        return;
    }
    node = (u8 *)arg0 - 0x30;
    magic = M2C_FIELD(node, u32 *, 0);
    heap = M2C_FIELD(node, u8 **, 0x18);
    if (magic != 0x80485A49) {
        fn_80379DBC((u8 *)lbl_803DA3E8 + 0x66, arg1);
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

#pragma cplusplus off
M2C_UNK fn_8037DAC4(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8037DAC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    M2C_UNK fn_80379D08(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];
    u32 count;

    if (arg0 == NULL || (M2C_FIELD(arg0, u32 *, -0x30) != 0x80485A49 && M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345))) {
        fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    count = M2C_FIELD(arg0, u32 *, -0x8);
    if (count >= 0xFFFFFFFF) {
        fn_80379D08((u8 *)lbl_803DA3E8 + 0x96, arg1);
        return 0;
    }
    M2C_FIELD(arg0, u32 *, -0x8) = count + 1;
    return (s32) arg0;
}

#pragma cplusplus off
s32 fn_8037DB84(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037DB84(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];

    if (arg0 == NULL || ((M2C_FIELD(arg0, u32 *, -0x30) & 0xFFFFFF) != 0x485A49 && M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345))) {
        fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, -0x14);
}

#pragma cplusplus off
s32 fn_8037DC10(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037DC10(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];

    if (arg0 == NULL || (M2C_FIELD(arg0, u32 *, -0x30) != 0x80485A49 && M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345))) {
        fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, -0x2C);
}

#pragma cplusplus off
s32 fn_8037DC98(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037DC98(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];

    if (arg0 == 0 || (M2C_FIELD(arg0, u32 *, -0x30) != 0x80485A49 && M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345))) {
        fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, -0x8);
}

#pragma cplusplus off
M2C_UNK fn_8037DD20(s32 arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8037DDEC(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037DDEC(s32 arg0, s32 arg1) {
    void *fn_8037D4C8();
    void *temp_r3;

    temp_r3 = fn_8037D4C8();
    if (temp_r3 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 0xC);
}

#pragma cplusplus off
s32 fn_8037DE20(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037DE20(s32 arg0, s32 arg1) {
    void *fn_8037D4C8();
    void *temp_r3;

    temp_r3 = fn_8037D4C8();
    if (temp_r3 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 0x10);
}

#pragma cplusplus off
s32 fn_8037DE54(s32 arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8037DE9C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037DE9C(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];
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
    fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
    return 0;
ok:
    temp_r3 = M2C_FIELD(arg0, void **, -0x24);
    if (temp_r3 != NULL) {
        return (s32)temp_r3 + 0x30;
    }
    return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void * fn_8037DF48(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8037DFEC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037DFEC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379DBC(void *, ...);
    Fn_8037D88C_t fn_8037D88C;
    u32 fn_8037EF34(u32);
    M2C_UNK fn_8000D744(s32);
    extern const u8 lbl_803DA3E8[];

    if (arg1 == 0) {
        arg1 = 0;
    }
    if (arg0 == 0) {
        goto error;
    }
    if (M2C_FIELD(arg0, s32 *, -0x18) != 0) {
        fn_8037D88C((void *)arg0, arg1);
        return;
    }
    if (M2C_FIELD(arg0, u32 *, -0x30) != fn_8037EF34(0x21555345)) {
error:
        fn_80379DBC((u8 *)lbl_803DA3E8 + 0x66, arg1);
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

f32 fn_8037E0B4(void *arg0, f32 farg0);

#pragma optimization_level 3
void fn_8037E0EC(f32 *dst, const f32 *src, f32 x, f32 y);
#pragma optimization_level reset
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
#pragma opt_propagation on
#pragma opt_lifetimes on
#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes on
void fn_8037E640(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma pop

void fn_8037E794(void *arg0, void *arg1, void *arg2, void *arg3);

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
#pragma peephole on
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
#pragma peephole on
#pragma push
s32 fn_8037FF10(void *arg0);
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
#pragma opt_propagation off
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
#pragma scheduling 745
#pragma push
#pragma scheduling 745
#pragma push
#pragma scheduling 745
#pragma push
#pragma scheduling 745
void * fn_803837CC(void *arg0,s32 arg1,void *arg2);
#pragma scheduling 745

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
#pragma scheduling 7400
M2C_UNK fn_80383BFC(s32 arg0_,s32 arg1,s32 arg2_);
#pragma pop
#pragma scheduling reset

void fn_80383D14(void *arg0, M2C_UNK arg1);

void fn_80383D20(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on
extern "C" s32 fn_80383D94(void *arg0);
#pragma pop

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
extern "C" s32 fn_80383FE0(void *arg0, TagSub *arg1, void *arg2);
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
void fn_8038464C(s32 arg0, const s32 *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
s32 fn_803846C0(s32 *arg0, void **arg1, void *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7);

#pragma dont_inline off
s32 fn_80384784(void *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius);
#pragma dont_inline reset
s32 fn_80385214(void *arg0, s32 a1, s32 a2, s32 a3);

#pragma global_optimizer on
s32 fn_803855D0(void *arg0,CollVec4 * arg1,CollVec4 * arg2,f32 *__restrict arg3);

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

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
extern const char lbl_803DA058[18];
extern const char lbl_803DA06C[10];
extern const char lbl_803DA078[10];
extern const char lbl_803DA084[11];
const char lbl_803DA058[18] = "Memory Allocation";
const char lbl_803DA06C[10] = "File Open";
const char lbl_803DA078[10] = "File Read";
const char lbl_803DA084[11] = "File Write";
const ErrName80379 lbl_803DA090[5] = {
    { 1, lbl_803DA058 }, { 2, lbl_803DA06C }, { 3, lbl_803DA078 }, { 4, lbl_803DA084 }, { 5, 0 }
};
const char lbl_803DA0B8[0x20] = ": \0Code %d: \0\n\0" "00000000%x/";
const u8 lbl_803DA0D8[0x88] = "File server does not exist.\0Device letter is too long.\0caution: no device name.\0Creating IzFile was failed.\0device is not ADX letter.";
const u8 lbl_803DA160[0x88] = "File server does not exist.\0alloc fail.\0bad seek point.\0read request size is too large. limited to file-end.\0File buffer alloc fail.";
const s32 lbl_803DA1E8[4] = {
    1, 2, 6, 0
};
const u8 lbl_803DA1F8[0x1D8] = "fileserver already exists.\0fileserver does not exist.\0assign letter is too long.\0Illegal letter delimitation.\0illegal device type.\0assign allocation error.\0warning: assign already exists, replacing.\0ROFS assign is failed: %s.\0assigned: %s as %s.\0IZFS_DEVICE_HOST\0IZFS_DEVICE_CD\0IZFS_DEVICE_END\0unassigned: %s as %s.\0assign is not found.\0Filename allocation fail.\0Assign is not found.\0%s:%s\0load rofs directory info failed.\0not rofs letter.\0set rofs directory info failed.";
const char lbl_803DA3D0[21] = "heap alloc fail @ %x";
const u8 lbl_803DA3E8[0x140] = "Illegal heap area @ %x\0Illegal memory area @ %x\0too small heap area @ %x\0INFO: pointer is NULL. @ %x.\0Illegal free call @ %x.\0Illegal heap block @ %x\0INFO: Too many references. @ %x\0Bad heap area @ %x\0Bad heap block count @ %x\0Bad heap block chain @ %x\0Bad heap use block chain @ %x\0Bad heap free block chain @ %x";
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
Cmd12 lbl_80439560 = { 0, 0x30, 0x10 };
Cmd12 lbl_8043956C = { 0, 0x3C, 0x10 };
Cmd12 lbl_80439578 = { 0, -1, (s32) fn_8037AA84 };
Cmd12 lbl_80439584 = { 0, -1, (s32) fn_8037ABB4 };
Cmd12 lbl_80439590 = { 0, -1, (s32) fn_8037AE48 };
Cmd12 lbl_8043959C = { 0, -1, (s32) fn_8037B180 };
Cmd12 lbl_804395A8 = { 0, -1, (s32) fn_8037B410 };
Cmd12 lbl_804395B4 = { 0, -1, (s32) fn_8037B51C };
Cmd12 lbl_804395C0 = { 0, -1, (s32) fn_8037B64C };
Cmd12 lbl_804395CC = { 0, -1, (s32) fn_8037B8E0 };
Cmd12 lbl_804395D8 = { 0, -1, (s32) fn_8037BC18 };
void *lbl_804395E4[21] = {
    0, 0, &fn_8037A5AC, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80439638[4] = {
    0, 0, &fn_8037C248, 0
};
void *lbl_80439648[4] = {
    0, 0, &fn_8037D26C, 0
};
#pragma pop
