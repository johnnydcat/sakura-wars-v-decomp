/* Functions from 0x803767F0 to 0x80379718, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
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
u8 lbl_80510450[0x100];
u8 lbl_80510550[0x100];
u8 lbl_80510650[32];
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
static Cmd12 s_cmdTab[4] = {
    {0, 0x14, 0x10}, {0, 0x20, 0x10}, {0, 0x2C, 0x10}, {0, 0x34, 0x10},
};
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

#pragma cplusplus off
s32 fn_803767F0(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_8037686C(const CollSphere *arg0, const CollCapsule *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80376954(const f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80376CE4(f32 *arg0,f32 *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80376F40(CollVec4 *arg0, CollSphere *arg1);
#pragma cplusplus reset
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
s32 fn_80378D00(const u8*,u8*,f32*);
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
fn_80378D00((u8*)segment,(u8*)triangle,&distance);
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

#pragma cplusplus off
void fn_8037771C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037771C(s32 arg0, s32 arg1) {
    s32 fn_80379434();
    fn_80379434(arg0 + 0x10, arg1 + 0x10);
}

#pragma cplusplus off
f32 fn_80377728(const void *arg0, const void *arg1);
#pragma cplusplus reset
f32 fn_80377728(const void *arg0, const void *arg1) {
    f32 dx, dy, dz;

    dx = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    dy = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    dz = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    return fn_8039DF20(dx * dx + dy * dy + dz * dz);
}

#pragma cplusplus off
f32 fn_8037775C(const void *arg0, const void *arg1);
#pragma cplusplus reset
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
extern "C" f32 fn_80377790(const f32 *p,const f32 *q,f32 *arg2) {
 M2C_UNK fn_803A1100(f32 *,f32 *);
 f32 fn_803A10FC(f32 *,f32 *);
 extern const f32 lbl_805757B4,lbl_805757B0,lbl_805757C4;
 f32 delta[4],dir[4];
 f32 dot,len,result;
 f32 x,y,z;
 delta[1]=p[1]-q[1];
 delta[2]=p[2]-q[2];
 delta[0]=p[0]-q[0];
 delta[3]=lbl_805757B4;
 len=delta[2]*delta[2]+(delta[0]*delta[0]+delta[1]*delta[1]);
 fn_803A1100(dir,(f32*)q+4);
 dot=fn_803A10FC(delta,dir);
 result=len-(f32)(dot*dot);
 if(result>lbl_805757C4) result=fn_8039DF20(result);
 else result=lbl_805757B0;
 if(!arg2) return result;
 z=dir[2]*dot+q[2]; y=dir[1]*dot+q[1]; x=dir[0]*dot+q[0];
 arg2[1]=y; arg2[0]=x; arg2[2]=z;
 arg2[3]=lbl_805757B4;
 return result;
}
#pragma pop
#pragma pop

#pragma opt_propagation on
#pragma cplusplus off
f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out);
#pragma cplusplus reset
f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out) {
f32 fn_8039DF18(f32);
extern const f32 lbl_805757B4, lbl_805757BC;
f32 dir[4], delta[4], point[4];
f32 length, distance;
f32 nx, ny, nz, dy, dx, dz;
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

#pragma opt_common_subs off
#pragma cplusplus off
f32 fn_80377A4C(const f32 *arg0, f32 *arg1, f32 *arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
f32 fn_80377B68(f32 *arg0, f32 *arg1, f32 *arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
f32 fn_80377D60(s32 out0, s32 out1, void *line0, void *line1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8037860C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037860C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1018(s32, void *, void *);
    M2C_UNK fn_803A1240(void *, s32, s32);
    u8 sp18[0x10];
    u8 sp8[0x10];

    fn_803A1240(sp18, arg1 + 0x10, arg1);
    fn_803A1240(sp8, arg1 + 0x20, arg1);
    fn_803A1018(arg0, sp18, sp8);
}

#pragma cplusplus off
void fn_80378670(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803786D4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_803786D4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    M2C_UNK fn_803A1240(void *, s32, s32);

    fn_8039EBFC(arg0, arg1, 0x10);
    fn_803A1240((u8 *)arg0 + 0x10, arg2, arg1);
}

#pragma cplusplus off
f32 fn_8037872C(const void *arg0, const void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
f32 fn_803787CC(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
M2C_UNK fn_80378884(void *arg0, void *arg1);
#pragma cplusplus reset
M2C_UNK fn_80378884(void *arg0, void *arg1) {
    M2C_UNK fn_803A1010(void *, void *);
    M2C_UNK fn_803A1240(void *, s32, s32);

    fn_803A1010(arg0, arg1);
    fn_803A1240((u8 *)arg0 + 0x10, (s32)arg1 + 0x10, (s32)arg1);
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803788CC(void *p0, void *p1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80378D00(const u8 *arg0, u8 *arg1, f32 *arg2);
#pragma cplusplus reset
#pragma push
#pragma optimization_level 4
s32 fn_80378D00(const u8 *arg0, u8 *arg1, f32 *arg2) {
f32 fn_8039DF18(f32);
f32 fn_80377D60(s32,s32,void *,void *);
M2C_UNK fn_803A1010(void *,void *);

    extern const f32 lbl_805757B0,lbl_805757B4,lbl_805757BC,lbl_805757C0;
    f32 edges[3][8], ray[8], plane[8], points[8], distances[8], testRay[8], edgeRay[8], fallback[8], normal[4], hit[4], hit2[4];
    f32 *var_r25;
    f32 *var_r24;
    f32 *var_r24_2;
    f32 *var_r23;
    f32 *var_r22;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_2;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f29;
    f32 temp_f30;
    f32 var_f31;
    f32 temp_f2;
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
    u8 *var_r21_2;
    s32 var_r21_3;
    s32 var_r20_2;
    s32 var_r31;
    s32 var_r30;
    s32 var_r20;
    f32 *var_r21;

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
        points[0]=a; points[1]=b; points[2]=c; points[4]=d; points[5]=e; points[6]=f;
        }
block_25:
        if ((s32)arg2 != 0) {
            f32 zero, invalid, maxT;
            zero = lbl_805757B0;
            var_r25 = &points[0];
            invalid = lbl_805757C0;
            var_r30 = 0;
            maxT = lbl_805757B4;
            for (; var_r30 < var_r31; var_r25 += 4, var_r30++) {
                var_r24 = &edges[0][0];
                var_r21_2 = arg1;
                var_r22 = var_r24;
                var_r23 = &distances[0];
                var_r20_2 = 0;
                do {
                    *var_r23 = fn_80377790(var_r25, var_r24, &hit[0]);
                    var_f2 = M2C_FIELD(var_r22,f32 *,0x10);
                    if (zero != var_f2) {
                        var_f0 = hit[0];
                        var_f1 = M2C_FIELD(var_r21_2,f32 *,0x0);
                    } else {
                        var_f2 = M2C_FIELD(var_r22,f32 *,0x14);
                        if (zero != var_f2) {
                            var_f0 = hit[1];
                            var_f1 = M2C_FIELD(var_r21_2,f32 *,0x4);
                        } else {
                            var_f0 = hit[2];
                            var_f1 = M2C_FIELD(var_r21_2,f32 *,0x8);
                            var_f2 = M2C_FIELD(var_r22,f32 *,0x18);
                        }
                    }
                    temp_f0 = (var_f0 - var_f1) / var_f2;
                    if ((temp_f0 < zero) || (maxT < temp_f0)) {
                        *var_r23 = invalid;
                    }
                    var_r20_2 += 1;
                    var_r24 += 8;
                    var_r23 += 1;
                    var_r22 += 8;
                    var_r21_2 += 0x10;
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
                    distances[3] = invalid;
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
                    distances[4] = invalid;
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
                    if(d>=zero && d<*arg2) *arg2=d;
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
#pragma pop

#pragma global_optimizer reset
#pragma global_optimizer reset

#pragma cplusplus off
void fn_803793C8(void *arg0, const void *arg1, const void *arg2, const void *arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80379434(const f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
f32 fn_803796EC(const void *arg0, const void *arg1);
#pragma cplusplus reset
f32 fn_803796EC(const void *arg0, const void *arg1) {
    return __fabsf(M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0) + M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4) + M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8));
}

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

#pragma opt_common_subs on
s32 fn_8037D510(void *arg0, s32 arg1, s32 arg2, s32 name);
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
void * fn_8037D63C(s32 arg0,s32 size,s32 tag);

#pragma push
#pragma opt_propagation on
#pragma dont_inline off
void fn_8037D88C(void *arg0, s32 arg1);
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

