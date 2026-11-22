/* Functions from 0x8037D4C8 to 0x8037E0B4, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037D63C_block T_fn_8037D63C_block;
typedef struct T_fn_8037D88C_node T_fn_8037D88C_node;
typedef struct T_fn_8037D88C_node_f18 T_fn_8037D88C_node_f18;
typedef struct T_fn_8037DAC4_arg0 T_fn_8037DAC4_arg0;
typedef struct T_fn_8037DB84_arg0 T_fn_8037DB84_arg0;
typedef struct T_fn_8037DC10_arg0 T_fn_8037DC10_arg0;
typedef struct T_fn_8037DC98_arg0 T_fn_8037DC98_arg0;
typedef struct T_fn_8037DD20_arg1 T_fn_8037DD20_arg1;
typedef struct T_fn_8037DE9C_arg0 T_fn_8037DE9C_arg0;
typedef struct T_fn_8037DF48_var_r30 T_fn_8037DF48_var_r30;
typedef struct T_fn_8037DFEC_arg0 T_fn_8037DFEC_arg0;
#define T_fn_8037D63C_block_MEMBERS \
    u32 f0; \
    u32 f4; \
    struct T_fn_8037D63C_block *f8; \
    struct T_fn_8037D63C_block *fC; \
    struct T_fn_8037D63C_block *f10; \
    struct T_fn_8037D63C_block *f14; \
    struct T_fn_8037D63C_block *f18; \
    struct T_fn_8037D63C_block *f1C; \
    u64 f20; \
    u32 f28; \
    u32 f2C; \
    u64 f30;
struct T_fn_8037D63C_block { T_fn_8037D63C_block_MEMBERS };
#define T_fn_8037D88C_node_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    struct T_fn_8037D88C_node *f8; \
    struct T_fn_8037D88C_node *fC; \
    struct T_fn_8037D88C_node *f10; \
    struct T_fn_8037D88C_node *f14; \
    struct T_fn_8037D88C_node_f18 *f18; \
    u32 f1C; \
    u8 p20[0x8]; \
    u32 f28;
struct T_fn_8037D88C_node { T_fn_8037D88C_node_MEMBERS };
#define T_fn_8037D88C_node_f18_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037D88C_node *f18; \
    struct T_fn_8037D88C_node *f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28;
struct T_fn_8037D88C_node_f18 { T_fn_8037D88C_node_f18_MEMBERS };
#define T_fn_8037DAC4_arg0_MEMBERS \
    u8 unused;
struct T_fn_8037DAC4_arg0 { T_fn_8037DAC4_arg0_MEMBERS };
#define T_fn_8037DB84_arg0_MEMBERS \
    u8 unused;
struct T_fn_8037DB84_arg0 { T_fn_8037DB84_arg0_MEMBERS };
#define T_fn_8037DC10_arg0_MEMBERS \
    u8 unused;
struct T_fn_8037DC10_arg0 { T_fn_8037DC10_arg0_MEMBERS };
#define T_fn_8037DC98_arg0_MEMBERS \
    u8 unused;
struct T_fn_8037DC98_arg0 { T_fn_8037DC98_arg0_MEMBERS };
#define T_fn_8037DD20_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u32 fC; \
    s32 f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C;
struct T_fn_8037DD20_arg1 { T_fn_8037DD20_arg1_MEMBERS };
#define T_fn_8037DE9C_arg0_MEMBERS \
    u8 unused;
struct T_fn_8037DE9C_arg0 { T_fn_8037DE9C_arg0_MEMBERS };
#define T_fn_8037DF48_var_r30_MEMBERS \
    u8 unused;
struct T_fn_8037DF48_var_r30 { T_fn_8037DF48_var_r30_MEMBERS };
#define T_fn_8037DFEC_arg0_MEMBERS \
    u8 unused;
struct T_fn_8037DFEC_arg0 { T_fn_8037DFEC_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037D88C_heap T_fn_8037D88C_heap;
typedef struct T_fn_8037D88C_heap_f1C T_fn_8037D88C_heap_f1C;
typedef struct T_fn_8037DC98_arg0_2 T_fn_8037DC98_arg0_2;
typedef struct T_fn_8037DF48_var_r30_2 T_fn_8037DF48_var_r30_2;
typedef struct T_fn_8037DFEC_arg0_2 T_fn_8037DFEC_arg0_2;
#define T_fn_8037D88C_heap_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037D88C_heap_f1C *f18; \
    struct T_fn_8037D88C_heap_f1C *f1C;
struct T_fn_8037D88C_heap { T_fn_8037D88C_heap_MEMBERS };
#define T_fn_8037D88C_heap_f1C_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8037D88C_heap_f1C *f8; \
    struct T_fn_8037D88C_heap_f1C *fC; \
    struct T_fn_8037D88C_heap_f1C *f10; \
    struct T_fn_8037D88C_heap_f1C *f14;
struct T_fn_8037D88C_heap_f1C { T_fn_8037D88C_heap_f1C_MEMBERS };
#define T_fn_8037DC98_arg0_2_MEMBERS \
    u8 unused;
struct T_fn_8037DC98_arg0_2 { T_fn_8037DC98_arg0_2_MEMBERS };
#define T_fn_8037DF48_var_r30_2_MEMBERS \
    u8 unused;
struct T_fn_8037DF48_var_r30_2 { T_fn_8037DF48_var_r30_2_MEMBERS };
#define T_fn_8037DFEC_arg0_2_MEMBERS \
    u8 unused;
struct T_fn_8037DFEC_arg0_2 { T_fn_8037DFEC_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037D88C_heap_2 T_fn_8037D88C_heap_2;
typedef struct T_fn_8037D88C_heap_2_f1C T_fn_8037D88C_heap_2_f1C;
typedef struct T_fn_8037DC98_arg0_3 T_fn_8037DC98_arg0_3;
typedef struct T_fn_8037DF48_var_r30_3 T_fn_8037DF48_var_r30_3;
typedef struct T_fn_8037DFEC_arg0_3 T_fn_8037DFEC_arg0_3;
#define T_fn_8037D88C_heap_2_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037D88C_heap_2_f1C *f18; \
    struct T_fn_8037D88C_heap_2_f1C *f1C;
struct T_fn_8037D88C_heap_2 { T_fn_8037D88C_heap_2_MEMBERS };
#define T_fn_8037D88C_heap_2_f1C_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8037D88C_heap_2_f1C *f8; \
    struct T_fn_8037D88C_heap_2_f1C *fC; \
    struct T_fn_8037D88C_heap_2_f1C *f10; \
    struct T_fn_8037D88C_heap_2_f1C *f14;
struct T_fn_8037D88C_heap_2_f1C { T_fn_8037D88C_heap_2_f1C_MEMBERS };
#define T_fn_8037DC98_arg0_3_MEMBERS \
    u8 unused;
struct T_fn_8037DC98_arg0_3 { T_fn_8037DC98_arg0_3_MEMBERS };
#define T_fn_8037DF48_var_r30_3_MEMBERS \
    u8 unused;
struct T_fn_8037DF48_var_r30_3 { T_fn_8037DF48_var_r30_3_MEMBERS };
#define T_fn_8037DFEC_arg0_3_MEMBERS \
    u8 unused;
struct T_fn_8037DFEC_arg0_3 { T_fn_8037DFEC_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037D88C_heap_3 T_fn_8037D88C_heap_3;
typedef struct T_fn_8037D88C_heap_3_f1C T_fn_8037D88C_heap_3_f1C;
typedef struct T_fn_8037DC98_arg0_4 T_fn_8037DC98_arg0_4;
typedef struct T_fn_8037DF48_var_r30_4 T_fn_8037DF48_var_r30_4;
typedef struct T_fn_8037DFEC_arg0_4 T_fn_8037DFEC_arg0_4;
#define T_fn_8037D88C_heap_3_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037D88C_heap_3_f1C *f18; \
    struct T_fn_8037D88C_heap_3_f1C *f1C;
struct T_fn_8037D88C_heap_3 { T_fn_8037D88C_heap_3_MEMBERS };
#define T_fn_8037D88C_heap_3_f1C_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8037D88C_heap_3_f1C *f8; \
    struct T_fn_8037D88C_heap_3_f1C *fC; \
    struct T_fn_8037D88C_heap_3_f1C *f10; \
    struct T_fn_8037D88C_heap_3_f1C *f14;
struct T_fn_8037D88C_heap_3_f1C { T_fn_8037D88C_heap_3_f1C_MEMBERS };
#define T_fn_8037DC98_arg0_4_MEMBERS \
    u8 unused;
struct T_fn_8037DC98_arg0_4 { T_fn_8037DC98_arg0_4_MEMBERS };
#define T_fn_8037DF48_var_r30_4_MEMBERS \
    u8 unused;
struct T_fn_8037DF48_var_r30_4 { T_fn_8037DF48_var_r30_4_MEMBERS };
#define T_fn_8037DFEC_arg0_4_MEMBERS \
    u8 unused;
struct T_fn_8037DFEC_arg0_4 { T_fn_8037DFEC_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037D88C_heap_4 T_fn_8037D88C_heap_4;
typedef struct T_fn_8037D88C_heap_4_f1C T_fn_8037D88C_heap_4_f1C;
typedef struct T_fn_8037DC98_arg0_5 T_fn_8037DC98_arg0_5;
typedef struct T_fn_8037DF48_var_r30_5 T_fn_8037DF48_var_r30_5;
typedef struct T_fn_8037DFEC_arg0_5 T_fn_8037DFEC_arg0_5;
#define T_fn_8037D88C_heap_4_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037D88C_heap_4_f1C *f18; \
    struct T_fn_8037D88C_heap_4_f1C *f1C;
struct T_fn_8037D88C_heap_4 { T_fn_8037D88C_heap_4_MEMBERS };
#define T_fn_8037D88C_heap_4_f1C_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8037D88C_heap_4_f1C *f8; \
    struct T_fn_8037D88C_heap_4_f1C *fC; \
    struct T_fn_8037D88C_heap_4_f1C *f10; \
    struct T_fn_8037D88C_heap_4_f1C *f14;
struct T_fn_8037D88C_heap_4_f1C { T_fn_8037D88C_heap_4_f1C_MEMBERS };
#define T_fn_8037DC98_arg0_5_MEMBERS \
    u8 unused;
struct T_fn_8037DC98_arg0_5 { T_fn_8037DC98_arg0_5_MEMBERS };
#define T_fn_8037DF48_var_r30_5_MEMBERS \
    u8 unused;
struct T_fn_8037DF48_var_r30_5 { T_fn_8037DF48_var_r30_5_MEMBERS };
#define T_fn_8037DFEC_arg0_5_MEMBERS \
    u8 unused;
struct T_fn_8037DFEC_arg0_5 { T_fn_8037DFEC_arg0_5_MEMBERS };

M2C_UNK fn_80379EB8(void *, ...);

u32 fn_8037EF34(u32);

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

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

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

u8 lbl_80439320[];

M2C_UNK fn_80379D08(void *fmt, ...);

M2C_UNK fn_80379DBC(void *fmt, ...);

void *fn_8037D4C8(s32 *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    extern const u8 lbl_803DA3E8[];

    if (arg0 == NULL || *arg0 != 0x42485A49) {
        fn_80379EB8((u8 *)lbl_803DA3E8, arg1);
        return NULL;
    }
    return arg0;
}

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

typedef struct V_fn_8037D63C_next {
    u8 p0[0x8];
    u8 * f8;
    u8 pC[0x4];
    u8 * f10;
} V_fn_8037D63C_next;
typedef struct V_fn_8037D63C_link {
    u8 p0[0xC];
    u8 * fC;
} V_fn_8037D63C_link;
typedef struct V_fn_8037D63C_block {
    u8 p0[0x8];
    u8 * f8;
    u8 * fC;
    u8 p10[0x4];
    u8 * f14;
    u8 p18[0x4];
    u32 f1C;
} V_fn_8037D63C_block;
typedef struct V_fn_8037D63C_heap {
    u8 p0[0x1C];
    u8 * f1C;
    u32 f20;
    u32 f24;
} V_fn_8037D63C_heap;
typedef struct V_fn_8037D63C_alloc {
    u8 p0[0xC];
    u8 * fC;
    u8 * f10;
    u8 * f14;
    u8 * f18;
    u32 f1C;
} V_fn_8037D63C_alloc;
typedef struct V_fn_8037D63C_freeNext {
    u8 p0[0x8];
    u8 * f8;
} V_fn_8037D63C_freeNext;
void *fn_8037D63C(s32 arg0,s32 size,s32 tag){
 u8 *heap=fn_8037D4C8((s32*)arg0,tag); u8 *block,*alloc,*next; u8 **link; u8 *freeNext; u8 **freeLink; u32 rem;
 if(!heap)goto fail;
{
 link=(u8**)(heap+0x18);
 while((block=*link)!=NULL){if(((u32)((T_fn_8037D63C_block *)block)->f1C)>=(u32)size)break;link=(u8**)(block+12);}
 }
if(!block){fail:return NULL;}
 next=((u8*)((T_fn_8037D63C_block *)block)->fC);if(next)((V_fn_8037D63C_next *)next)->f8=((u8*)((T_fn_8037D63C_block *)block)->f8);
 *link=((V_fn_8037D63C_link *)*link)->fC;
 alloc=block+(((u32)((T_fn_8037D63C_block *)block)->f1C)-size)+0x30;
 rem=(u32)alloc%((u32)((T_fn_8037D63C_block *)heap)->f10);if(rem)alloc-=rem;
 alloc-=0x30;
 if(block+0x60>=alloc){
 ((T_fn_8037D63C_block *)block)->f4=tag;((T_fn_8037D63C_block *)block)->f0|=0x80000000;alloc=block;
 ((T_fn_8037D63C_block *)block)->f20=((T_fn_8037D63C_block *)heap)->f30++;
 ((T_fn_8037D63C_block *)block)->f28=0;((T_fn_8037D63C_block *)block)->f2C=0;
 next=((u8*)((T_fn_8037D63C_block *)heap)->f1C);((V_fn_8037D63C_block *)block)->fC=next;if(next)((V_fn_8037D63C_next *)next)->f8=block;
 ((V_fn_8037D63C_heap *)heap)->f1C=block;((T_fn_8037D63C_block *)block)->f8=NULL;
 ((V_fn_8037D63C_heap *)heap)->f24++;((T_fn_8037D63C_block *)heap)->f28--;
 }else{
 ((T_fn_8037D63C_block *)alloc)->f4=tag;((T_fn_8037D63C_block *)alloc)->f0=0x80485A49;((V_fn_8037D63C_alloc *)alloc)->f18=heap;
 ((T_fn_8037D63C_block *)alloc)->f20=((T_fn_8037D63C_block *)heap)->f30++;
 ((T_fn_8037D63C_block *)alloc)->f28=0;((T_fn_8037D63C_block *)alloc)->f2C=0;
 ((V_fn_8037D63C_alloc *)alloc)->f1C=(u32)(block+((u32)((T_fn_8037D63C_block *)block)->f1C)+0x30)-(u32)(alloc+0x30);
 next=((u8*)((T_fn_8037D63C_block *)block)->f14);((V_fn_8037D63C_alloc *)alloc)->f14=next;if(next)((V_fn_8037D63C_next *)next)->f10=alloc;
 ((V_fn_8037D63C_alloc *)alloc)->f10=block;((V_fn_8037D63C_block *)block)->f14=alloc;
 ((V_fn_8037D63C_block *)block)->f1C=alloc-(block+0x30);
 next=((u8*)((T_fn_8037D63C_block *)heap)->f1C);((V_fn_8037D63C_alloc *)alloc)->fC=next;if(next)((V_fn_8037D63C_next *)next)->f8=alloc;
 ((V_fn_8037D63C_heap *)heap)->f1C=alloc;((T_fn_8037D63C_block *)alloc)->f8=NULL;
 freeLink=(u8**)(heap+0x18);((T_fn_8037D63C_block *)block)->f8=NULL;
 while((freeNext=*freeLink)!=NULL){if(((u32)((T_fn_8037D63C_block *)freeNext)->f1C)>=((u32)((T_fn_8037D63C_block *)block)->f1C))break;((V_fn_8037D63C_block *)block)->f8=freeNext;freeLink=(u8**)(*freeLink+12);}
 ((V_fn_8037D63C_block *)block)->fC=freeNext;if(freeNext)((V_fn_8037D63C_freeNext *)freeNext)->f8=block;*freeLink=block;
 ((V_fn_8037D63C_heap *)heap)->f20++;((V_fn_8037D63C_heap *)heap)->f24++;
 }
 return alloc+0x30;
}

typedef struct V_fn_8037D88C_block {
    u8 p0[0x8];
    u8 * f8;
    u8 * fC;
    u8 * f10;
} V_fn_8037D88C_block;
typedef struct V_fn_8037D88C_heap {
    u8 p0[0x18];
    u8 * f18;
    u8 * f1C;
} V_fn_8037D88C_heap;
typedef struct V_fn_8037D88C_node {
    u8 p0[0x8];
    u8 * f8;
    u8 * fC;
    u8 p10[0x4];
    u8 * f14;
} V_fn_8037D88C_node;
typedef struct V_fn_8037D88C_next {
    u8 p0[0x14];
    u8 * f14;
} V_fn_8037D88C_next;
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
    magic = ((T_fn_8037D88C_node *)node)->f0;
    heap = ((u8 *)((T_fn_8037D88C_node *)node)->f18);
    if (magic != 0x80485A49) {
        fn_80379DBC((u8 *)lbl_803DA3E8 + 0x66, arg1);
        return;
    }
    if (((T_fn_8037D88C_node *)node)->f28 != 0) {
        ((T_fn_8037D88C_node *)node)->f28--;
        return;
    }
    block = ((u8 *)((T_fn_8037D88C_node *)node)->fC);
    ((T_fn_8037D88C_node *)node)->f0 = magic & 0x7FFFFFFF;
    if (((u8 *)((T_fn_8037D88C_node *)node)->fC) == NULL) goto unlinked;
    ((V_fn_8037D88C_block *)block)->f8 = ((u8 *)((T_fn_8037D88C_node *)node)->f8);
unlinked:
    block = ((u8 *)((T_fn_8037D88C_node *)node)->f8);
    if (block != NULL) {
        ((V_fn_8037D88C_block *)block)->fC = ((u8 *)((T_fn_8037D88C_node *)node)->fC);
    } else {
        ((V_fn_8037D88C_heap *)heap)->f1C = ((u8 *)((T_fn_8037D88C_node *)node)->fC);
    }
    next = ((u8 *)((T_fn_8037D88C_node *)node)->f14);
    if (next != NULL && !(((T_fn_8037D88C_node *)next)->f0 & 0x80000000)) {
        block = ((u8 *)((T_fn_8037D88C_node *)next)->fC);
        if (block != NULL) {
            ((V_fn_8037D88C_block *)block)->f8 = ((u8 *)((T_fn_8037D88C_node *)next)->f8);
        }
        block = ((u8 *)((T_fn_8037D88C_node *)next)->f8);
        if (block != NULL) {
            ((V_fn_8037D88C_block *)block)->fC = ((u8 *)((T_fn_8037D88C_node *)next)->fC);
        } else {
            ((V_fn_8037D88C_heap *)heap)->f18 = ((u8 *)((T_fn_8037D88C_node *)next)->fC);
        }
        block = ((u8 *)((T_fn_8037D88C_node *)next)->f14);
        ((V_fn_8037D88C_node *)node)->f14 = block;
        if (block != NULL) {
            ((V_fn_8037D88C_block *)block)->f10 = node;
        }
        ((T_fn_8037D88C_node *)node)->f1C = (u32)(next + ((T_fn_8037D88C_node *)next)->f1C + 0x30) - (u32)(node + 0x30);
        ((T_fn_8037D88C_node *)next)->f0 = 0;
        ((T_fn_8037D88C_node_f18 *)heap)->f28--;
        ((T_fn_8037D88C_node_f18 *)heap)->f20--;
    }
    next = ((u8 *)((T_fn_8037D88C_node *)node)->f10);
    if (next != NULL && !(((T_fn_8037D88C_node *)next)->f0 & 0x80000000)) {
        block = ((u8 *)((T_fn_8037D88C_node *)next)->fC);
        if (block != NULL) {
            ((V_fn_8037D88C_block *)block)->f8 = ((u8 *)((T_fn_8037D88C_node *)next)->f8);
        }
        block = ((u8 *)((T_fn_8037D88C_node *)next)->f8);
        if (block != NULL) {
            ((V_fn_8037D88C_block *)block)->fC = ((u8 *)((T_fn_8037D88C_node *)next)->fC);
        } else {
            ((V_fn_8037D88C_heap *)heap)->f18 = ((u8 *)((T_fn_8037D88C_node *)next)->fC);
        }
        block = ((u8 *)((T_fn_8037D88C_node *)node)->f14);
        ((V_fn_8037D88C_next *)next)->f14 = block;
        if (block != NULL) {
            ((V_fn_8037D88C_block *)block)->f10 = next;
        }
        ((T_fn_8037D88C_node *)next)->f1C = (u32)(node + ((T_fn_8037D88C_node *)node)->f1C + 0x30) - (u32)(next + 0x30);
        ((T_fn_8037D88C_node *)node)->f0 = 0;
        node = next;
        ((T_fn_8037D88C_node_f18 *)heap)->f28--;
        ((T_fn_8037D88C_node_f18 *)heap)->f20--;
    }
    ((T_fn_8037D88C_node_f18 *)heap)->f24--;
    ((T_fn_8037D88C_node_f18 *)heap)->f28++;
    ((T_fn_8037D88C_node *)node)->f8 = NULL;
    link = (u8 **)(heap + 0x18);
    while ((block = *link) != NULL) {
        if (((T_fn_8037D88C_node *)block)->f1C >= ((T_fn_8037D88C_node *)node)->f1C) break;
        ((V_fn_8037D88C_node *)node)->f8 = block;
        link = (u8 **)(*link + 0xC);
    }
    ((V_fn_8037D88C_node *)node)->fC = block;
    if (block != NULL) {
        ((V_fn_8037D88C_block *)block)->f8 = node;
    }
    *link = node;
}

typedef struct V_fn_8037DAC4_arg0 {
    u32 f0;
    u8 p4[0x24];
    u32 f28;
    u8 p2C[0x4];
} V_fn_8037DAC4_arg0;
M2C_UNK fn_8037DAC4(T_fn_8037DAC4_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    M2C_UNK fn_80379D08(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];
    u32 count;

    if (arg0 == NULL || (((V_fn_8037DAC4_arg0 *)arg0)[-1].f0 != 0x80485A49 && ((V_fn_8037DAC4_arg0 *)arg0)[-1].f0 != fn_8037EF34(0x21555345))) {
        fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    count = ((V_fn_8037DAC4_arg0 *)arg0)[-1].f28;
    if (count >= 0xFFFFFFFF) {
        fn_80379D08((u8 *)lbl_803DA3E8 + 0x96, arg1);
        return 0;
    }
    ((V_fn_8037DAC4_arg0 *)arg0)[-1].f28 = count + 1;
    return (s32) arg0;
}

typedef struct V_fn_8037DB84_arg0 {
    u32 f0;
    u8 p4[0x18];
    s32 f1C;
    u8 p20[0x10];
} V_fn_8037DB84_arg0;
s32 fn_8037DB84(T_fn_8037DB84_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];

    if (arg0 == NULL || ((((V_fn_8037DB84_arg0 *)arg0)[-1].f0 & 0xFFFFFF) != 0x485A49 && ((V_fn_8037DB84_arg0 *)arg0)[-1].f0 != fn_8037EF34(0x21555345))) {
        fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return ((V_fn_8037DB84_arg0 *)arg0)[-1].f1C;
}

typedef struct V_fn_8037DC10_arg0 {
    u32 f0;
    s32 f4;
    u8 p8[0x28];
} V_fn_8037DC10_arg0;
s32 fn_8037DC10(T_fn_8037DC10_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];

    if (arg0 == NULL || (((V_fn_8037DC10_arg0 *)arg0)[-1].f0 != 0x80485A49 && ((V_fn_8037DC10_arg0 *)arg0)[-1].f0 != fn_8037EF34(0x21555345))) {
        fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return ((V_fn_8037DC10_arg0 *)arg0)[-1].f4;
}

typedef struct V_fn_8037DC98_arg0 {
    u32 f0;
    u8 p4[0x24];
    s32 f28;
    u8 p2C[0x4];
} V_fn_8037DC98_arg0;
s32 fn_8037DC98(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];

    if (arg0 == 0 || (((V_fn_8037DC98_arg0 *)arg0)[-1].f0 != 0x80485A49 && ((V_fn_8037DC98_arg0 *)arg0)[-1].f0 != fn_8037EF34(0x21555345))) {
        fn_80379EB8((u8 *)lbl_803DA3E8 + 0x7E, arg1);
        return 0;
    }
    return ((V_fn_8037DC98_arg0 *)arg0)[-1].f28;
}

M2C_UNK fn_8037DD20(s32 arg0, T_fn_8037DD20_arg1 *arg1, s32 arg2) {
    T_fn_8037D63C_block *obj;
    T_fn_8037D63C_block *node;
    s32 total1;
    u32 max1;
    s32 count1;
    s32 total2;
    u32 max2;
    s32 count2;
    u32 size;

    obj = fn_8037D4C8((s32 *) arg0, arg2);
    if (obj != NULL) {
        node = obj->f14;
        count1 = 0;
        max1 = 0;
        total1 = 0;
        count2 = 0;
        max2 = 0;
        total2 = 0;
        while (node != NULL) {
            if (node->f0 & 0x80000000) {
                size = ((u32)node->f1C);
                count1++;
                total1 += size;
                if (size > max1) {
                    max1 = size;
                }
            } else {
                size = ((u32)node->f1C);
                count2++;
                total2 += size;
                if (size > max2) {
                    max2 = size;
                }
            }
            node = node->f14;
        }
        arg1->f8 = total1;
        arg1->fC = max1;
        arg1->f10 = count1;
        arg1->f14 = total2;
        arg1->f18 = max2;
        arg1->f1C = count2;
        arg1->f4 = count1 + count2;
        arg1->f0 = ((s32)obj->fC);
    }
}

s32 fn_8037DDEC(s32 arg0, s32 arg1) {
    void *fn_8037D4C8();
    T_fn_8037D63C_block *temp_r3;

    temp_r3 = fn_8037D4C8();
    if (temp_r3 == NULL) {
        return 0;
    }
    return ((s32)temp_r3->fC);
}

s32 fn_8037DE20(s32 arg0, s32 arg1) {
    void *fn_8037D4C8();
    T_fn_8037D63C_block *temp_r3;

    temp_r3 = fn_8037D4C8();
    if (temp_r3 == NULL) {
        return 0;
    }
    return ((s32)temp_r3->f10);
}

s32 fn_8037DE54(s32 arg0, s32 arg1) {
    void *fn_8037D4C8();
    T_fn_8037D63C_block *temp_r3;

    temp_r3 = fn_8037D4C8();
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3 = temp_r3->f1C;
    if (temp_r3 != NULL) {
        return (s32)temp_r3 + 0x30;
    }
    return 0;
}

typedef struct V_fn_8037DE9C_arg0 {
    u32 f0;
    u8 p4[0x8];
    void * fC;
    u8 p10[0x20];
} V_fn_8037DE9C_arg0;
s32 fn_8037DE9C(T_fn_8037DE9C_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    u32 fn_8037EF34(u32);
    extern const u8 lbl_803DA3E8[];
    u32 temp_r31;
    void *temp_r3;

    if (arg0 != NULL) {
        temp_r31 = ((V_fn_8037DE9C_arg0 *)arg0)[-1].f0;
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
    temp_r3 = ((V_fn_8037DE9C_arg0 *)arg0)[-1].fC;
    if (temp_r3 != NULL) {
        return (s32)temp_r3 + 0x30;
    }
    return 0;
}

typedef struct V_fn_8037DF48_var_r30 {
    u32 f0;
    s32 f4;
    u8 p8[0x8];
    s32 f10;
    u8 p14[0x4];
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
} V_fn_8037DF48_var_r30;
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
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f4 = arg2;
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f0 = fn_8037EF34(0x21555345);
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f18 = 0;
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f1C = arg0;
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f10 = temp_r3;
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f24 = 0;
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f20 = 0;
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f28 = 0;
    ((V_fn_8037DF48_var_r30 *)var_r30)[-1].f2C = 0;
    return (void *)var_r30;
}

typedef struct V_fn_8037DFEC_arg0 {
    u32 f0;
    u8 p4[0xC];
    s32 f10;
    u8 p14[0x4];
    s32 f18;
    u8 p1C[0xC];
    s32 f28;
    u8 p2C[0x4];
} V_fn_8037DFEC_arg0;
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
    if (((V_fn_8037DFEC_arg0 *)arg0)[-1].f18 != 0) {
        fn_8037D88C((void *)arg0, arg1);
        return;
    }
    if (((V_fn_8037DFEC_arg0 *)arg0)[-1].f0 != fn_8037EF34(0x21555345)) {
error:
        fn_80379DBC((u8 *)lbl_803DA3E8 + 0x66, arg1);
        return;
    }
    if (((V_fn_8037DFEC_arg0 *)arg0)[-1].f28 != 0) {
        ((V_fn_8037DFEC_arg0 *)arg0)[-1].f28--;
        return;
    }
    ((V_fn_8037DFEC_arg0 *)arg0)[-1].f0 = fn_8037EF34(0x46524545);
    fn_8000D744(((V_fn_8037DFEC_arg0 *)arg0)[-1].f10);
}

M2C_UNK fn_8000D744(s32);

#pragma push

#pragma pop

const u8 lbl_803DA3E8[0x140] = "Illegal heap area @ %x\0Illegal memory area @ %x\0too small heap area @ %x\0INFO: pointer is NULL. @ %x.\0Illegal free call @ %x.\0Illegal heap block @ %x\0INFO: Too many references. @ %x\0Bad heap area @ %x\0Bad heap block count @ %x\0Bad heap block chain @ %x\0Bad heap use block chain @ %x\0Bad heap free block chain @ %x";

