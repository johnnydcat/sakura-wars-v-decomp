/* Functions from 0x803815AC to 0x80382E3C, a part of text_8037EDD0.c cut where an original source file begins (its data is first in its sections). */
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

extern Cmd12 lbl_80439428[1];
extern Cmd12 lbl_80439434;
extern Cmd12 lbl_80439440;
extern Cmd12 lbl_8043944C;
extern Cmd12 lbl_80439458;
extern Cmd12 lbl_80439464;
extern Cmd12 lbl_80439470;
extern Cmd12 lbl_8043947C;
extern Cmd12 lbl_80439488;
extern Cmd12 lbl_80439494;
extern Cmd12 lbl_804394A0;
extern Cmd12 lbl_804394AC;
extern Cmd12 lbl_804394B8;
extern Cmd12 lbl_804394C4;

extern Cmd12 lbl_80439500;
extern Cmd12 lbl_8043950C;
extern Cmd12 lbl_80439518;
extern Cmd12 lbl_80439524;
extern Cmd12 lbl_80439530;
extern Cmd12 lbl_8043953C;
extern Cmd12 lbl_80439548;
extern Cmd12 lbl_80439554;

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

#pragma cplusplus off
M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);
#pragma cplusplus reset
M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

#pragma cplusplus off
M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
u32 fn_8037EF34(u32 arg0);
#pragma cplusplus reset
u32 fn_8037EF34(u32 arg0);

#pragma cplusplus off
void * fn_8037EF38(void *arg0,u32 arg1);
#pragma cplusplus reset
void * fn_8037EF38(void *arg0,u32 arg1);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus off
void * fn_8037F1A8(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8037F1A8(void *arg0, s32 arg1);

#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus off
s32 fn_8037F260(void *arg0);
#pragma cplusplus reset
s32 fn_8037F260(void *arg0);
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma global_optimizer reset
#pragma cplusplus off
u64 fn_8037F52C(void *arg0, s32 arg1, u64 mask);
#pragma cplusplus reset
u64 fn_8037F52C(void *arg0, s32 arg1, u64 mask);

#pragma cplusplus off
void fn_8037F57C(void *arg0);
#pragma cplusplus reset
void fn_8037F57C(void *arg0);

#pragma cplusplus off
u64 fn_8037F598(void *arg0);
#pragma cplusplus reset
u64 fn_8037F598(void *arg0);

#pragma cplusplus off
f32 fn_8037F63C(s32 arg0, s16 arg1);
#pragma cplusplus reset
f32 fn_8037F63C(s32 arg0, s16 arg1);

#pragma dont_inline on
#pragma cplusplus off
void fn_8037F6C8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037F6C8(void *arg0, s32 arg1);
#pragma dont_inline reset

#pragma cplusplus off
s16 fn_8037F71C(s32 arg0);
#pragma cplusplus reset
s16 fn_8037F71C(s32 arg0);

#pragma cplusplus off
s16 fn_8037F754(s32 arg0);
#pragma cplusplus reset
s16 fn_8037F754(s32 arg0);

#pragma cplusplus off
f32 fn_8037F78C(s32 arg0);
#pragma cplusplus reset
f32 fn_8037F78C(s32 arg0);

#pragma cplusplus off
f32 fn_8037F7C4(s32 arg0);
#pragma cplusplus reset
f32 fn_8037F7C4(s32 arg0);

#pragma cplusplus off
s32 fn_8037F7FC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037F7FC(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8037F864(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037F864(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8037F874(void *arg0);
#pragma cplusplus reset
s32 fn_8037F874(void *arg0);

#pragma cplusplus off
s32 fn_8037F8BC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8037F8BC(void *arg0, s32 arg1);

#pragma cplusplus off
s64 fn_8037F8F8(void *arg0);
#pragma cplusplus reset
s64 fn_8037F8F8(void *arg0);

#pragma cplusplus off
s16 fn_8037F914(void *arg0, s32 arg1);
#pragma cplusplus reset
s16 fn_8037F914(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_8037F934(void *arg0, f32 *arg1, f32 *arg2);
#pragma cplusplus reset
void fn_8037F934(void *arg0, f32 *arg1, f32 *arg2);

#pragma cplusplus off
s32 fn_8037F958(void *arg0);
#pragma cplusplus reset
s32 fn_8037F958(void *arg0);

#pragma cplusplus off
u8 fn_8037F970(void *arg0);
#pragma cplusplus reset
u8 fn_8037F970(void *arg0);

#pragma cplusplus off
void fn_8037F988(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8037F988(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_8037F9A0(void *arg0);
#pragma cplusplus reset
s32 fn_8037F9A0(void *arg0);

#pragma cplusplus off
void fn_8037F9B8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8037F9B8(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8037F9D0(void);
#pragma cplusplus reset
s32 fn_8037F9D0(void);

#pragma cplusplus off
s32 fn_8037F9D8(void);
#pragma cplusplus reset
s32 fn_8037F9D8(void);

#pragma cplusplus on
extern "C" s32 fn_8037FA3C(void);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_8037FAA4(void);
#pragma cplusplus reset
s32 fn_8037FAA4(void);

#pragma cplusplus off
void * fn_8037FAEC(s32 arg0);
#pragma cplusplus reset
void * fn_8037FAEC(s32 arg0);

#pragma cplusplus off
s32 fn_8037FB50(s32 arg0);
#pragma cplusplus reset
s32 fn_8037FB50(s32 arg0);

#pragma cplusplus off
void fn_8037FB80(void);
#pragma cplusplus reset
void fn_8037FB80(void);

#pragma cplusplus off
s32 fn_8037FB84(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);
#pragma cplusplus reset
s32 fn_8037FB84(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8037FD54(void *arg0);
#pragma cplusplus reset
s32 fn_8037FD54(void *arg0);

#pragma optimization_level 2
#pragma cplusplus off
void * fn_8037FE2C(void *arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_8037FF10(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_8038059C(void *arg0);
#pragma cplusplus reset
void * fn_8038059C(void *arg0);

#pragma cplusplus off
void * fn_8038064C(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8038064C(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8038068C(void *arg0);
#pragma cplusplus reset
s32 fn_8038068C(void *arg0);

#pragma cplusplus off
void fn_80380920(void *arg0);
#pragma cplusplus reset
void fn_80380920(void *arg0);

#pragma cplusplus off
void fn_80380E48(void *arg0);
#pragma cplusplus reset
void fn_80380E48(void *arg0);

#pragma cplusplus off
void fn_80380F88(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80380F88(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void * fn_80380FF4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma cplusplus reset
void * fn_80380FF4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma cplusplus off
void * fn_8038132C(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8038132C(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_803813EC(void *arg0);
#pragma cplusplus reset
void * fn_803813EC(void *arg0);

#pragma cplusplus off
void fn_80381440(s32 arg0);
#pragma cplusplus reset
void fn_80381440(s32 arg0);

#pragma cplusplus off
void fn_80381444(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80381444(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_80381448(void);
#pragma cplusplus reset
void fn_80381448(void);

void fn_803A0434(void);
extern u8 lbl_8055B6A0[65536];
extern u8 lbl_8056FAC8[8];
#pragma cplusplus off
void fn_8038144C(void);
#pragma cplusplus reset
void fn_8038144C(void);

#pragma cplusplus off
s32 fn_803814AC(void);
#pragma cplusplus reset
s32 fn_803814AC(void);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop

#pragma dont_inline on
#pragma cplusplus off
void fn_80381540(void);
#pragma cplusplus reset
void fn_80381540(void);
#pragma dont_inline off

#pragma cplusplus off
s32 fn_80381544(f32 farg0);
#pragma cplusplus reset
s32 fn_80381544(f32 farg0);

#pragma cplusplus off
void fn_8038155C(void);
#pragma cplusplus reset
void fn_8038155C(void);

#pragma cplusplus off
f32 fn_80381560(s32 arg0);
#pragma cplusplus reset
f32 fn_80381560(s32 arg0);

#pragma cplusplus off
f32 fn_80381588(u32 arg0);
#pragma cplusplus reset
f32 fn_80381588(u32 arg0);

#pragma cplusplus off
void fn_803815AC(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803815AC(void);
#pragma cplusplus reset
void fn_803815AC(void) {
    extern s32 lbl_80570AA0;
    lbl_80570AA0 = 2;
}

#pragma cplusplus off
void * fn_803815B8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_803815B8(void *arg0);
#pragma cplusplus reset
void *fn_803815B8(void *arg0) {
    void *fn_8037A490();
    extern void * lbl_804396D0[];

    fn_8037A490(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804396D0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    return arg0;
}

#pragma cplusplus off
void * fn_803815FC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_803815FC(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803815FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8037A5AC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_80381668();
    extern void * lbl_804396D0[];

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

#pragma cplusplus off
s32 fn_80381668(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_80381668(void *arg0);
#pragma cplusplus reset
s32 fn_80381668(void *arg0) {
    s32 DVDClose(void *);
    M2C_UNK fn_80379EB8(void *, ...);
    extern const u8 lbl_803DA8A8[];

    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0 && M2C_FIELD(arg0, s32 *, 0x2C) == 2) {
        if (DVDClose((u8 *)arg0 + 0x84) == 0) {
            fn_80379EB8((u8 *)lbl_803DA8A8);
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        M2C_FIELD(arg0, s16 *, 0x16) = 0;
        return 1;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_803816E8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803816E8(void *arg0);
#pragma cplusplus reset
s32 fn_803816E8(void *arg0) {
    s32 fn_8037AA3C(void *, s32);
    M2C_UNK fn_80379D08(void *, ...);
    s32 DVDOpen(s32, void *);
    extern const u8 lbl_803DA8A8[];

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        fn_80379D08((u8 *)lbl_803DA8A8 + 0x12, M2C_FIELD(arg0, s32 *, 0x20));
        if (DVDOpen(M2C_FIELD(arg0, s32 *, 0x20), (u8 *)arg0 + 0x84) == 0) {
            fn_80379D08((u8 *)lbl_803DA8A8 + 0x22, M2C_FIELD(arg0, s32 *, 0x20));
            return fn_8037AA3C(arg0, 0xA);
        }
        M2C_FIELD(arg0, s16 *, 0x16) = 1;
        return 1;
    }
}

#pragma cplusplus off
s32 fn_803817AC(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803817AC(void);
#pragma cplusplus reset
s32 fn_803817AC(void) {
    return 0;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_803817B4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803817B4(void *arg0);
#pragma cplusplus reset
s32 fn_803817B4(void *arg0) {
    M2C_UNK fn_80379D08(void *, ...);
    extern const u8 lbl_803DA8A8[];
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
        fn_80379D08((u8 *)lbl_803DA8A8 + 0x42, M2C_FIELD(arg0, s32 *, 0x20), size, (u8 *)lbl_803DA8A8, stage);
        return 1;
    }
}
#pragma dont_inline reset

#pragma cplusplus off
s32 fn_80381850(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_80381850(void);
#pragma cplusplus reset
s32 fn_80381850(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_80381858(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_80381858(void *arg0);
#pragma cplusplus reset
s32 fn_80381858(void *arg0) {
    extern s32 lbl_80570AA0;
    extern const u8 lbl_803DA8A8[];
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
        fn_80379D08((u8 *)lbl_803DA8A8 + 0x59, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x54));
        lbl_80570AA0 = 0;
        M2C_FIELD(arg0, s32 *, 0x38)++;
        return 1;
    }
}

#pragma cplusplus off
s32 fn_80381938(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_80381938(void);
#pragma cplusplus reset
s32 fn_80381938(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_80381940(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_80381940(void);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803819A8(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803819A8(void);
#pragma cplusplus reset
s32 fn_803819A8(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_803819B0(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803819B0(void);
#pragma cplusplus reset
s32 fn_803819B0(void) {
    return 1;
}

#pragma cplusplus off
f32 fn_803819B8(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803819B8(s32 arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_803819B8(s32 arg0, s32 arg1) {
    f64 pow(f32, f32);
    return (f32) pow((f32) arg0, (f32) arg1);
}

#pragma cplusplus off
void fn_80381A0C(f32 *a, f32 *b);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80381A0C(f32 *a, f32 *b);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80381C84(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80381C84(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80381C84(void *arg0, s32 arg1) {
    extern void * lbl_80439760[];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439760;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

#pragma dont_inline on
#pragma cplusplus off
void * fn_80381CB4(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_80381CB4(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80381D14(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_80381D14(void);
#pragma cplusplus reset
s32 fn_80381D14(void) {
    return 0;
}

#pragma dont_inline on
#pragma cplusplus off
void * fn_80381D1C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_80381D1C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_80381D1C(void *arg0, s32 arg1, s32 arg2) {
    void fn_80381D88(void *, s32, s32, s32);
    extern void * lbl_8043974C[];

    fn_80381C84(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8043974C;
    fn_80381D88(arg0, arg1, arg2, 0);
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus off
void fn_80381D88(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80381D88(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_80381D88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {

}

#pragma dont_inline on
#pragma cplusplus off
void * fn_80381D8C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_80381D8C(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80381D8C(void *arg0, s32 arg1) {
    void *fn_80381CB4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_80381DF8();
    extern void * lbl_8043974C[];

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

#pragma cplusplus off
void fn_80381DF8(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80381DF8(void);
#pragma cplusplus reset
void fn_80381DF8(void) {

}

#pragma cplusplus off
s32 fn_80381DFC(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_80381DFC(void);
#pragma cplusplus reset
s32 fn_80381DFC(void) {
    return 0;
}

#pragma dont_inline on
#pragma cplusplus off
void * fn_80381E04(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_80381E04(void *arg0);
#pragma cplusplus reset
void *fn_80381E04(void *arg0) {
    void *fn_80381D1C(void *, s32, s32);
    extern void * lbl_80439738[];

    fn_80381C84(arg0, 1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439738;
    fn_80381D1C((u8 *) arg0 + 0x1C, 1, 1);
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus off
void * fn_80381E54(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_80381E54(void *arg0, s32 arg1);
#pragma cplusplus reset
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
    extern void * lbl_80439718[];

    arg0->magic = 0x45534142;
    arg0->flags = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = (u8 *)lbl_80439718;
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
    extern void * lbl_80439718[];

    arg0->magic = 0x45534142;
    arg0->flags = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = (u8 *)lbl_80439718;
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
    extern void * lbl_80439718[];
    extern u8 lbl_803DF4E0[];
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->table = (u8 *)lbl_80439718;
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

#pragma cplusplus off
s32 fn_803820EC(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803820EC(void);
#pragma cplusplus reset
s32 fn_803820EC(void) {
    return 0;
}

#pragma cplusplus off
void * fn_803820F4(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_803820F4(void *arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_8038215C(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8038215C(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void *fn_8038215C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    extern void * lbl_80439724[];
    extern void * lbl_8043978C[];
    extern char lbl_804397B0[];
    void *memset(void *, s32, u32);
    s32 fn_8000D6E4(s32);
    M2C_UNK fn_8021AAB4(void *, ...);
    void fn_80382370(void *);
    void fn_803823E0(void *, s32);
    void fn_803828B0(void *);
    s32 temp_r31;

    fn_80381C84(arg0, 2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439724;
    fn_80381E04((u8 *) arg0 + 0x1C);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8043978C;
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
#pragma cplusplus off
void * fn_8038224C(void *arg0,s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8038224C(void *arg0,s32 arg1);
#pragma cplusplus reset
void *fn_8038224C(void *arg0,s32 arg1){
extern void * lbl_8043978C[];
extern char lbl_804397BC[];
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

#pragma cplusplus off
void fn_80382370(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382370(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8038239C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8038239C(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80382550(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382550(void *arg0);
#pragma cplusplus reset
void fn_80382550(void *arg0) {

}

#pragma cplusplus off
void fn_80382554(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382554(s32 arg0);
#pragma cplusplus reset
void fn_80382554(s32 arg0) {
    extern s32 lbl_80570AA8;
    lbl_80570AA8 = arg0;
}

#pragma cplusplus off
void fn_8038255C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8038255C(void *arg0);
#pragma cplusplus reset
void fn_8038255C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8038256C(s32 arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8038256C(s32 arg0, void *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803825F4(s32 arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803825F4(s32 arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80382794(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382794(void *arg0);
#pragma cplusplus reset
void fn_80382794(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 1);
}

#pragma cplusplus off
s32 fn_803827A4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803827A4(void *arg0);
#pragma cplusplus reset
s32 fn_803827A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x68) & 1;
}

#pragma cplusplus off
s32 fn_803827B0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803827B0(void *arg0);
#pragma cplusplus reset
s32 fn_803827B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x68) & 0x10;
}

#pragma cplusplus off
void fn_803827BC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803827BC(void *arg0);
#pragma cplusplus reset
void fn_803827BC(void *arg0) {
    M2C_UNK OSSuspendThread(s32);
    OSSuspendThread(M2C_FIELD(arg0, s32 *, 0x54));
}

#pragma dont_inline on
#pragma cplusplus off
void fn_803827C4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803827C4(void *arg0);
#pragma cplusplus reset
void fn_803827C4(void *arg0) {
    M2C_UNK OSResumeThread(s32);

    if (fn_803827A4(arg0) == 0) {
        OSResumeThread(M2C_FIELD(arg0, s32 *, 0x54));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus off
void fn_80382800(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382800(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_80382800(s32 arg0, s32 arg1) {
    M2C_UNK fn_80382048(struct StreamRef *, s32);
    struct StreamRef sp8;

    fn_80381F10(&sp8, (struct Stream *)(arg0 + 0x6C), arg1);
    fn_80382048(&sp8, -1);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus off
void fn_8038283C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8038283C(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80382880(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382880(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803828B0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803828B0(void *arg0);
#pragma cplusplus reset
void fn_803828B0(void *arg0) {
    M2C_UNK fn_8000D744(s32);
    M2C_UNK fn_8021AAB4(void *, ...);
    extern char lbl_804397BC[];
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

#pragma cplusplus off
void fn_80382968(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382968(void);
#pragma cplusplus reset
void fn_80382968(void) {

}

#pragma cplusplus off
void fn_8038296C(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8038296C(void);
#pragma cplusplus reset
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
extern "C" void * lbl_80439724[];
extern "C" void * lbl_80439778[];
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
#pragma cplusplus off
void * fn_80382AAC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_80382AAC(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
u64 fn_80382C3C(void);
#pragma cplusplus reset
#pragma cplusplus off
u64 fn_80382C3C(void);
#pragma cplusplus reset
u64 fn_80382C3C(void) {
    return *(u32 *) 0x800000F8 >> 2;
}

#pragma cplusplus off
u64 fn_80382C50(void);
#pragma cplusplus reset
#pragma cplusplus off
u64 fn_80382C50(void);
#pragma cplusplus reset
u64 fn_80382C50(void) {
    u64 OSGetTime();
    return OSGetTime();
}

#pragma cplusplus off
u64 fn_80382C54(u64 arg0);
#pragma cplusplus reset
#pragma cplusplus off
u64 fn_80382C54(u64 arg0);
#pragma cplusplus reset
u64 fn_80382C54(u64 arg0) {
    return (arg0 * 8) / ((*(u32 *) 0x800000F8 >> 2) / 125000);
}

#pragma cplusplus off
void fn_80382C88(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382C88(void);
#pragma cplusplus reset
void fn_80382C88(void) {
    extern void * lbl_804397C8[];
    extern void *lbl_8056B6B0[32];
    extern s32 lbl_80570AB0;
    extern s32 lbl_80570AB4;
    extern void (*lbl_80570AB8)(s32, s32, void *);
    s32 i;
    s32 idx;

    clearHashBuckets((s32 *) lbl_8056B6B0);
    for (i = 0; ((s32 *)lbl_804397C8)[i * 3] != 0x49; i++) {
        idx = ((s32 *)lbl_804397C8)[i * 3] % 32;
        ((s32 *)lbl_804397C8)[i * 3 + 2] = (s32) lbl_8056B6B0[idx];
        lbl_8056B6B0[idx] = &((s32 *)lbl_804397C8)[i * 3];
    }
    lbl_80570AB0 = 3;
    lbl_80570AB4 = 0;
    lbl_80570AB8 = NULL;
}

#pragma cplusplus off
void fn_80382D68(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382D68(s32 arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80382DC0(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382DC0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_80382DC0(s32 arg0, s32 arg1) {
    extern s32 lbl_8056B730[4];

    lbl_8056B730[0] = (arg0 + 0x3F) & 0xFFFFFFC0;
    lbl_8056B730[1] = (arg0 + arg1) & 0xFFFFFFC0;
    lbl_8056B730[2] = lbl_8056B730[1] - lbl_8056B730[0];
}

#pragma cplusplus off
void * fn_80382DEC(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_80382DEC(s32 arg0);
#pragma cplusplus reset
void *fn_80382DEC(s32 arg0) {
    extern s32 lbl_8056B730[4];
    StackHeap *heap = (StackHeap *)lbl_8056B730;
    s32 count = arg0 + 1;

    heap->top -= count;
    heap->top->count = count;
    heap->top->owner = heap;
    return heap->top + 1;
}

#pragma cplusplus off
void fn_80382E20(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80382E20(void *arg0);
#pragma cplusplus reset
void fn_80382E20(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, -0xC);
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + (M2C_FIELD(arg0, s32 *, -0x10) * 0x10));
}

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
const u8 lbl_803DA8A8[0x78] = "File close error.\0IZFS: [%s] Open\0IZFS: [%s] **** Open error ****\0IZFS: [%s]   Size = %d\0IZFS: [%s]   Read (size = %d)";
const char lbl_803DA920[22] = "Bad compiler setting.";
const char lbl_803DA938[14] = "Bad data tag.";
const char lbl_803DA948[16] = "Bad data align.";
const char lbl_803DA958[18] = "Bad memory align.";
const char lbl_803DA96C[12] = "Bad handle.";
const char lbl_803DA978[16] = "Bad model data.";
const char lbl_803DA988[17] = "Bad motion data.";
const char lbl_803DA99C[18] = "Bad texture data.";
const char lbl_803DA9B0[15] = "Bad CLUT data.";
const char lbl_803DA9C0[17] = "Bad camera data.";
const char lbl_803DA9D8[24] = "Bad camera-motion data.";
const char lbl_803DA9F0[16] = "Bad light data.";
const char lbl_803DAA00[23] = "Bad light-motion data.";
const char lbl_803DAA18[17] = "Bad screen data.";
const char lbl_803DAA30[24] = "Bad screen-motion data.";
const char lbl_803DAA48[23] = "Bad motion blend data.";
const char lbl_803DAA60[19] = "Bad stack release.";
const char lbl_803DAA74[33] = "Stack overflowed.Bad texture id.";
const char lbl_803DAA98[16] = "Bad texture id.";
const char lbl_803DAAA8[19] = "Bad texture stage.";
const char lbl_803DAABC[26] = "Bad texture scroll layer.";
const char lbl_803DAAD8[24] = "Invalid texture handle.";
const char lbl_803DAAF0[21] = "Invalid clut handle.";
const char lbl_803DAB08[20] = "Bad motion version.";
const char lbl_803DAB1C[17] = "Bad node number.";
const char lbl_803DAB30[16] = "Bad node count.";
const char lbl_803DAB40[22] = "Unknown texture type.";
const char lbl_803DAB58[19] = "Unknown clut type.";
const char lbl_803DAB6C[19] = "POF0 is not found.";
const char lbl_803DAB80[25] = "POF0 is already applied.";
const char lbl_803DAB9C[21] = "POF0 is not applied.";
const char lbl_803DABB4[27] = "Doublebuffer memory short.";
const char lbl_803DABD0[23] = "Doublebuffer re-enter.";
const char lbl_803DABE8[24] = "Doublebuffer not begin.";
const char lbl_803DAC00[22] = "Doublebuffer not end.";
const char lbl_803DAC18[24] = "OP tag buffer overruns.";
const char lbl_803DAC30[24] = "PT tag buffer overruns.";
const char lbl_803DAC48[24] = "TR tag buffer overruns.";
const char lbl_803DAC60[22] = "Data buffer overruns.";
const char lbl_803DAC78[22] = "Doublebuffer clushed.";
const char lbl_803DAC90[24] = "Plugin id is not found.";
const char lbl_803DACA8[17] = "Bad store setup.";
const char lbl_803DACBC[13] = "Null packet.";
const char lbl_803DACCC[22] = "Bad primitive packet.";
const char lbl_803DACE4[31] = "Primitive packet is too large.";
const char lbl_803DAD04[25] = "Bad render texture size.";
const char lbl_803DAD20[27] = "Bad render texture format.";
const char lbl_803DAD3C[31] = "Bad MacroBlock texture format.";
const char lbl_803DAD60[24] = "Bad glare texture size.";
const char lbl_803DAD78[26] = "Bad glare texture format.";
const char lbl_803DAD94[19] = "Bad matrix access.";
const char lbl_803DADA8[29] = "Frame buffer capture failed.";
const char lbl_803DADC8[24] = "Texture capture failed.";
const char lbl_803DADE0[32] = "Unknown texture surface format.";
const char lbl_803DAE00[26] = "Bad texture mipmap level.";
const char lbl_803DAE1C[29] = "Function is not implemented.";
const char lbl_803DAE3C[14] = "Bad Argument.";
const char lbl_803DAE50[16] = "Bad shape data.";
const char lbl_803DAE60[16] = "Bad morph data.";
const char lbl_803DAE70[21] = "Bad morph list data.";
const char lbl_803DAE88[23] = "Bad morph motion data.";
const char lbl_803DAEA0[25] = "Bad particle birth type.";
const char lbl_803DAEBC[29] = "Bad particle divishion type.";
const char lbl_803DAEDC[42] = "Bad particle rotation pattern anime type.";
const char lbl_803DAF08[17] = "Bad sprite data.";
const char lbl_803DAF1C[26] = "Bad sprite action number.";
const char lbl_803DAF38[22] = "Bad sprite shot data.";
const char lbl_803DAF50[13] = "Bad Ik data.";
const char lbl_803DAF60[20] = "Bad Ik data number.";
const char lbl_803DAF74[15] = "Bad LOD level.";
const char lbl_803DAF84[20] = "Bad Attach setting.";
const char lbl_803DAF98[31] = "Kurofune Buffer is not enough.";
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
extern void fn_8000DFBC();
void *lbl_804396D0[18] = {
    0, 0, &fn_803815FC, &fn_80381668,
    &fn_803816E8, &fn_803817AC, &fn_803817B4, &fn_80381858,
    &fn_80381938, &fn_80381940, &fn_80381850, &fn_80381948,
    &fn_80381958, &fn_80381968, &fn_80381988, &fn_80381998,
    &fn_80381978, 0
};
void *lbl_80439718[3] = {
    0, 0, &fn_80382048
};
void *lbl_80439724[5] = {
    0, 0, &fn_803820F4, &fn_80381EE8,
    &fn_80381EFC
};
void *lbl_80439738[5] = {
    0, 0, &fn_80381E54, &fn_80381EBC,
    &fn_80381ED4
};
void *lbl_8043974C[5] = {
    0, 0, &fn_80381D8C, &fn_80381D14,
    &fn_80381DFC
};
void *lbl_80439760[6] = {
    0, 0, &fn_80381CB4, &fn_80381D14,
    &fn_803820EC, 0
};
void *lbl_80439778[5] = {
    0, 0, &fn_80382AAC, &fn_80381EE8,
    &fn_80381EFC
};
void *lbl_8043978C[9] = {
    0, 0, &fn_8038224C, &fn_80381EE8,
    &fn_80381EFC, &fn_8038256C, &fn_803825F4, &fn_80382968,
    &fn_8000DFBC
};
char lbl_804397B0[11] = "malloc=%p\n";
char lbl_804397BC[9] = "free=%p\n";
void *lbl_804397C8[220] = {
    (void *)1, (void *)&lbl_803DA920, 0, (void *)2,
    (void *)&lbl_803DA938, 0, (void *)3, (void *)&lbl_803DA948,
    0, (void *)4, (void *)&lbl_803DA958, 0,
    (void *)5, (void *)&lbl_803DA96C, 0, (void *)6,
    (void *)&lbl_803DA978, 0, (void *)7, (void *)&lbl_803DA988,
    0, (void *)8, (void *)&lbl_803DA99C, 0,
    (void *)9, (void *)&lbl_803DA9B0, 0, (void *)0x0000000A,
    (void *)&lbl_803DA9C0, 0, (void *)0x0000000B, (void *)&lbl_803DA9D8,
    0, (void *)0x0000000C, (void *)&lbl_803DA9F0, 0,
    (void *)0x0000000D, (void *)&lbl_803DAA00, 0, (void *)0x0000000E,
    (void *)&lbl_803DAA18, 0, (void *)0x0000000F, (void *)&lbl_803DAA30,
    0, (void *)0x00000010, (void *)&lbl_803DAA48, 0,
    (void *)0x00000011, (void *)&lbl_803DAA60, 0, (void *)0x00000012,
    (void *)&lbl_803DAA74, 0, (void *)0x00000013, (void *)&lbl_803DAA98,
    0, (void *)0x00000014, (void *)&lbl_803DAAA8, 0,
    (void *)0x00000015, (void *)&lbl_803DAABC, 0, (void *)0x00000016,
    (void *)&lbl_803DAAD8, 0, (void *)0x00000017, (void *)&lbl_803DAAF0,
    0, (void *)0x00000018, (void *)&lbl_803DAB08, 0,
    (void *)0x00000019, (void *)&lbl_803DAB1C, 0, (void *)0x0000001A,
    (void *)&lbl_803DAB30, 0, (void *)0x0000001B, (void *)&lbl_803DAB40,
    0, (void *)0x0000001C, (void *)&lbl_803DAB58, 0,
    (void *)0x0000001D, (void *)&lbl_803DAB6C, 0, (void *)0x0000001E,
    (void *)&lbl_803DAB80, 0, (void *)0x0000001F, (void *)&lbl_803DAB9C,
    0, (void *)0x00000020, (void *)&lbl_803DABB4, 0,
    (void *)0x00000021, (void *)&lbl_803DABD0, 0, (void *)0x00000022,
    (void *)&lbl_803DABE8, 0, (void *)0x00000023, (void *)&lbl_803DAC00,
    0, (void *)0x00000024, (void *)&lbl_803DAC18, 0,
    (void *)0x00000025, (void *)&lbl_803DAC30, 0, (void *)0x00000026,
    (void *)&lbl_803DAC48, 0, (void *)0x00000027, (void *)&lbl_803DAC60,
    0, (void *)0x00000028, (void *)&lbl_803DAC78, 0,
    (void *)0x00000029, (void *)&lbl_803DAC90, 0, (void *)0x0000002A,
    (void *)&lbl_803DACA8, 0, (void *)0x0000002B, (void *)&lbl_803DACBC,
    0, (void *)0x0000002C, (void *)&lbl_803DACCC, 0,
    (void *)0x0000002D, (void *)&lbl_803DACE4, 0, (void *)0x0000002E,
    (void *)&lbl_803DAD04, 0, (void *)0x0000002F, (void *)&lbl_803DAD20,
    0, (void *)0x00000030, (void *)&lbl_803DAD3C, 0,
    (void *)0x00000031, (void *)&lbl_803DAD60, 0, (void *)0x00000032,
    (void *)&lbl_803DAD78, 0, (void *)0x00000033, (void *)&lbl_803DAD94,
    0, (void *)0x00000034, (void *)&lbl_803DADA8, 0,
    (void *)0x00000035, (void *)&lbl_803DADC8, 0, (void *)0x00000036,
    (void *)&lbl_803DADE0, 0, (void *)0x00000037, (void *)&lbl_803DAE00,
    0, (void *)0x00000038, (void *)&lbl_803DAE1C, 0,
    (void *)0x00000039, (void *)&lbl_803DAE3C, 0, (void *)0x0000003A,
    (void *)&lbl_803DAE50, 0, (void *)0x0000003B, (void *)&lbl_803DAE60,
    0, (void *)0x0000003C, (void *)&lbl_803DAE70, 0,
    (void *)0x0000003D, (void *)&lbl_803DAE88, 0, (void *)0x0000003E,
    (void *)&lbl_803DAEA0, 0, (void *)0x0000003F, (void *)&lbl_803DAEBC,
    0, (void *)0x00000040, (void *)&lbl_803DAEDC, 0,
    (void *)0x00000041, (void *)&lbl_803DAF08, 0, (void *)0x00000042,
    (void *)&lbl_803DAF1C, 0, (void *)0x00000043, (void *)&lbl_803DAF38,
    0, (void *)0x00000044, (void *)&lbl_803DAF50, 0,
    (void *)0x00000045, (void *)&lbl_803DAF60, 0, (void *)0x00000046,
    (void *)&lbl_803DAF74, 0, (void *)0x00000047, (void *)&lbl_803DAF84,
    0, (void *)0x00000048, (void *)&lbl_803DAF98, 0,
    (void *)0x00000049, 0, 0, 0
};
#pragma pop
