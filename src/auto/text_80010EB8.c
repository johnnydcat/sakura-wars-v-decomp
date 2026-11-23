/* Functions from 0x80010EB8 to 0x80011318, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/SlgWorkRef.h"
#include "cls/IzHeap.h"
/* structs of this unit (struct conversion, hgen) */
/* S80010EB8: first parameter of GnkLeakChecker_ctor, GnkLeakChecker_dtor, GnkLeakChecker_FreeList, GnkLeakChecker_Snapshot, GnkLeakChecker_AddHeap */
typedef struct S80010EB8 {
    struct T_fn_80010FF0_e *f0;
    s32 f4;
} S80010EB8;
/* S80011194: first parameter of GnkLeakChecker_Check */
#define S80011194_MEMBERS \
    void *f0; \
    s32 f4;
typedef struct S80011194 { S80011194_MEMBERS } S80011194;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80010EF4_p T_fn_80010EF4_p;
typedef struct T_fn_80010F94_arg1 T_fn_80010F94_arg1;
typedef struct T_fn_80010FF0_e T_fn_80010FF0_e;
typedef struct T_fn_80010FF0_node T_fn_80010FF0_node;
typedef struct T_fn_80011094_tail T_fn_80011094_tail;
typedef struct T_fn_80011194_node T_fn_80011194_node;
typedef struct T_fn_80011194_node_f8 T_fn_80011194_node_f8;
typedef struct T_fn_80010EF4_p {
    u8 p0[0x8];
    struct T_fn_80010F94_arg1 *f8;
    struct T_fn_80010EF4_p *fC;
} T_fn_80010EF4_p;
typedef struct T_fn_80010F94_arg1 {
    u8 p0[0x10];
    T_fn_80010F94_arg1 *f10;
} T_fn_80010F94_arg1;
#define T_fn_80010FF0_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    T_fn_80010FF0_e *fC;
struct T_fn_80010FF0_e { T_fn_80010FF0_e_MEMBERS };
#define T_fn_80010FF0_node_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_80010FF0_node { T_fn_80010FF0_node_MEMBERS };
#define T_fn_80011094_tail_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct T_fn_80011094_tail { T_fn_80011094_tail_MEMBERS };
#define T_fn_80011194_node_MEMBERS \
    s32 f0; \
    u32 f4; \
    struct T_fn_80011194_node_f8 *f8; \
    struct T_fn_80011194_node *fC;
struct T_fn_80011194_node { T_fn_80011194_node_MEMBERS };
#define T_fn_80011194_node_f8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    s32 fC; \
    struct T_fn_80011194_node_f8 *f10;
struct T_fn_80011194_node_f8 { T_fn_80011194_node_f8_MEMBERS };

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

s32 GnkGetSequenceId(void);

M2C_UNK IzHeap_Free(s32, s32, s32);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

s32 fn_8000D5B4(void);

s32 fn_8000D5BC(void);

s32 fn_8000D5C4(void);

s32 fn_8000D5CC(void);

s32 fn_8000D5D4(void);

s32 fn_8000D5DC(void);

s32 fn_8000D5E4(void);

s32 fn_8000D5F4(void);

s32 fn_8000D5FC(void);

s32 fn_8000D604(void);

s32 fn_8000D60C(void);

s32 fn_8000D614(void);

char * SysGetRootDir(s32 arg0, s32 arg1);
void * SysGetHostModuleDir(void);

void * SysGetCdModuleDir(void);

s32 GnkDelete(void *arg0);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 GnkMemMapGetSize(u32 arg0);

s32 GnkMemMapGetAddr(u32 arg0);

void GnkSetFrameInterval(u32 arg0);

M2C_UNK * GnkGetFrameInterval(void);

s32 GnkMainHeapInit(s32 arg0);

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);

s32 GnkGetMainHeap(void);

#pragma cplusplus off
void * GnkLeakChecker_ctor(S80010EB8 *arg0);
#pragma cplusplus reset
void *GnkLeakChecker_ctor(S80010EB8 *arg0) {
    s32 GnkGetReservedHeap(void);

    arg0->f0 = 0;
    arg0->f4 = GnkGetReservedHeap();
    return arg0;
}

#pragma cplusplus off
M2C_UNK GnkLeakChecker_dtor(S80010EB8 *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK GnkLeakChecker_dtor(S80010EB8 *arg0, s32 arg1) {
    s32 GnkDelete(void *);
    M2C_UNK GnkLeakChecker_FreeList(S80010EB8 *, T_fn_80010F94_arg1 *);
    M2C_UNK IzHeap_Free(s32, s32, s32);
    T_fn_80010EF4_p *p;
    T_fn_80010EF4_p *next;

    if (arg0 != 0) {
        if (arg0->f4 != 0) {
            p = ((void*)arg0->f0);
            while (p != NULL) {
                next = p->fC;
                GnkLeakChecker_FreeList(arg0, p->f8);
                IzHeap_Free(arg0->f4, (s32) p, 0);
                p = next;
            }
        }
        if (arg1 > 0) {
            GnkDelete((void *) arg0);
        }
    }
    return (long)arg0;
}

M2C_UNK GnkLeakChecker_FreeList(S80010EB8 *arg0, T_fn_80010F94_arg1 *arg1);

#pragma cplusplus off
M2C_UNK GnkLeakChecker_FreeList(S80010EB8 *arg0, T_fn_80010F94_arg1 *arg1);
#pragma cplusplus reset
M2C_UNK GnkLeakChecker_FreeList(S80010EB8 *arg0, T_fn_80010F94_arg1 *arg1) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    T_fn_80010F94_arg1 *next;

    if (arg0->f4 != 0) {
        while (arg1 != 0) {
            next = arg1->f10;
            IzHeap_Free(arg0->f4, (long)arg1, 0);
            arg1 = next;
        }
    }
}

#pragma cplusplus off
void GnkLeakChecker_AddHeap(S80010EB8 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void GnkLeakChecker_AddHeap(S80010EB8 *arg0, s32 arg1, s32 arg2) {
    s32 IzHeap_Alloc(s32, s32, s32);
    T_fn_80010FF0_node *node;
    T_fn_80010FF0_e *e;
    T_fn_80010FF0_node *next;

    if (arg0->f4 != 0) {
        node = (T_fn_80010FF0_node *)arg0->f0;
        e = (T_fn_80010FF0_e *)IzHeap_Alloc(arg0->f4, 0x10, 0);
        e->f0 = arg1;
        e->f4 = arg2;
        e->f8 = 0;
        e->fC = 0;
        if (node == 0) {
            arg0->f0 = e;
        } else {
            for (; (next = (T_fn_80010FF0_node *)node->fC) != 0; node = next) {
            }
            node->fC = (long)e;
        }
    }
}

#pragma cplusplus off
void GnkLeakChecker_Snapshot(S80010EB8 *arg0);
#pragma cplusplus reset
void GnkLeakChecker_Snapshot(S80010EB8 *arg0) {
s32 IzMemGetSize(s32,s32);
s32 IzMemGetTag(s32,s32);
s32 IzMemGetNextBlock(s32,s32);
s32 IzHeap_GetFirstBlock(s32,s32);
s32 IzHeap_Alloc(s32,s32,s32);
T_fn_80010FF0_e *node; T_fn_80011094_tail *tail; T_fn_80011094_tail *e; s32 item;
if (arg0->f4) {
for(node=arg0->f0;node;node=node->fC) {
GnkLeakChecker_FreeList(arg0,(T_fn_80010F94_arg1 *)(node->f8));
node->f8=0;
}
for(node=arg0->f0;node;node=node->fC) {
tail=(T_fn_80011094_tail *)(node->f8);
for(item=IzHeap_GetFirstBlock(node->f0,0);item;item=IzMemGetNextBlock(item,0)) {
e=(T_fn_80011094_tail *)IzHeap_Alloc(arg0->f4,20,0);
e->f0=item;
e->f4=IzMemGetSize(item,0);
e->f8=IzMemGetTag(item,0);
e->fC=0;
e->f10=0;
if(!tail) {node->f8=(long)e;tail=e;}
else {tail->f10=(long)e;tail=e;}
}
}
}
}

#pragma cplusplus off
void GnkLeakChecker_Check(S80011194 *arg0);
#pragma cplusplus reset
typedef struct Str803B40A8 {
    /* 0x000 */ char s0[0x14]; /* "[Gnk]%s Checking..." */
    /* 0x014 */ char s14[0x31]; /* "[Gnk][Err](Leak)Code:0x%08X, Adr:0x%08X, Size:%d" */
    /* 0x045 */ char s45[0x31]; /* "[Gnk][War]/Lost/Code:0x%08X, Adr:0x%08X, Size:%d" */
    /* 0x076 */ char s76[0xC]; /* "[Gnk]...OK." */
    /* 0x082 */ u8 pad82[0x6];
} Str803B40A8;
void GnkLeakChecker_Check(S80011194 *arg0) {
s32 IzMemGetSize(s32,s32);
s32 IzMemGetTag(s32,s32);
s32 IzMemGetNextBlock(s32,s32);
s32 IzHeap_GetFirstBlock(s32,s32);
extern const Str803B40A8 lbl_803B40A8;
u32 size;
T_fn_80011194_node_f8 *entry;
T_fn_80011194_node_f8 *check;
T_fn_80011194_node *node;
s32 item;
s32 found;
s32 changed;
if(arg0->f4!=0) {
for(node=arg0->f0;node;node=node->fC) {
GnkPrintf(lbl_803B40A8.s0,node->f4);
changed=0;
for(item=IzHeap_GetFirstBlock(node->f0,0);item;item=IzMemGetNextBlock(item,0)) {
entry=node->f8;
found=0;
while(entry) {
if(entry->f0==(u32)item && entry->f4==(u32)IzMemGetSize(item,0) && entry->f8==(u32)IzMemGetTag(item,0)) {
found=1;entry->fC=1;break;
}
entry=entry->f10;
}
if(!found) {
changed=1;
size=IzMemGetSize(item,0);
GnkPrintf(lbl_803B40A8.s14,IzMemGetTag(item,0),item,size);
}
}
for(check=node->f8;check;check=check->f10) {
if(check->fC==0) {
changed=1;
GnkPrintf(lbl_803B40A8.s45,check->f8,((s32)check->f0),check->f4);
}
check->fC=0;
}
if(!changed)GnkPrintf(lbl_803B40A8.s76);
}
}
}

s32 GnkEffectHeapCreate(s32 arg0);

#pragma push

#pragma pop

#pragma push

#pragma pop
s32 GnkGetReservedHeap(void);

#pragma push

#pragma pop

#pragma push

#pragma pop

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

const Str803B40A8 lbl_803B40A8 = {
    "[Gnk]%s Checking...",
    "[Gnk][Err](Leak)Code:0x%08X, Adr:0x%08X, Size:%d",
    "[Gnk][War]/Lost/Code:0x%08X, Adr:0x%08X, Size:%d",
    "[Gnk]...OK."
};
