/* Functions from 0x80370188 to 0x8037059C, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80370348_node: pointer type inferred from use (tinf): HyCallback_AllocNode:node, HyCallback_AllocNode:result, HyCallback_RegisterRetrace:temp_r3 */
#define S80370348_node_MEMBERS \
    u16 f0; \
    u8 p2[0x2]; \
    union { s32 f4; void (*f4_fn)(); }; \
    u8 p8[0x4]; \
    struct S80370348_node *fC;
typedef struct S80370348_node { S80370348_node_MEMBERS } S80370348_node;

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

;
;
;
;
;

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

typedef struct PoolNode {
    u16 unk0;
    u16 state;
    s32 unk4;
    struct PoolNode *prev;
    struct PoolNode *next;
} PoolNode;

void HyCallback_InitSystem(void) {
    extern PoolNode gHyCallbackPool[];
    extern PoolNode *gHyCallbackFreeList;
    extern PoolNode *gHyRetraceCallbacks;
    extern PoolNode *gHyPreCopyCallbacks;
    PoolNode *node;
    s32 i;

    gHyRetraceCallbacks = NULL;
    gHyPreCopyCallbacks = NULL;
    gHyCallbackFreeList = NULL;
    node = gHyCallbackPool;
    for (i = 0; i < 32; i++) {
        node->unk0 = i + 1;
        node->state = 0;
        node->unk4 = 0;
        node->prev = NULL;
        node->next = gHyCallbackFreeList;
        if (gHyCallbackFreeList != NULL) {
            gHyCallbackFreeList->prev = node;
        }
        gHyCallbackFreeList = node;
        node++;
    }
}

void HyCallback_ExitSystem(void) {
    extern PoolNode gHyCallbackPool[];
    extern PoolNode *gHyCallbackFreeList;
    extern PoolNode *gHyRetraceCallbacks;
    extern PoolNode *gHyPreCopyCallbacks;
    s32 i;

    gHyRetraceCallbacks = NULL;
    gHyPreCopyCallbacks = NULL;
    gHyCallbackFreeList = NULL;
    for (i = 0; i < 32; i++) {
        gHyCallbackPool[i].unk0 = 0;
        gHyCallbackPool[i].state = 0;
        gHyCallbackPool[i].unk4 = 0;
        gHyCallbackPool[i].next = NULL;
        gHyCallbackPool[i].prev = NULL;
    }
}

PoolNode *HyCallback_AllocNode(u32 arg0) {
    extern PoolNode *gHyCallbackFreeList;
    extern PoolNode *gHyRetraceCallbacks;
    extern PoolNode *gHyPreCopyCallbacks;
    PoolNode *node;
    PoolNode *result;
    PoolNode *head;

    node = gHyCallbackFreeList;
    result = NULL;
    if (node != NULL) {
        gHyCallbackFreeList = node->next;
        result = node;
        if (arg0 == 1) {
            node->prev = NULL;
            head = gHyRetraceCallbacks;
            node->next = head;
            if (head != NULL) {
                head->prev = node;
            }
            gHyRetraceCallbacks = node;
            node->state = 1;
        } else if (arg0 == 2) {
            node->prev = NULL;
            head = gHyPreCopyCallbacks;
            node->next = head;
            if (head != NULL) {
                head->prev = node;
            }
            gHyPreCopyCallbacks = node;
            node->state = 2;
        }
    }
    return result;
}

void HyCallback_FreeNode(PoolNode *node) {
    extern PoolNode *gHyCallbackFreeList;
    extern PoolNode *gHyRetraceCallbacks;
    extern PoolNode *gHyPreCopyCallbacks;
    PoolNode *head;

    if (node->state == 1) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            gHyRetraceCallbacks = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    } else if (node->state == 2) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            gHyPreCopyCallbacks = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->prev = NULL;
    head = gHyCallbackFreeList;
    node->next = head;
    if (head != NULL) {
        head->prev = node;
    }
    gHyCallbackFreeList = node;
    node->state = 0;
}

#ifdef TARGET_PC
/* PC: some callers read the full word; i386 only defines the low part of eax for a narrow result */
u32 HyCallback_RegisterRetrace(s32 arg0) {
#else
u16 HyCallback_RegisterRetrace(s32 arg0) {
#endif
    PoolNode *HyCallback_AllocNode(u32);
    u16 var_r31;
    S80370348_node *temp_r3;

    var_r31 = 0;
    temp_r3 = (S80370348_node *)(HyCallback_AllocNode(1));
    if (temp_r3 != NULL) {
        var_r31 = temp_r3->f0;
        temp_r3->f4 = arg0;
    }
    return var_r31;
}

s32 HyCallback_Unregister(s32 arg0) {
    extern PoolNode gHyCallbackPool[];
    void HyCallback_FreeNode(PoolNode *);
    HyCallback_FreeNode(&gHyCallbackPool[arg0 - 1]);
    return 1;
}

void HyCallback_RunPreCopy(void) {
    extern PoolNode *gHyPreCopyCallbacks;
    void (*fn)();
    S80370348_node *p;

    p = (S80370348_node *)gHyPreCopyCallbacks;
    while (p != NULL) {
        fn = p->f4_fn;
        if (fn != NULL) {
            fn();
        }
        p = p->fC;
    }
}

M2C_UNK HyCallback_RunRetrace(void) {
    extern PoolNode *gHyRetraceCallbacks;
    void (*fn)();
    S80370348_node *p;

    p = (S80370348_node *)gHyRetraceCallbacks;
    while (p != NULL) {
        fn = p->f4_fn;
        if (fn != NULL) {
            fn();
        }
        p = p->fC;
    }
}

void * HyTexCapture_vtbl[];

#pragma force_active on
PoolNode *gHyCallbackFreeList = 0;  /* 0x80570A08 */
PoolNode *gHyRetraceCallbacks = 0;  /* 0x80570A0C */
PoolNode *gHyPreCopyCallbacks = 0;  /* 0x80570A10 */

PoolNode gHyCallbackPool[32] = {0};  /* 0x8050D280 */
