/* Functions from 0x80382E3C to 0x80386300, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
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
#pragma cplusplus off
void * fn_80382E3C(void *arg0,s32 arg1,void *arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80382F54(void *arg0, CollVec4 *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80383484(void *arg0,CollVec4 *arg1,CollVec4 *arg2,f32 *arg3);
#pragma cplusplus reset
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

#pragma push
#pragma scheduling 745
#pragma push
#pragma scheduling 745
#pragma push
#pragma scheduling 745
#pragma push
#pragma scheduling 745
#pragma cplusplus off
void * fn_803837CC(void *arg0,s32 arg1,void *arg2);
#pragma cplusplus reset
void *fn_803837CC(void *arg0,s32 arg1,void *arg2) {
s32 fn_803846C0(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern S32_80439B48 lbl_80439B48[];
extern s32 lbl_8056B740[],lbl_8056B760[];
Param80382E3C s;
s32 v11,v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
void *b;
void *z=0;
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
*(volatile s32*)&s.zero2=(s32)z;
*(volatile s32*)&s.zero1=(s32)z;
*(void*volatile*)&s.a=(void*)lbl_80439B48;
b=(void*)lbl_8056B740;
*(void*volatile*)&s.b=b;
*(void*volatile*)&s.result=z;
if(((s32 (*)(s32 *,void **))fn_803846C0)(s.fields,&s.a) && s.result)
 M2C_FIELD(s.result,f32*,0x24)=fn_8039DF20(M2C_FIELD(s.result,f32*,0x24));
return s.result;
}
#pragma scheduling 745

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
#pragma cplusplus off
s32 fn_80383AD8(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80383AF0(void *arg0, void *arg1, s32 *arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80383BF0(void *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_80383BF0(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80385214(void *, M2C_UNK, s32, s32);
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x78);
    fn_80385214(arg0, arg1, temp_r5, temp_r5 + 0x10);
}

#pragma opt_lifetimes on
#pragma push
#pragma scheduling 7400
#pragma cplusplus off
M2C_UNK fn_80383BFC(s32 arg0_,s32 arg1,s32 arg2_);
#pragma cplusplus reset
M2C_UNK fn_80383BFC(s32 arg0_,s32 arg1,s32 arg2_) {
s32 fn_803846C0(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern s32 lbl_8056B740[],lbl_80439B58[],lbl_8056B760[];
void *arg0=(void*)arg0_;
void *arg2=(void*)arg2_;
Param80382E3C s;
s32 v11,v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
if(!arg1 || !arg0)return 0;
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
*(void*volatile*)&s.a=lbl_80439B58;
*(void*volatile*)&s.b=lbl_8056B740;
*(void*volatile*)&s.result=NULL;
if(((s32 (*)(s32 *,void **))fn_803846C0)(s.fields,&s.a) && s.result)
 M2C_FIELD(s.result,f32*,0x24)=fn_8039DF20(M2C_FIELD(s.result,f32*,0x24));
return (s32)s.result;
}
#pragma pop
#pragma scheduling reset

#pragma cplusplus off
void fn_80383D14(void *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_80383D14(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_803855D0();
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x78);
    fn_803855D0(arg0, arg1, temp_r5, temp_r5 + 0x10);
}

#pragma cplusplus off
void fn_80383D20(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma push
#pragma cplusplus on
extern "C" s32 fn_80383D94(void *arg0) {
    typedef struct {
        s32 unk0;
        u32 unk4;
        s32 unk8;
        u8 padC[0x14];
        s32 unk20;
        s32 unk24;
        s32 unk28;
        s32 unk2C;
        s32 unk30;
        s32 unk34;
        s32 unk38;
        s32 unk3C;
        u8 data[1][0x30];
    } Hdr;
    extern Entry60 lbl_8056B770[64];
    extern s32 lbl_80570AC0;
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    Hdr *hdr = (Hdr *) arg0;
    s32 result = 0;
    s32 count = lbl_80570AC0;
    u8 *dst;
    s32 i;

    hdr->unk8 = count;
    if (((u32) (count * 0x30) >> 4) + 2 < hdr->unk4) {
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
#pragma pop

#pragma dont_inline on
#pragma cplusplus off
void fn_80383E68(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_80383E68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_80383D20((void *) arg0, arg2);
    ((void (*)(s32, s32, s32))fn_80383BFC)(arg1, arg2, arg3);
    fn_80383D94((void *) arg0);
}
#pragma dont_inline off

#pragma cplusplus off
s32 fn_80383ED4(s32 arg0);
#pragma cplusplus reset
s32 fn_80383ED4(s32 arg0) {
    u32 var_r4;

    var_r4 = arg0 / 30;
    if ((arg0 % 30) != 0) {
        var_r4 += 1;
    }
    return ((var_r4 * 0x2C) + 2) * 0x10;
}

#pragma cplusplus off
void fn_80383F1C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80383F1C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EBF0(void *, s32);

    fn_8039EBF0(arg0, 0x20);
    M2C_FIELD(arg0, s32 *, 0) = 3;
    arg1 = (arg1 - 2) & ~0xF;
    M2C_FIELD(arg0, s32 *, 4) = arg1 >> 4;
}

#pragma cplusplus off
void fn_80383F70(void);
#pragma cplusplus reset
void fn_80383F70(void) {

}

#pragma cplusplus off
void fn_80383F74(s32 arg0);
#pragma cplusplus reset
void fn_80383F74(s32 arg0) {
    extern s32 lbl_8056B740[];
    lbl_8056B740[0] = arg0;
}

#pragma cplusplus off
M2C_UNK * fn_80383F80(void);
#pragma cplusplus reset
M2C_UNK *fn_80383F80(void) {
    extern M2C_UNK lbl_8056B740[24];

    return *(M2C_UNK **) lbl_8056B740;
}

#pragma cplusplus off
void fn_80383F8C(s32 arg0);
#pragma cplusplus reset
void fn_80383F8C(s32 arg0) {
    extern s32 lbl_8056B740[24];

    M2C_FIELD(lbl_8056B740, s32 *, 4) = arg0;
}

#pragma cplusplus off
s32 fn_80383F9C(void);
#pragma cplusplus reset
s32 fn_80383F9C(void) {
    extern M2C_UNK lbl_8056B740[24];
    return M2C_FIELD(lbl_8056B740, s32 *, 4);
}

#pragma cplusplus off
void fn_80383FAC(f32 farg0);
#pragma cplusplus reset
void fn_80383FAC(f32 farg0) {
    extern s32 lbl_8056B740[24];
    s32 *p = lbl_8056B740;

    M2C_FIELD(p, f32 *, 0x1C) = farg0;
}

#pragma cplusplus off
void fn_80383FBC(s32 arg0);
#pragma cplusplus reset
void fn_80383FBC(s32 arg0) {
    extern s32 lbl_8056B740[24];
    lbl_8056B740[5] = arg0;
}

#pragma cplusplus off
void fn_80383FCC(void *arg0);
#pragma cplusplus reset
void fn_80383FCC(void *arg0) {
    extern s32 lbl_80570AC0;
    extern void (*lbl_80570AC4)(void *);

    M2C_FIELD(arg0, s32 *, 0x20) = lbl_80570AC0;
    lbl_80570AC4(arg0);
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_80383FE0(void *arg0, TagSub *arg1, void *arg2) {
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
#pragma cplusplus off
s32 fn_80384414(void *arg0, TagTable *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80384414(void *arg0, TagTable *arg1, s32 arg2) {
    s32 fn_80383FE0(void *, TagSub *, void *);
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
                if (fn_80383FE0(arg0, &item->subs[j], (void *)arg2) != 0) {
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
#pragma cplusplus off
void fn_80384504(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 flags);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_8038464C(s32 arg0, const s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_8038464C(s32 arg0, const s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80384504(s32, const void *, s32, s32, s32);
    M2C_UNK fn_8038E4B0(s32);

    if ((M2C_FIELD(arg1, const u32 *, 0) & 0xF0000000u) >> 28 == 3) {
        if (M2C_FIELD(arg1, const s16 *, 0x14) != 0) {
            fn_8038E4B0(arg3);
        }
        fn_80384504(arg0, arg1, arg2, arg3, arg4);
    }
}

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803846C0(s32 *arg0, void **arg1, void *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80384784(void *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius);
#pragma cplusplus reset
s32 fn_80384784(void *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius){
M2C_UNK fn_803A1240(void*,s32,s32);f32 fn_803A10FC(f32*,f32*);f32 fn_8039DF18(f32);void fn_803A12B0(void*,void*,f32);M2C_UNK fn_803A11D0(f32*,void*,void*);
extern const f32 lbl_80575874,lbl_80575878,lbl_8057587C;
CollVec4 u,v,w,delta;CollVec4 t1,t2,t3,t7,t6,t5,t4,t9,t8,t11,t10,t13,t12,t15,t14,t16,t17,t19,t18,t21,t20,t22,t23,t25,t24;CollVec4 raw1,raw2,raw3,raw5,raw4,raw6,raw7,raw8,raw9,raw10,raw11,raw12,raw13,raw14,raw15,raw16,raw17,raw18,raw19,raw20,raw21,raw22,raw23,raw24,raw25;
f32 lastS;f32 rr,aa,ab,bb,aw,bw,det,s,t,dist,firstS,firstT,firstDist,parallelT,parallelDist;
fn_803A1240(&raw1,(s32)b,(s32)a);t1=raw1;u.x=t1.x;u.y=t1.y;u.z=t1.z;u.w=t1.w;fn_803A1240(&raw2,(s32)d,(s32)c);t2=raw2;v.x=t2.x;v.y=t2.y;v.z=t2.z;v.w=t2.w;rr=radius*radius;aa=fn_803A10FC(&u.x,&u.x);ab=fn_803A10FC(&u.x,&v.x);bb=fn_803A10FC(&v.x,&v.x);fn_803A1240(&raw3,(s32)c,(s32)a);t3=raw3;w.x=t3.x;w.y=t3.y;w.z=t3.z;w.w=t3.w;aw=fn_803A10FC(&u.x,&w.x);bw=fn_803A10FC(&v.x,&w.x);det=aa*bb-ab*ab;if(fn_8039DF18(det)>lbl_80575874){firstS=(bb*aw-ab*bw)/det;firstT=(ab*aw-aa*bw)/det;if(firstS>=lbl_80575878&&firstS<=lbl_8057587C&&firstT>=lbl_80575878&&firstT<=lbl_8057587C){fn_803A12B0(&raw4,&u,firstS);t4=raw4;fn_803A12B0(&raw5,&v,firstT);t5=raw5;fn_803A1240(&raw6,(s32)&t5,(s32)&t4);t6=raw6;fn_803A11D0(&raw7.x,&t6,&w);t7=raw7;delta.x=t7.x;delta.y=t7.y;delta.z=t7.z;delta.w=t7.w;firstDist=fn_803A10FC(&delta.x,&delta.x);if(firstDist<=rr){fn_803A12B0(&raw8,&u,firstS);t8=raw8;fn_803A11D0(&raw9.x,a,&t8);t9=raw9;M2C_FIELD(obj,f32*,8)=t9.x;M2C_FIELD(obj,f32*,12)=t9.y;M2C_FIELD(obj,f32*,16)=t9.z;M2C_FIELD(obj,f32*,20)=t9.w;M2C_FIELD(obj,f32*,44)=firstDist;return 1;}return 0;}}else{f32 k=ab/aa;parallelT=aw/aa;if((k>=lbl_80575878&&k+parallelT>=lbl_80575878&&parallelT-lbl_8057587C<=lbl_80575878)||(k<lbl_80575878&&parallelT>=lbl_80575878&&parallelT-k-lbl_8057587C<=lbl_80575878)){fn_803A12B0(&raw10,&u,parallelT);t10=raw10;fn_803A1240(&raw11,(s32)&w,(s32)&t10);t11=raw11;delta.x=t11.x;delta.y=t11.y;delta.z=t11.z;delta.w=t11.w;parallelDist=fn_803A10FC(&delta.x,&delta.x);if(parallelDist<=rr){fn_803A12B0(&raw12,&u,parallelT);t12=raw12;fn_803A11D0(&raw13.x,a,&t12);t13=raw13;M2C_FIELD(obj,f32*,8)=t13.x;M2C_FIELD(obj,f32*,12)=t13.y;M2C_FIELD(obj,f32*,16)=t13.z;M2C_FIELD(obj,f32*,20)=t13.w;M2C_FIELD(obj,f32*,44)=parallelDist;return 1;}return 0;}}t=-bw/bb;if(t<lbl_80575878)t=lbl_80575878;else if(t>lbl_8057587C)t=lbl_8057587C;fn_803A12B0(&raw14,&v,t);t14=raw14;fn_803A11D0(&raw15.x,&w,&t14);t15=raw15;delta.x=t15.x;delta.y=t15.y;delta.z=t15.z;delta.w=t15.w;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){{f32 w,z,y,x;x=a->x;y=a->y;z=a->z;w=a->w;M2C_FIELD(obj,volatile f32*,8)=x;M2C_FIELD(obj,volatile f32*,12)=y;M2C_FIELD(obj,volatile f32*,16)=z;M2C_FIELD(obj,volatile f32*,20)=w;}M2C_FIELD(obj,f32*,44)=dist;return 1;}fn_803A1240(&raw16,(s32)b,(s32)c);t16=raw16;delta.x=t16.x;delta.y=t16.y;delta.z=t16.z;delta.w=t16.w;t=fn_803A10FC(&delta.x,&v.x)/bb;if(t<lbl_80575878)t=lbl_80575878;else if(t>lbl_8057587C)t=lbl_8057587C;fn_803A12B0(&raw17,&v,t);t17=raw17;delta.x-=t17.x;delta.y-=t17.y;delta.z-=t17.z;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){{f32 w,z,y,x;x=b->x;y=b->y;z=b->z;w=b->w;M2C_FIELD(obj,volatile f32*,8)=x;M2C_FIELD(obj,volatile f32*,12)=y;M2C_FIELD(obj,volatile f32*,16)=z;M2C_FIELD(obj,volatile f32*,20)=w;}M2C_FIELD(obj,f32*,44)=dist;return 1;}bb=aw/aa;if(bb<lbl_80575878)bb=lbl_80575878;else if(bb>lbl_8057587C)bb=lbl_8057587C;fn_803A12B0(&raw18,&u,bb);t18=raw18;fn_803A1240(&raw19,(s32)&t18,(s32)&w);t19=raw19;delta.x=t19.x;delta.y=t19.y;delta.z=t19.z;delta.w=t19.w;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){fn_803A12B0(&raw20,&u,bb);t20=raw20;fn_803A11D0(&raw21.x,a,&t20);t21=raw21;M2C_FIELD(obj,f32*,8)=t21.x;M2C_FIELD(obj,f32*,12)=t21.y;M2C_FIELD(obj,f32*,16)=t21.z;M2C_FIELD(obj,f32*,20)=t21.w;M2C_FIELD(obj,f32*,44)=dist;return 1;}fn_803A1240(&raw22,(s32)d,(s32)a);t22=raw22;delta.x=t22.x;delta.y=t22.y;delta.z=t22.z;delta.w=t22.w;lastS=fn_803A10FC(&delta.x,&u.x)/aa;if(lastS<lbl_80575878)lastS=lbl_80575878;else if(lastS>lbl_8057587C)lastS=lbl_8057587C;fn_803A12B0(&raw23,&u,lastS);t23=raw23;delta.x-=t23.x;delta.y-=t23.y;delta.z-=t23.z;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){fn_803A12B0(&raw24,&u,lastS);t24=raw24;fn_803A11D0(&raw25.x,a,&t24);t25=raw25;M2C_FIELD(obj,f32*,8)=t25.x;M2C_FIELD(obj,f32*,12)=t25.y;M2C_FIELD(obj,f32*,16)=t25.z;M2C_FIELD(obj,f32*,20)=t25.w;M2C_FIELD(obj,f32*,44)=dist;return 1;}return 0;}
#pragma dont_inline reset
#pragma cplusplus off
s32 fn_80385214(void *arg0, s32 a1, s32 a2, s32 a3);
#pragma cplusplus reset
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

#pragma global_optimizer on
#pragma cplusplus off
s32 fn_803855D0(void *arg0,CollVec4 * arg1,CollVec4 * arg2,f32 *__restrict arg3);
#pragma cplusplus reset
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
 d.x=t8.x;d.y=t8.y;d.z=t8.z;d.w=t8.w;
 rr=*arg3**arg3;
 len2=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2<=rr) {
 f32 qw,qz,qy,qx;
 qx=arg1[0].x;qy=arg1[0].y;qz=arg1[0].z;qw=arg1[0].w;
 M2C_FIELD(arg0,volatile f32*,8)=qx;M2C_FIELD(arg0,volatile f32*,12)=qy;
 M2C_FIELD(arg0,volatile f32*,16)=qz;M2C_FIELD(arg0,volatile f32*,20)=qw;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=len2;
 return 1;
 }
 } else if(u>=lbl_8057587C && u-v>=lbl_8057587C) {
 fn_803A1240(&raw9,(s32)arg2,(s32)(arg1+1));t9=raw9;
 d.x=t9.x;d.y=t9.y;d.z=t9.z;d.w=t9.w;
 rr=*arg3**arg3;
 len2=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2<=rr) {
 f32 qw,qz,qy,qx;
 qx=arg1[1].x;qy=arg1[1].y;qz=arg1[1].z;qw=arg1[1].w;
 M2C_FIELD(arg0,volatile f32*,8)=qx;M2C_FIELD(arg0,volatile f32*,12)=qy;
 M2C_FIELD(arg0,volatile f32*,16)=qz;M2C_FIELD(arg0,volatile f32*,20)=qw;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=len2;
 return 1;
 }
 } else if(v>=lbl_8057587C && v-u>=lbl_8057587C) {
 fn_803A1240(&raw10,(s32)arg2,(s32)(arg1+2));t10=raw10;
 d.x=t10.x;d.y=t10.y;d.z=t10.z;d.w=t10.w;
 rr=*arg3**arg3;
 len2=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2<=rr) {
 f32 qw,qz,qy,qx;
 qx=arg1[2].x;qy=arg1[2].y;qz=arg1[2].z;qw=arg1[2].w;
 M2C_FIELD(arg0,volatile f32*,8)=qx;M2C_FIELD(arg0,volatile f32*,12)=qy;
 M2C_FIELD(arg0,volatile f32*,16)=qz;M2C_FIELD(arg0,volatile f32*,20)=qw;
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
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[0].x;py=arg1[0].y;pz=arg1[0].z;pw=arg1[0].w;
 M2C_FIELD(arg0,volatile f32*,8)=px;M2C_FIELD(arg0,volatile f32*,12)=py;
 M2C_FIELD(arg0,volatile f32*,16)=pz;M2C_FIELD(arg0,volatile f32*,20)=pw;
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
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[0].x;py=arg1[0].y;pz=arg1[0].z;pw=arg1[0].w;
 M2C_FIELD(arg0,volatile f32*,8)=px;M2C_FIELD(arg0,volatile f32*,12)=py;
 M2C_FIELD(arg0,volatile f32*,16)=pz;M2C_FIELD(arg0,volatile f32*,20)=pw;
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
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[1].x;py=arg1[1].y;pz=arg1[1].z;pw=arg1[1].w;
 M2C_FIELD(arg0,volatile f32*,8)=px;M2C_FIELD(arg0,volatile f32*,12)=py;
 M2C_FIELD(arg0,volatile f32*,16)=pz;M2C_FIELD(arg0,volatile f32*,20)=pw;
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

#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_80386198(void);
#pragma cplusplus reset
s32 fn_80386198(void) {
    return 1;
}

#pragma cplusplus off
void fn_803861A0(void);
#pragma cplusplus reset
void fn_803861A0(void) {

}

#pragma cplusplus off
void fn_803861A4(void);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80386258(void);
#pragma cplusplus reset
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

void fn_80386300(void);

void fn_803864E0(const Color4f *arg0);

void fn_80386590(Color4f *arg0);

void fn_803865B8(void);

