/* Functions from 0x80370188 to 0x8037059C, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80370348_node: pointer type inferred from use (tinf): fn_80370348:node, fn_80370348:result, fn_8037047C:temp_r3 */
#define S80370348_node_MEMBERS \
    u16 f0; \
    u8 p2[0x2]; \
    s32 f4;
typedef struct S80370348_node { S80370348_node_MEMBERS } S80370348_node;

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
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

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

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
    S80370348_node *temp_r3;

    var_r31 = 0;
    temp_r3 = (S80370348_node *)(fn_80370348(1));
    if (temp_r3 != NULL) {
        var_r31 = temp_r3->f0;
        temp_r3->f4 = arg0;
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

void * lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

extern void *lbl_80439320[4];

#pragma force_active on
PoolNode *lbl_80570A08 = 0;  /* 0x80570A08 */
PoolNode *lbl_80570A0C = 0;  /* 0x80570A0C */
PoolNode *lbl_80570A10 = 0;  /* 0x80570A10 */

PoolNode lbl_8050D280[32] = {0};  /* 0x8050D280 */
