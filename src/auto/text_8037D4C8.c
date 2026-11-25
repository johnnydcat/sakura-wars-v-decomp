/* Functions from 0x8037D4C8 to 0x8037E0B4, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
struct Pool_lbl_803DA3E8 {
    char s0[23];
    char s17[25];
    char s30[25];
    char s49[29];
    char s66[24];
    char s7E[24];
    char s96[32];
    char sB6[19];
    char sC9[26];
    char sE3[26];
    char sFD[30];
    char s11B[31];
    char pad13A[6];
};
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037D63C_block T_fn_8037D63C_block;
typedef struct T_fn_8037D88C_node T_fn_8037D88C_node;
typedef struct T_fn_8037D88C_node_f18 T_fn_8037D88C_node_f18;
typedef struct T_fn_8037DD20_arg1 T_fn_8037DD20_arg1;
typedef struct T_fn_8037DE9C_arg0 T_fn_8037DE9C_arg0;
typedef struct T_fn_8037D63C_block {
    u32 f0;
    u32 f4;
    union { struct T_fn_8037D63C_block *f8; u8 *f8_1; };
    union { struct T_fn_8037D63C_block *fC; u8 *fC_1; };
    union { struct T_fn_8037D63C_block *f10; u8 *f10_1; };
    union { struct T_fn_8037D63C_block *f14; u8 *f14_1; };
    union { struct T_fn_8037D63C_block *f18; u8 *f18_1; };
    union { struct T_fn_8037D63C_block *f1C; u32 f1C_1; };
    u64 f20;
    u32 f28;
    u32 f2C;
    u64 f30;
} T_fn_8037D63C_block;
typedef struct T_fn_8037D88C_node {
    u32 f0;
    u8 p4[0x4];
    union { struct T_fn_8037D88C_node *f8; u8 *f8_1; };
    union { struct T_fn_8037D88C_node *fC; u8 *fC_1; };
    struct T_fn_8037D88C_node *f10;
    union { struct T_fn_8037D88C_node *f14; u8 *f14_1; };
    struct T_fn_8037D88C_node_f18 *f18;
    u32 f1C;
    u8 p20[0x8];
    u32 f28;
} T_fn_8037D88C_node;
typedef struct T_fn_8037D88C_node_f18 { u8 p0[0x18]; union { struct T_fn_8037D88C_node *f18; u8 *f18_1; }; union { struct T_fn_8037D88C_node *f1C; u8 *f1C_1; }; u32 f20; u32 f24; u32 f28; } T_fn_8037D88C_node_f18;
typedef struct V_fn_8037DAC4_arg0 { union { u32 f0; u8 unused; }; u8 p4[0x24]; u32 f28; u8 p2C[0x4]; } V_fn_8037DAC4_arg0;
typedef struct V_fn_8037DB84_arg0 { union { u32 f0; u8 unused; }; u8 p4[0x18]; s32 f1C; u8 p20[0x10]; } V_fn_8037DB84_arg0;
typedef struct V_fn_8037DC10_arg0 { union { u32 f0; u8 unused; }; s32 f4; u8 p8[0x28]; } V_fn_8037DC10_arg0;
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
typedef struct T_fn_8037DE9C_arg0 { union { u8 unused; u32 f0; }; u8 p4[0x8]; void *fC; u8 p10[0x20]; } T_fn_8037DE9C_arg0;
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

M2C_UNK IzWarning(const void *, ...);

u32 IzFourCC(u32);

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
/* HeapArea8037: the start of a heap area as IzHeapArea_Init lays it out (with no extra alignment): the heap header,
   padding to 0x40, the first block's header; the first block's data follows (at 0x70) */
typedef struct HeapArea8037 { HeapHead8037 head; u8 p38[0x8]; BlockHead8037 first; } HeapArea8037;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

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

u8 HyTexCapture_vtbl[];

M2C_UNK IzInfo(const void *fmt, ...);

M2C_UNK IzError(const void *fmt, ...);

void *IzHeapArea_Check(s32 *arg0, s32 arg1) {
    M2C_UNK IzWarning(const void *, ...);
    extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;

    if (arg0 == NULL || *arg0 != SWV_FOURCC(0x42485A49)) {
        IzWarning(lbl_803DA3E8.s0, arg1);
        return NULL;
    }
    return arg0;
}

s32 IzHeapArea_Init(void *arg0, s32 arg1, s32 arg2, s32 name) {
extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;
HeapHead8037 *heap=arg0; u32 size=arg1, align=arg2, hdr, rem; BlockHead8037 *blk;
if(!heap){IzWarning(lbl_803DA3E8.s17,name);return 0;}
hdr=sizeof(HeapArea8037); rem=(u32)((u8*)heap+sizeof(HeapArea8037))%align;
if(rem)hdr=align-rem+sizeof(HeapArea8037);
if(size<=hdr){IzError(lbl_803DA3E8.s30,name);return 0;}
blk=(BlockHead8037*)((u8*)heap+hdr)-1;
heap->magic= SWV_FOURCC(0x42485A49);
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
typedef struct V_fn_8037D63C_heap {
    u8 p0[0x1C];
    u8 * f1C;
    u32 f20;
    u32 f24;
} V_fn_8037D63C_heap;
void *IzHeapArea_Alloc(s32 arg0,s32 size,s32 tag){
 T_fn_8037D63C_block *heap =IzHeapArea_Check((s32*)arg0,tag);
    V_fn_8037D63C_heap *heap_s = (V_fn_8037D63C_heap *)heap; T_fn_8037D63C_block *block; u8 *alloc; V_fn_8037D63C_next *next; T_fn_8037D63C_block **link; T_fn_8037D63C_block *freeNext; T_fn_8037D63C_block **freeLink; u32 rem;
 if(!heap)goto fail;
{
 link=&heap->f18;
 while((block=*link)!=NULL){if(((u32)block->f1C)>=(u32)size)break;link=&block->fC;}
 }
if(!block){fail:return NULL;}
 next=(V_fn_8037D63C_next *)(((u8*)block->fC));if(next)next->f8=((u8*)block->f8);
 *link=(*link)->fC;
 alloc=((u8 *)block)+(((u32)block->f1C)-size)+sizeof(BlockHead8037);
 rem=(u32)alloc%((u32)heap->f10);if(rem)alloc-=rem;
 alloc-=sizeof(BlockHead8037);
 if(((u8 *)block)+2 * sizeof(BlockHead8037)>=alloc){
 block->f4=tag;block->f0|=0x80000000;alloc=((u8 *)block);
 block->f20=heap->f30++;
 block->f28=0;block->f2C=0;
 next=(V_fn_8037D63C_next *)(((u8*)heap->f1C));block->fC_1=((u8 *)next);if(next)next->f8=((u8 *)block);
 heap_s->f1C=((u8 *)block);block->f8=NULL;
 heap_s->f24++;heap->f28--;
 }else{
 {
 T_fn_8037D63C_block *vT_fn_8037D63C_block = (T_fn_8037D63C_block *)alloc;
 vT_fn_8037D63C_block->f4=tag;vT_fn_8037D63C_block->f0=0x80485A49;vT_fn_8037D63C_block->f18_1=(u8 *)heap;
 vT_fn_8037D63C_block->f20=heap->f30++;
 vT_fn_8037D63C_block->f28=0;vT_fn_8037D63C_block->f2C=0;
 vT_fn_8037D63C_block->f1C_1=(u32)(((u8 *)block)+((u32)block->f1C)+sizeof(BlockHead8037))-(u32)(alloc+sizeof(BlockHead8037));
 next=(V_fn_8037D63C_next *)(((u8*)block->f14));vT_fn_8037D63C_block->f14_1=((u8 *)next);if(next)next->f10=alloc;
 vT_fn_8037D63C_block->f10_1=((u8 *)block);block->f14_1=alloc;
 block->f1C_1=alloc-(((u8 *)block)+sizeof(BlockHead8037));
 next=(V_fn_8037D63C_next *)(((u8*)heap->f1C));vT_fn_8037D63C_block->fC_1=((u8 *)next);if(next)next->f8=alloc;
 heap_s->f1C=alloc;vT_fn_8037D63C_block->f8=NULL;
 }
 freeLink=&heap->f18;block->f8=NULL;
 while((freeNext=*freeLink)!=NULL){if(((u32)freeNext->f1C)>=((u32)block->f1C))break;block->f8_1=((u8 *)freeNext);freeLink=&(*freeLink)->fC;}
 block->fC_1=((u8 *)freeNext);if(freeNext)(freeNext)->f8_1=((u8 *)block);*freeLink=block;
 heap_s->f20++;heap_s->f24++;
 }
 return alloc+sizeof(BlockHead8037);
}

void IzHeapArea_Free(void *arg0, s32 arg1) {
    M2C_UNK IzInfo(const void *, ...);
    M2C_UNK IzError(const void *, ...);
    extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;
    T_fn_8037D88C_node_f18 *heap;
    T_fn_8037D88C_node *block;
    T_fn_8037D88C_node *node;
    u32 magic;
    T_fn_8037D88C_node *next;
    u8 **link;

    if (arg0 == 0) {
        IzInfo(lbl_803DA3E8.s49, arg1);
        return;
    }
    node = (T_fn_8037D88C_node *)((BlockHead8037 *)arg0 - 1);
    magic = node->f0;
    heap = (T_fn_8037D88C_node_f18 *)(((u8 *)node->f18));
    if (magic != 0x80485A49) {
        IzError(lbl_803DA3E8.s66, arg1);
        return;
    }
    if (node->f28 != 0) {
        node->f28--;
        return;
    }
    block = (T_fn_8037D88C_node *)(((u8 *)node->fC));
    node->f0 = magic & 0x7FFFFFFF;
    if (((u8 *)node->fC) == NULL) goto unlinked;
    block->f8 = (node->f8);
unlinked:
    block = (T_fn_8037D88C_node *)(((u8 *)node->f8));
    if (block != NULL) {
        block->fC = (node->fC);
    } else {
        heap->f1C_1 = ((u8 *)node->fC);
    }
    next = (T_fn_8037D88C_node *)(((u8 *)node->f14));
    if (next != NULL && !(next->f0 & 0x80000000)) {
        block = (T_fn_8037D88C_node *)(((u8 *)next->fC));
        if (block != NULL) {
            block->f8 = (next->f8);
        }
        block = (T_fn_8037D88C_node *)(((u8 *)next->f8));
        if (block != NULL) {
            block->fC = (next->fC);
        } else {
            heap->f18_1 = ((u8 *)next->fC);
        }
        block = (T_fn_8037D88C_node *)(((u8 *)next->f14));
        node->f14_1 = ((u8 *)block);
        if (block != NULL) {
            block->f10 = node;
        }
        node->f1C = (u32)(((u8 *)next) + next->f1C + sizeof(BlockHead8037)) - (u32)(((u8 *)node) + sizeof(BlockHead8037));
        next->f0 = 0;
        heap->f28--;
        heap->f20--;
    }
    next = (T_fn_8037D88C_node *)(((u8 *)node->f10));
    if (next != NULL && !(next->f0 & 0x80000000)) {
        block = (T_fn_8037D88C_node *)(((u8 *)next->fC));
        if (block != NULL) {
            block->f8 = (next->f8);
        }
        block = (T_fn_8037D88C_node *)(((u8 *)next->f8));
        if (block != NULL) {
            block->fC = (next->fC);
        } else {
            heap->f18_1 = ((u8 *)next->fC);
        }
        block = (T_fn_8037D88C_node *)(((u8 *)node->f14));
        next->f14_1 = ((u8 *)block);
        if (block != NULL) {
            block->f10 = next;
        }
        next->f1C = (u32)(((u8 *)node) + node->f1C + sizeof(BlockHead8037)) - (u32)(((u8 *)next) + sizeof(BlockHead8037));
        node->f0 = 0;
        node = next;
        heap->f28--;
        heap->f20--;
    }
    heap->f24--;
    heap->f28++;
    node->f8 = NULL;
    link = (u8 **)(&heap->f18);
    while ((block = (T_fn_8037D88C_node *)(*link)) != NULL) {
        if (block->f1C >= node->f1C) break;
        node->f8_1 = ((u8 *)block);
        link = (u8 **)(*link + 0xC);
    }
    node->fC_1 = ((u8 *)block);
    if (block != NULL) {
        block->f8 = node;
    }
    *link = ((u8 *)node);
}

M2C_UNK IzHeapBlock_AddRef(V_fn_8037DAC4_arg0 *arg0, s32 arg1) {
    M2C_UNK IzWarning(const void *, ...);
    M2C_UNK IzInfo(const void *, ...);
    u32 IzFourCC(u32);
    extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;
    u32 count;

    if (arg0 == NULL || (arg0[-1].f0 != 0x80485A49 && arg0[-1].f0 != IzFourCC(SWV_FOURCC(0x21555345)))) {
        IzWarning(lbl_803DA3E8.s7E, arg1);
        return 0;
    }
    count = arg0[-1].f28;
    if (count >= 0xFFFFFFFF) {
        IzInfo(lbl_803DA3E8.s96, arg1);
        return 0;
    }
    arg0[-1].f28 = count + 1;
    return (s32) arg0;
}

s32 IzHeapBlock_GetSize(V_fn_8037DB84_arg0 *arg0, s32 arg1) {
    M2C_UNK IzWarning(const void *, ...);
    u32 IzFourCC(u32);
    extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;

    if (arg0 == NULL || ((arg0[-1].f0 & 0xFFFFFF) != 0x485A49 && arg0[-1].f0 != IzFourCC(SWV_FOURCC(0x21555345)))) {
        IzWarning(lbl_803DA3E8.s7E, arg1);
        return 0;
    }
    return arg0[-1].f1C;
}

s32 IzHeapBlock_GetTag(V_fn_8037DC10_arg0 *arg0, s32 arg1) {
    M2C_UNK IzWarning(const void *, ...);
    u32 IzFourCC(u32);
    extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;

    if (arg0 == NULL || (arg0[-1].f0 != 0x80485A49 && arg0[-1].f0 != IzFourCC(SWV_FOURCC(0x21555345)))) {
        IzWarning(lbl_803DA3E8.s7E, arg1);
        return 0;
    }
    return arg0[-1].f4;
}

typedef struct V_fn_8037DC98_arg0 {
    u32 f0;
    u8 p4[0x24];
    s32 f28;
    u8 p2C[0x4];
} V_fn_8037DC98_arg0;
s32 IzHeapBlock_GetRefCount(V_fn_8037DC98_arg0 *arg0, s32 arg1) {
    M2C_UNK IzWarning(const void *, ...);
    u32 IzFourCC(u32);
    extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;

    if (arg0 == 0 || (arg0[-1].f0 != 0x80485A49 && arg0[-1].f0 != IzFourCC(SWV_FOURCC(0x21555345)))) {
        IzWarning(lbl_803DA3E8.s7E, arg1);
        return 0;
    }
    return arg0[-1].f28;
}

M2C_UNK IzHeapArea_GetInfo(s32 arg0, T_fn_8037DD20_arg1 *arg1, s32 arg2) {
    T_fn_8037D63C_block *obj;
    T_fn_8037D63C_block *node;
    s32 total1;
    u32 max1;
    s32 count1;
    s32 total2;
    u32 max2;
    s32 count2;
    u32 size;

    obj = IzHeapArea_Check((s32 *) arg0, arg2);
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

s32 IzHeapArea_GetSize(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    void *IzHeapArea_Check(s32 *, s32);
#else
    void *IzHeapArea_Check();
#endif
    T_fn_8037D63C_block *temp_r3;

#ifdef TARGET_PC
    temp_r3 = PC_CAST(T_fn_8037D63C_block *) IzHeapArea_Check((s32 *)arg0, arg1);
#else
    temp_r3 = IzHeapArea_Check();
#endif
    if (temp_r3 == NULL) {
        return 0;
    }
    return ((s32)temp_r3->fC);
}

s32 IzHeapArea_GetAlign(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    void *IzHeapArea_Check(s32 *, s32);
#else
    void *IzHeapArea_Check();
#endif
    T_fn_8037D63C_block *temp_r3;

#ifdef TARGET_PC
    temp_r3 = PC_CAST(T_fn_8037D63C_block *) IzHeapArea_Check((s32 *)arg0, arg1);
#else
    temp_r3 = IzHeapArea_Check();
#endif
    if (temp_r3 == NULL) {
        return 0;
    }
    return ((s32)temp_r3->f10);
}

s32 IzHeapArea_GetFirstBlock(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    void *IzHeapArea_Check(s32 *, s32);
#else
    void *IzHeapArea_Check();
#endif
    T_fn_8037D63C_block *node;

#ifdef TARGET_PC
    node = PC_CAST(T_fn_8037D63C_block *) IzHeapArea_Check((s32 *)arg0, arg1);
#else
    node = IzHeapArea_Check();
#endif
    if (node == NULL) {
        return 0;
    }
    node = node->f1C;
    if (node != NULL) {
        return (s32)node + sizeof(BlockHead8037);
    }
    return 0;
}

s32 IzHeapBlock_GetNext(T_fn_8037DE9C_arg0 *arg0, s32 arg1) {
    M2C_UNK IzWarning(const void *, ...);
    u32 IzFourCC(u32);
    extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;
    u32 temp_r31;
    void *temp_r3;

    if (arg0 != NULL) {
        temp_r31 = arg0[-1].f0;
        if (temp_r31 == IzFourCC(SWV_FOURCC(0x21555345))) {
            return 0;
        }
        if ((temp_r31 & 0xFFFFFF) == 0x485A49) {
            goto ok;
        }
    }
    IzWarning(lbl_803DA3E8.s7E, arg1);
    return 0;
ok:
    temp_r3 = arg0[-1].fC;
    if (temp_r3 != NULL) {
        return (s32)temp_r3 + sizeof(BlockHead8037);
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
void *IzSysAlloc(s32 arg0, s32 arg1, s32 arg2) {
    s32 GnkMalloc(s32);
    u32 IzFourCC(u32);
    s32 temp_r3;
    u32 var_r30;
    u32 temp_r0;

    temp_r3 = GnkMalloc(arg0 + arg1 + sizeof(BlockHead8037));
    if (temp_r3 == 0) {
        return NULL;
    }
    var_r30 = temp_r3 + arg1;
    var_r30 += sizeof(BlockHead8037);
    temp_r0 = var_r30 % (u32)arg1;
    if (temp_r0 != 0) {
        var_r30 -= temp_r0;
    }
    {
    V_fn_8037DF48_var_r30 *blk = (V_fn_8037DF48_var_r30 *)var_r30 - 1;
    blk->f4 = arg2;
    blk->f0 = IzFourCC(SWV_FOURCC(0x21555345));
    blk->f18 = 0;
    blk->f1C = arg0;
    blk->f10 = temp_r3;
    blk->f24 = 0;
    blk->f20 = 0;
    blk->f28 = 0;
    blk->f2C = 0;
    }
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
void IzSysFree(V_fn_8037DFEC_arg0 *arg0, s32 arg1) {
    M2C_UNK IzError(const void *, ...);
    Fn_8037D88C_t IzHeapArea_Free;
    u32 IzFourCC(u32);
    M2C_UNK GnkFree(s32);
    extern const struct Pool_lbl_803DA3E8 lbl_803DA3E8;

    if (arg1 == 0) {
        arg1 = 0;
    }
    if (arg0 == 0) {
        goto error;
    }
    if (arg0[-1].f18 != 0) {
        IzHeapArea_Free((void *)arg0, arg1);
        return;
    }
    if (arg0[-1].f0 != IzFourCC(SWV_FOURCC(0x21555345))) {
error:
        IzError(lbl_803DA3E8.s66, arg1);
        return;
    }
    if (arg0[-1].f28 != 0) {
        arg0[-1].f28--;
        return;
    }
    arg0[-1].f0 = IzFourCC(SWV_FOURCC(0x46524545));
    GnkFree(arg0[-1].f10);
}

M2C_UNK GnkFree(s32);

#pragma push

#pragma pop

const struct Pool_lbl_803DA3E8 lbl_803DA3E8 = {
    "Illegal heap area @ %x",
    "Illegal memory area @ %x",
    "too small heap area @ %x",
    "INFO: pointer is NULL. @ %x.",
    "Illegal free call @ %x.",
    "Illegal heap block @ %x",
    "INFO: Too many references. @ %x",
    "Bad heap area @ %x",
    "Bad heap block count @ %x",
    "Bad heap block chain @ %x",
    "Bad heap use block chain @ %x",
    "Bad heap free block chain @ %x"
};

