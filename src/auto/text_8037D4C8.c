/* Functions from 0x8037D4C8 to 0x8037E0B4, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

#include "stdarg.h"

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

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

M2C_UNK fn_80379D08(void *fmt, ...);

M2C_UNK fn_80379DBC(void *fmt, ...);

#pragma dont_inline on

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

void *fn_8037D63C(s32 arg0,s32 size,s32 tag){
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
 M2C_FIELD(alloc,u32*,4)=tag;M2C_FIELD(alloc,u32*,0)=0x80485A49;M2C_FIELD(alloc,u8**,0x18)=heap;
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

M2C_UNK fn_8000D744(s32);

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

const u8 lbl_803DA3E8[0x140] = "Illegal heap area @ %x\0Illegal memory area @ %x\0too small heap area @ %x\0INFO: pointer is NULL. @ %x.\0Illegal free call @ %x.\0Illegal heap block @ %x\0INFO: Too many references. @ %x\0Bad heap area @ %x\0Bad heap block count @ %x\0Bad heap block chain @ %x\0Bad heap use block chain @ %x\0Bad heap free block chain @ %x";

