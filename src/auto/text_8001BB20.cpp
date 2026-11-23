/* Functions from 0x8001BB20 to 0x8001DC68, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043BA18 T_lbl_8043BA18;
typedef struct T_lbl_8056FDAC T_lbl_8056FDAC;
typedef struct QuadVertex QuadVertex;
typedef struct Obj803E5160_fA0 Obj803E5160_fA0;
typedef struct T_fn_8001BFA0_arg1 T_fn_8001BFA0_arg1;
typedef struct T_fn_8001C034_q T_fn_8001C034_q;
typedef struct T_fn_8001C034_node T_fn_8001C034_node;
typedef struct T_fn_8001C848_first T_fn_8001C848_first;
typedef struct T_fn_8001C848_entry T_fn_8001C848_entry;
typedef struct T_fn_8001C848_arg1 T_fn_8001C848_arg1;
typedef struct T_fn_8001CB5C_arg1 T_fn_8001CB5C_arg1;
typedef struct T_fn_8001CE78_cur T_fn_8001CE78_cur;
typedef struct T_fn_8001CE78_cur_f98 T_fn_8001CE78_cur_f98;
typedef struct T_fn_8001CE78_cur_f94 T_fn_8001CE78_cur_f94;
typedef struct T_fn_8001CE78_indexed T_fn_8001CE78_indexed;
typedef struct T_fn_8001CE78_indexed_f94 T_fn_8001CE78_indexed_f94;
typedef struct T_fn_8001D034_entry T_fn_8001D034_entry;
typedef struct T_fn_8001D424_node T_fn_8001D424_node;
typedef struct T_fn_8001D424_node_f94 T_fn_8001D424_node_f94;
typedef struct T_fn_8001D834_first T_fn_8001D834_first;
typedef struct T_fn_8001D834_p T_fn_8001D834_p;
typedef struct T_fn_8001D834_p_fB8 T_fn_8001D834_p_fB8;
typedef struct T_fn_8001DB90_entry T_fn_8001DB90_entry;
typedef struct T_fn_8001DBD8_arg1 T_fn_8001DBD8_arg1;
typedef struct T_fn_8001DBD8_arg1_f94 T_fn_8001DBD8_arg1_f94;
typedef struct T_8001BB20_32 T_8001BB20_32;
#define T_lbl_8043BA18_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u8 fC; \
    u8 fD;
struct T_lbl_8043BA18 { T_lbl_8043BA18_MEMBERS };
#define T_lbl_8056FDAC_MEMBERS \
    u32 f0; \
    u8 p4[0x58]; \
    u32 f5C; \
    s32 f60; \
    s32 f64; \
    u8 p68[0x18]; \
    s32 f80;
struct T_lbl_8056FDAC { T_lbl_8056FDAC_MEMBERS };
/* lbl_803E50D8: the quad drawn by fn_8001CE78 (position, texture coordinate, colour per corner) */
struct QuadVertex {
    f32 x, y, z;
    f32 u, v;
    u32 color;
};
#define Obj803E5160_fA0_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x26]; \
    u16 fDA;
struct Obj803E5160_fA0 { Obj803E5160_fA0_MEMBERS };
#define T_fn_8001BFA0_arg1_MEMBERS \
    u8 p0[0x9C]; \
    struct DelObj4 *f9C; \
    u8 pA0[0x4]; \
    struct DelObj4 *fA4;
struct T_fn_8001BFA0_arg1 { T_fn_8001BFA0_arg1_MEMBERS };
#define T_fn_8001C034_q_MEMBERS \
    u8 p0[0x6C]; \
    void *f6C; \
    struct AbkSprite *f70; \
    u8 p74[0x8]; \
    f32 f7C; \
    u8 p80[0x18]; \
    void **f98;
struct T_fn_8001C034_q { T_fn_8001C034_q_MEMBERS };
typedef struct T_fn_8001C034_node {
    u8 p0[0x8];
    u8 f8[0x50];
    void *f58;
    u8 p5C[0x4];
    struct AbkSprite *f60;
} T_fn_8001C034_node;
#define T_fn_8001C848_first_MEMBERS \
    u8 p0[0x8]; \
    u8 f8; \
    u8 f9;
struct T_fn_8001C848_first { T_fn_8001C848_first_MEMBERS };
#define T_fn_8001C848_entry_MEMBERS \
    u32 f0; \
    s32 f4;
struct T_fn_8001C848_entry { T_fn_8001C848_entry_MEMBERS };
typedef struct T_fn_8001C848_arg1 {
    u8 p0[0x9C];
    T_fn_8001C848_arg1 *f9C; /* next sibling */
    void *fA0; /* parent */
    void *fA4; /* the children list head */
} T_fn_8001C848_arg1;
typedef struct T_fn_8001CB5C_arg1 {
    u8 p0[0x8];
    u8 f8[0x50];
    void *f58;
    u8 p5C[0x4];
    struct AbkSprite *f60;
    u8 p64[0x30];
    struct T_lbl_8056FDAC *f94;
    u8 p98[0x4];
    struct T_fn_8001CB5C_arg1 *f9C;
    u8 pA0[0x4];
    struct T_fn_8001CB5C_arg1 *fA4;
    struct T_fn_8001CB5C_arg1 *fA8; /* the object whose matrix the child follows */
} T_fn_8001CB5C_arg1;
typedef struct T_fn_8001CE78_cur {
    u32 f0;
    u8 p4[0x54];
    void *f58;
    u8 p5C[0x38];
    struct T_fn_8001CE78_cur_f94 *f94;
    struct T_fn_8001CE78_cur_f98 *f98;
    struct T_fn_8001CE78_cur *f9C;
    T_fn_8001CE78_cur *fA0;
    void *fA4;
    void *fA8;
    u8 pAC[0x8];
    u32 fB4;
} T_fn_8001CE78_cur;
#define T_fn_8001CE78_cur_f98_MEMBERS \
    u8 p0[0x9C]; \
    struct T_fn_8001CE78_cur *f9C;
struct T_fn_8001CE78_cur_f98 { T_fn_8001CE78_cur_f98_MEMBERS };
#define T_fn_8001CE78_cur_f94_MEMBERS \
    u32 f0; \
    u8 p4[0x64]; \
    u32 f68; \
    u8 p6C[0x14]; \
    s32 f80;
struct T_fn_8001CE78_cur_f94 { T_fn_8001CE78_cur_f94_MEMBERS };
#define T_fn_8001CE78_indexed_MEMBERS \
    u8 p0[0x58]; \
    void *f58; \
    u8 p5C[0x38]; \
    struct T_fn_8001CE78_indexed_f94 *f94;
struct T_fn_8001CE78_indexed { T_fn_8001CE78_indexed_MEMBERS };
#define T_fn_8001CE78_indexed_f94_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_fn_8001CE78_indexed_f94 { T_fn_8001CE78_indexed_f94_MEMBERS };
#define T_fn_8001D034_entry_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x2]; \
    u8 fA;
struct T_fn_8001D034_entry { T_fn_8001D034_entry_MEMBERS };
#define T_fn_8001D424_node_MEMBERS \
    u8 p0[0x8]; \
    f32 f8[3][4]; /* the object's matrix */ \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    u8 p48[0x24]; \
    u32 f6C; \
    u32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    u8 p84[0x10]; \
    struct T_fn_8001D424_node_f94 *f94;
struct T_fn_8001D424_node { T_fn_8001D424_node_MEMBERS };
#define T_fn_8001D424_node_f94_MEMBERS \
    u32 f0; \
    u8 p4[0x54]; \
    s32 f58; \
    u8 p5C[0x14]; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C;
struct T_fn_8001D424_node_f94 { T_fn_8001D424_node_f94_MEMBERS };
#define T_fn_8001D834_first_MEMBERS \
    u32 f0;
struct T_fn_8001D834_first { T_fn_8001D834_first_MEMBERS };
#define T_fn_8001D834_p_MEMBERS \
    u8 p0[0x88]; \
    f32 f88; \
    u8 p8C[0x4]; \
    u16 f90; \
    u8 p92[0x26]; \
    struct T_fn_8001D834_p_fB8 *fB8;
struct T_fn_8001D834_p { T_fn_8001D834_p_MEMBERS };
#define T_fn_8001D834_p_fB8_MEMBERS \
    u8 p0[0x7C]; \
    f32 f7C;
struct T_fn_8001D834_p_fB8 { T_fn_8001D834_p_fB8_MEMBERS };
#define T_fn_8001DB90_entry_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
struct T_fn_8001DB90_entry { T_fn_8001DB90_entry_MEMBERS };
typedef struct T_fn_8001DBD8_arg1 {
    u8 p0[0x94];
    struct T_fn_8001DBD8_arg1_f94 *f94;
    u8 p98[0x4];
    struct T_fn_8001DBD8_arg1 *f9C;
    u8 pA0[0x4];
    T_fn_8001DBD8_arg1 *fA4;
} T_fn_8001DBD8_arg1;
#define T_fn_8001DBD8_arg1_f94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8001DBD8_arg1_f94 { T_fn_8001DBD8_arg1_f94_MEMBERS };
#define T_8001BB20_32_MEMBERS \
    u8 p0[0x94]; \
    struct T_fn_8001CE78_indexed_f94 *f94;
struct T_8001BB20_32 { T_8001BB20_32_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern QuadVertex lbl_803E50D8[4];
extern void *AbkScene_vtbl[4];

    M2C_UNK HyCamera_GetViewMatrixPtr(s32);

    M2C_UNK IzMtx_Copy(u32, u32);

M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

s32 IzFtoI(f32);

extern S80362BB0 *gHyCurrentEnv;

static inline u32 PackColor8001D424(f32 scale,T_fn_8001D424_node *node) {
u32 rg=(u8)(s32)(scale*node->f38);
rg=(rg&~0xFF00)|(((s32)(scale*node->f3C)<<8)&0xFF00);
return rg|(((s32)(scale*node->f44)<<24)|(((s32)(scale*node->f40)<<16)&0xFF0000));
}

extern s32 gAbkWorkHeap;

extern T_lbl_8043BA18 lbl_8043BA18;

extern u8 lbl_8043B9E8[48];

extern u8 lbl_8043BA28[48];
extern T_lbl_8056FDAC *lbl_8056FDA8;
extern T_lbl_8056FDAC *lbl_8056FDAC;
extern void *lbl_8056FDB0;

s32 AbkData_SelectObject(void *, u32);
void fn_80021AC0(void *);

typedef struct Unk8001D20CEntry {
    T_fn_8001D424_node *unk0;
    f32 unk4;
} Unk8001D20CEntry;
/* the entry as two words: C copies the struct with integer loads, C++ member by member */
typedef struct Unk8001D20CWords { u32 w[2]; } Unk8001D20CWords;

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

M2C_UNK IzHeap_Free(s32, s32, s32);

f32 IzFRand(f32);

void AbkBase_ctor(void *arg0);

void * AbkBase_dtor(void *arg0, s32 arg1);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);




s32 AbkScene_ctor(AbkScene *arg0, Obj803E5138_f88 *arg1, s32 arg2, s32 arg3) {

    extern s32 gAbkWorkHeap;

    s32 zero;
    AbkData *p;
    Obj803E5148_f10 *d;
    u32 i;
    s32 ok;
    u32 n;
u32 size;
f32 initial;
    AbkObject **a98;
    void *aA4, *aA8, *aB0;

    AbkBase_ctor((void *) arg0);
    zero = 0;
    arg0->f4 = AbkScene_vtbl;
    arg0->f0 = zero;
    arg0->f88 = arg1;
    p = arg1->f60;
    arg0->f8C = p;
    arg0->f90 = p->f10;
    arg0->fAC = p->f10->f40;
    arg0->f94 = arg2;
    a98 = (AbkObject **) IzHeap_Alloc(gAbkWorkHeap, arg0->fAC * 4, 0);
    initial=0.0f;
    arg0->f98 = a98;
    size=arg0->fAC*4;
    arg0->f9C = zero;
    arg0->fA0 = initial;
    aA4 = (void *) IzHeap_Alloc(gAbkWorkHeap, size, 0);
    arg0->fA4 = (f32 *) aA4;
    aA8 = (void *) IzHeap_Alloc(gAbkWorkHeap, arg0->fAC * 4, 0);
    size=arg0->fAC*12;
    arg0->fA8 = (void **) aA8;
    aB0 = (void *) IzHeap_Alloc(gAbkWorkHeap, size, 0);
    arg0->fB0 = (Obj803E5138_fB0 *) aB0;
    if (arg0->fB0 != 0) {
        for (i = 0; i < arg0->fAC; i++) {
            arg0->fB0[i].f0 = zero;
            arg0->fB0[i].f4 = zero;
            arg0->fB0[i].f8 = zero;
            arg0->fB0[i].f9 = zero;
            arg0->fB0[i].fA = zero;
        }
    } else {
        arg0->f0 |= 0x40000000;
    }
    arg0->f9C |= 8;
    if (arg0->f98 != 0) {
        for (n = 0; n < arg0->fAC; n++) {
            arg0->f98[n] = 0;
        }
    } else {
        arg0->f0 |= 0x40000000;
    }
    if (arg0->fA4 != 0 && arg0->fA8 != 0) {
        for (n = 0; n < arg0->fAC; n++) {
            arg0->fA4[n] = 0.0f;
            arg0->fA8[n] = 0;
        }
    } else {
        arg0->f0 |= 0x40000000;
    }
    if (arg3 != 0) {
        arg0->f9C |= 4;
        IzMtx_Copy((unsigned long)arg0->f8, (unsigned long)arg3);
    } else {
        arg0->f9C &= ~4;
        IzMtx_Identity(arg0->f8);
    }
    IzMtx_Identity(arg0->f38);
    arg0->f68 = 0.0f;
    d = arg0->f90;
    arg0->f6C = d->f3C;
    if (d->f0 & 4) {
        arg0->f70 = 1;
    } else {
        arg0->f70 = 0;
    }
    if (arg0->f90->f0 & 0x200) {
        arg0->f74 = 1;
    } else {
        arg0->f74 = 0;
    }
    arg0->f78 = (void *)(arg1->f6C);
    arg0->f7C = (void *)(arg1->f70);
    arg0->f84 = 0;
    arg0->f80 = 0;
    return (s32)arg0;
}

void *AbkScene_dtor(AbkScene *arg0, s32 arg1) {
    void *AbkBase_dtor(void *, s32);
    M2C_UNK fn_8001BE48(AbkScene *arg0);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkScene_vtbl;
        ((M2C_UNK (*)(void *, void *))fn_8001BE48)(arg0, AbkScene_vtbl);
        AbkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8001BE48(AbkScene *arg0) {
    s32 fn_8001DBB4(AbkScene *arg0);
    void fn_8001BFA0(void *, struct DelObj4 *, s32);
    M2C_UNK IzMtx_Copy(u32, u32);
    extern s32 gAbkWorkHeap;
    s32 temp;
    u32 i;

    if (!(arg0->f0 & 0x08000000)) {
        if (((s32)(arg0->f90)->f30) != 0) {
            temp = fn_8001DBB4(arg0);
            if (temp != 0) {
                IzMtx_Copy((unsigned long)arg0->f8, (unsigned long)temp);
            }
        }
        if (arg0->f98 != NULL) {
            for (i = 0; i < arg0->fAC; i++) {
                fn_8001BFA0(arg0, ((struct DelObj4 **)arg0->f98)[i], 0);
            }
        }
        if (arg0->f84 != 0) {
            IzHeap_Free(gAbkWorkHeap, arg0->f84, 0);
            arg0->f84 = 0;
        }
        if (arg0->fA4 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->fA4, 0);
            arg0->fA4 = 0;
        }
        if (arg0->fA8 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->fA8, 0);
            arg0->fA8 = 0;
        }
        if (arg0->f98 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f98, 0);
            arg0->f98 = 0;
        }
        if (arg0->fB0 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->fB0, 0);
            arg0->fB0 = 0;
        }
        arg0->f0 |= 0x08000000;
    }
}

void fn_8001BFA0(void *arg0, DelObj4 *arg1, s32 arg2) {
    DelObj4 *next;

    while (arg1 != NULL) {
        T_fn_8001BFA0_arg1 *vT_fn_8001BFA0_arg1 = (T_fn_8001BFA0_arg1 *)arg1;
        if (vT_fn_8001BFA0_arg1->fA4 != NULL) {
            fn_8001BFA0(arg0, vT_fn_8001BFA0_arg1->fA4, arg2 + 1);
        }
        next = vT_fn_8001BFA0_arg1->f9C;
        delete arg1;
        arg1 = next;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8001C034(AbkScene *arg0) {
M2C_UNK HyObject_GetNodeMatrix(s32, void *, s32);
M2C_UNK HyObject_ConcatNodeMatrix(s32, s32, s32, s32);
M2C_UNK IzMtx_Copy(u32, u32);
M2C_UNK IzMtx_ClearRot(void *);
M2C_UNK IzMtx_Concat(s32, s32, s32);
s32 AbkSprite_GetNodeMatrix(void *,s32,s32);

T_fn_8001C034_node *node; void *firstA; AbkSprite *firstB; void *a; AbkSprite *b; T_fn_8001C034_q *q; Obj803E5148_f10 *p;
s32 type, firstIndex, index;
p=arg0->f90;
type=p->f18;
if(type!=0) {
if((u32)type!=2) {
q=(T_fn_8001C034_q *)arg0->f88;
arg0->f78=q->f6C;
arg0->f7C=q->f70;
firstIndex=p->f20;
if(firstIndex>=0) {
firstA=q->f6C;
if(firstA) {
if(p->f24==0) {
HyObject_GetNodeMatrix((long)firstA, (void *)lbl_8043B9E8, firstIndex);
IzMtx_ClearRot(lbl_8043B9E8);
IzMtx_Concat((long)arg0->f38, (long)arg0->f38, (long)lbl_8043B9E8);
return;
}
HyObject_ConcatNodeMatrix((long)firstA, (long)arg0->f38, (long)arg0->f38, firstIndex);
return;
}
firstB=q->f70;
if(firstB) {
AbkSprite_GetNodeMatrix(firstB,(s32)lbl_8043B9E8,firstIndex);
if(arg0->f90->f24==0) IzMtx_ClearRot(lbl_8043B9E8);
IzMtx_Concat((long)arg0->f38, (long)arg0->f38, (long)lbl_8043B9E8);
}
}
} else {
q=(T_fn_8001C034_q *)(((void **)arg0->f94)[p->f1C]);
if(q && (node=(T_fn_8001C034_node *)(*q->f98))!=0) {
a=node->f58; b=node->f60;
arg0->f7C=b; arg0->f78=a;
index=p->f20;
if(index!=-1 && (a || b)) {
if(a) {
HyObject_GetNodeMatrix((long)a, (void *)lbl_8043B9E8, index);
if(arg0->f90->f24==0) IzMtx_ClearRot(lbl_8043B9E8);
} else if(b) {
AbkSprite_GetNodeMatrix(b,(s32)lbl_8043B9E8,index);
if(arg0->f90->f24==0) IzMtx_ClearRot(lbl_8043B9E8);
}
IzMtx_Copy((unsigned long)arg0->f38, (unsigned long)(node->f8));
if(arg0->f90->f24==0) IzMtx_ClearRot(arg0->f38);
IzMtx_Concat((long)arg0->f38, (long)arg0->f38, (long)lbl_8043B9E8);
return;
}
IzMtx_Copy((unsigned long)arg0->f38, (unsigned long)((u8*)&node->f8));
if(arg0->f90->f24==0) IzMtx_ClearRot(arg0->f38);
}
}
}
}

void AbkScene_CheckVisible(AbkScene *arg0) {
#pragma global_optimizer reset
    s32 HyCamera_GetViewMatrixPtr(s32);
    s32 HyScreen_IsSphereVisible(s32, s32, f32 *, f32);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    extern S80362BB0 *gHyCurrentEnv;
    f32 sp8[4];
    S80362BB0 *temp_r31;
    s32 temp_r30;

    arg0->f9C &= ~1;
    if (*((s32 *)arg0->f90) & 0x18) {
        temp_r31 = gHyCurrentEnv;
        IzMtx_GetTrans(sp8, arg0->f38);
        temp_r30 = temp_r31->f28;
        if (HyScreen_IsSphereVisible(temp_r30, HyCamera_GetViewMatrixPtr(temp_r31->f24), sp8, arg0->f90->f8) == 0) {
            arg0->f9C |= 1;
        }
    }
}

void AbkScene_CheckDistance(AbkScene *arg0) {
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    f32 IzVecDistanceSq(f32 *, f32 *);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    extern S80362BB0 *gHyCurrentEnv;

    f32 sp18[4];
    f32 sp8[3];

    arg0->f9C &= ~2;
    if (*((u32 *)arg0->f90) & 0xC0) {
        HyCamera_GetPosition(gHyCurrentEnv->f24, sp18);
        IzMtx_GetTrans(sp8, arg0->f38);
        if (arg0->f90->fC > 0.0f && IzVecDistanceSq(sp18, sp8) > arg0->f90->fC) {
            arg0->f9C |= 2;
        }
    }
}

s32 fn_8001C394(AbkScene *arg0, Obj803E5148_f14 *arg1, u32 arg2, Obj803E5160_fA0 *arg3) {
f32 IzFRand(f32);

if(arg2>arg0->fAC-1)goto fail;
if(arg2==0 || !(arg0->f90->f0&0x100)){
if(arg0->f68<arg1->f14)goto fail;
if(arg0->fA8[arg2]==0 && !(arg0->f68<arg1->f14)){
arg0->fA8[arg2]=(void *)1;goto success;
}
if(0.0f==arg1->f1C)goto fail;
if(arg0->fA4[arg2]<arg1->f1C)goto fail;
arg0->fA4[arg2]-=arg1->f1C;
if(!(arg0->f9C&8))goto fail;
if(!(arg1->f20<0.0f)){
if(!(arg0->f68-arg1->f14<arg1->f20))goto fail;
}
if(IzFRand(1.0f)<arg1->f24)goto success;
goto fail;
}else{
if(arg3->fAC<arg1->f14)goto fail;
if(!(arg3->fDA&8) && arg3->fAC>=arg1->f14){
arg3->fDA|=8;goto success;
}
if(arg1->f1C<0.0f)goto fail;
if(arg3->fB0<arg1->f1C)goto fail;
arg3->fB0-=arg1->f1C;
if(!(arg0->f9C&8))goto fail;
if(!(arg1->f20<0.0f)){
if(!(arg3->fAC-arg1->f14<arg1->f20))goto fail;
}
if(!(IzFRand(1.0f)<arg1->f24))goto fail;
goto success;
}
fail:return 0;
success:return 1;
}

u32 fn_8001C524(AbkScene *arg0, Obj803E5148_f14 *arg1) {
f32 posA[4], posB[4];
f32 distance, ratio, low, high, value;
s32 result = 0;
extern S80362BB0 *gHyCurrentEnv;

f32 IzFRand(f32);
f64 floor(f64);
f32 IzVecDistanceSq(f32 *, f32 *);
M2C_UNK HyCamera_GetPosition(s32, f32 *);
M2C_UNK IzMtx_GetTrans(f32 *, void *);
s32 IzFtoI(f32);
if (arg1->f30 < 0.0f || arg1->f34 < 0.0f) goto near;
HyCamera_GetPosition(gHyCurrentEnv->f24, posA);
IzMtx_GetTrans(posB, arg0->f38);
distance = IzVecDistanceSq(posA, posB);
if (distance < arg1->f30) goto near;
if (distance > arg1->f34) {
 if (IzFRand(1e+02f) > arg1->f38) goto done;
 if (arg1->f40 < 0.0f) result = IzFtoI(arg1->f3C);
 else { if (IzFRand(1.0f + (arg1->f40 - arg1->f3C)) < 0.0f) value = -(f32)floor(-IzFRand(1.0f + (arg1->f40 - arg1->f3C)));
else value = (f32)floor(IzFRand(1.0f + (arg1->f40 - arg1->f3C)));
result = IzFtoI(arg1->f3C + value);
if (result < 0) result = 0; }
} else {
 ratio = (distance - arg1->f30) / (arg1->f34 - arg1->f30);
 if (IzFRand(1e+02f) > arg1->f24 - ratio * (arg1->f24 - arg1->f38)) goto done;
 if (arg1->f40 < 0.0f) result = IzFtoI(arg1->f28 - ratio * (arg1->f28 - arg1->f3C));
 else {
 low = arg1->f28 - ratio * (arg1->f28 - arg1->f3C);
 high = arg1->f2C - ratio * (arg1->f2C - arg1->f40);
 if (IzFRand(1.0f + (high - low)) < 0.0f) value = -(f32)floor(-IzFRand(1.0f + (high - low)));
else value = (f32)floor(IzFRand(1.0f + (high - low)));
result = IzFtoI(low + value);
if (result < 0) result = 0;
 }
}
goto done;
near:
if (IzFRand(1e+02f) > arg1->f24) goto done;
if (arg1->f2C < 0.0f) result = IzFtoI(arg1->f28);
else { if (IzFRand(1.0f + (arg1->f2C - arg1->f28)) < 0.0f) value = -(f32)floor(-IzFRand(1.0f + (arg1->f2C - arg1->f28)));
else value = (f32)floor(IzFRand(1.0f + (arg1->f2C - arg1->f28)));
result = IzFtoI(arg1->f28 + value);
if (result < 0) result = 0; }
done:
return result;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_8001C848_deref_arg1 {
    u8 pad0[0x9C];
    void* f9C;
    void* fA0;
} T_fn_8001C848_deref_arg1;
void fn_8001C848(AbkScene *arg0,T_fn_8001C848_arg1 *arg1,s32 arg2,Obj803E5160_fA0 *arg3){
u32 fn_8001C524(AbkScene *,void*);s32 fn_80020070(void*,void*);
void *AbkObject_ctor(void*,void*,void*,void*);M2C_UNK fn_80021CB0(void*,s32);
void HyObject_AddChild(void*,void*);
u32 count; Obj803E5148_f14 *desc; AbkObject *node;u32 offset,i;AbkObject *parent; T_fn_8001C848_entry *entry; T_fn_8001C848_first *first; AbkObject *next; AbkObject *tail;u32 id;
void (*callback)(f32,s32,s32,s32);
if((u32)arg2>arg0->fAC-1)return;
AbkData_SelectObject(arg0->f8C,arg2);
desc=arg0->f8C->f14_p;
if(fn_8001C394(arg0, desc, (unsigned long)arg2, arg3)){
tail=(AbkObject *)(*(void**)arg1);
if(tail)while((next=tail->f9C)!=0)tail=next;
if(desc->f0&1){
callback=arg0->f88->f74;
if(callback)callback(arg0->f68,2,desc->f44,desc->f48);
}
count=fn_8001C524(arg0,desc);
offset=arg2*12;
for(i=0;i<count;i++){
if(!fn_80020070(arg0->f8C,((void*)arg0->f8C->f14)))continue;
lbl_8043BA18.f0=count;lbl_8043BA18.f4=i;lbl_8043BA18.f8=arg2;
first=(T_fn_8001C848_first *)(offset+((u32)arg0->fB0));
lbl_8043BA18.fC=first->f8;lbl_8043BA18.fD=first->f9;
node=(AbkObject *)AbkNew(0xDC);
if(node)node=(AbkObject *)(AbkObject_ctor(node,arg0->f88,arg0->f38,((u8 *)&lbl_8043BA18)));
if(!node)continue;
entry=(T_fn_8001C848_entry *)(offset+((u32)arg0->fB0));
if(entry->f0==node->f94->f4)fn_80021CB0(node,entry->f4);
if(!*(void**)arg1){
*(void**)arg1=(T_fn_8001C848_arg1 *)node;node->f98=0;((T_fn_8001C848_deref_arg1 *)(*(void**)arg1))->f9C=0;((T_fn_8001C848_deref_arg1 *)(*(void**)arg1))->fA0=(void*)arg3;tail=(AbkObject *)(*(void**)arg1);
}else{
node->f98=tail;tail->f9C=node;tail=node;
node->f9C=0;node->fA0=(AbkObject *)arg3;
}
if(desc->f0&0x200){
if(arg0->f90->f0&0x100){
id=desc->f68;
if(id<tail->fB4){
parent=tail;while(parent->fB4!=id)parent=parent->fA0;
if(!desc->f80&&!parent->f94->f80){
if(parent->f58)HyObject_AddChild(parent->f58,tail->f58);
}else tail->fA8=parent;
}
}else{
if(!desc->f80&&
!((T_8001BB20_32 *)arg0->f98[desc->f68])->f94->f80){
parent=arg0->f98[desc->f68];
if(parent->f58)HyObject_AddChild(parent->f58,tail->f58);
}else tail->fA8=arg0->f98[desc->f68];
}
}
}
}
if(arg0->f90->f0&0x100){
arg1=(T_fn_8001C848_arg1 *)(*(s32*)arg1);while((s32)arg1){fn_8001C848(arg0,(T_fn_8001C848_arg1 *)&arg1->fA4,arg2+1,(Obj803E5160_fA0 *)arg1);arg1=arg1->f9C;}
}else if(arg2+1<=arg0->fAC-1)fn_8001C848(arg0,(T_fn_8001C848_arg1 *)((s32)(arg0->f98+(arg2+1))),arg2+1,0);
}
#pragma global_optimizer reset

void AbkScene_CalcObjectTree(AbkScene *arg0,T_fn_8001CB5C_arg1 *arg1, void *arg2, s32 arg3) {
 void AbkObject_Calc(void *,void *);
 s32 fn_80021C58(void *);
 M2C_UNK HyObject_GetNodeMatrix(s32, void *, s32);
 M2C_UNK HyObject_ConcatNodeMatrix(s32, s32, s32, s32);
 M2C_UNK IzMtx_ClearRot(void *);
 M2C_UNK IzMtx_Copy(u32, u32);
 M2C_UNK IzMtx_Concat(s32, s32, s32);
 s32 AbkSprite_GetNodeMatrix(void *,s32,s32);
 void *matrix; T_fn_8001CB5C_arg1 *other; T_lbl_8056FDAC *data; T_fn_8001CB5C_arg1 *child;
 s32 type;

 while(arg1) {
 AbkData_SelectObject(arg0->f8C,arg3);
 AbkObject_Calc(arg1,arg2);
 child=arg1->fA4;
 if(child) {
 if(arg0->f90->f0&0x100) {
 data=child->f94;
 if(data->f5C==1) {
 lbl_8056FDA8=arg1->f94; lbl_8056FDAC=data;
 matrix=(void *)fn_80021C58(arg1); lbl_8056FDB0=matrix;
 if(matrix) {
 type=lbl_8056FDA8->f80;
 if(type==0) {
 if(lbl_8056FDAC->f60==0) {
 HyObject_GetNodeMatrix((long)(arg1->f58), (void *)lbl_8043BA28, lbl_8056FDAC->f64);
 IzMtx_ClearRot(lbl_8043BA28);
 IzMtx_Copy((unsigned long)lbl_8056FDB0, (unsigned long)(arg1->f8));
 IzMtx_Concat((long)lbl_8056FDB0, (long)lbl_8056FDB0, (long)lbl_8043BA28);
 } else HyObject_ConcatNodeMatrix((long)(arg1->f58), (long)matrix, (long)((u8 *)&arg1->f8), lbl_8056FDAC->f64);
 } else if(type==4) {
 AbkSprite_GetNodeMatrix(arg1->f60,(s32)lbl_8043BA28,lbl_8056FDAC->f64);
 if(lbl_8056FDAC->f60==0) IzMtx_ClearRot(lbl_8043BA28);
 }
 AbkScene_CalcObjectTree(arg0,arg1->fA4,lbl_8056FDB0,arg3+1);
 }
 } else {

 if((data->f0&0x200) && (other=child->fA8)!=0)
 AbkScene_CalcObjectTree(arg0,child,other->f8,arg3+1);
 else AbkScene_CalcObjectTree(arg0,child,(u8 *)&arg1->f8,arg3+1);
 }
 } else AbkScene_CalcObjectTree(arg0,child,arg2,arg3+1);
 }
 arg1=arg1->f9C;
 }
}

void AbkScene_DrawObjectTree(AbkScene *arg0,AbkObject *arg1, void *arg2, u32 arg3) {
    void AbkObject_Draw(void *, void *);

    for (; arg1 != NULL; arg1 = arg1->f9C) {
        AbkData_SelectObject(arg0->f8C, arg3);
        AbkObject_Draw(arg1, arg2);
        if (arg1->fA4 != NULL) {
            if (*((u32 *)arg0->f90) & 0x100) {
                AbkScene_DrawObjectTree(arg0, arg1->fA4, (u8 *)arg1->f8, arg3 + 1);
            } else {
                AbkScene_DrawObjectTree(arg0, arg1->fA4, arg2, arg3 + 1);
            }
        }
    }
}

void fn_8001CDC8(AbkScene *arg0,AbkObject *arg1, void *arg2, u32 arg3) {
    for (; arg1 != NULL; arg1 = arg1->f9C) {
        AbkData_SelectObject(arg0->f8C, arg3);
        fn_80021AC0(arg1);
        if (arg1->fA4 != NULL) {
            if (*((u32 *)arg0->f90) & 0x100) {
                fn_8001CDC8(arg0, arg1->fA4, (u8 *)arg1->f8, arg3 + 1);
            } else {
                fn_8001CDC8(arg0, arg1->fA4, arg2, arg3 + 1);
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8001CE78(AbkScene *arg0, void **arg1) {
 M2C_UNK HyObject_RemoveChild(void *, void *);
 T_fn_8001CE78_cur *cur =(T_fn_8001CE78_cur *)(*arg1);
 T_fn_8001CE78_cur_f94 *data; T_fn_8001CE78_cur *next; T_fn_8001CE78_cur *p; T_fn_8001CE78_cur *old; T_fn_8001CE78_cur_f98 *prev;
 T_fn_8001CE78_indexed *indexed; T_fn_8001CE78_cur *headNext;
 u32 index;
 while(cur) {
 if(cur->fA4) fn_8001CE78(arg0,&cur->fA4);
 if(cur->fA4) {cur=cur->f9C; continue;}
 if(cur->f0&0x08000000) {
 prev=cur->f98; old=cur;
 if(!prev) {headNext=cur->f9C; *arg1=headNext; cur=cur->f9C; if(headNext) headNext->f98=0;}
 else {
 next=cur->f9C;
 if(!next) {prev->f9C=0;cur=0;}
 else {prev->f9C=next;cur->f9C->f98=cur->f98;cur=cur->f9C;}
 }
 data=old->f94;
 if(data->f0&0x200) {
 if(arg0->f90->f0&0x100) {
 index=data->f68;
 if(index>=old->fB4) continue;
 p=old;while(p->fB4!=index) p=p->fA0;
 if(data->f80==0 && p->f94->f80==0 && p->f58) HyObject_RemoveChild(p->f58,old->f58);
 old->fA8=0;
 } else {
 if(data->f80==0) {
 indexed=(T_fn_8001CE78_indexed *)arg0->f98[data->f68];
 if(indexed->f94->f80==0 && indexed->f58) HyObject_RemoveChild(indexed->f58,old->f58);
 }
 old->fA8=0;
 }
 }
 delete (DelObj4 *)old;
 } else cur=cur->f9C;
 }
}


void AbkScene_Calc(AbkScene *arg0) {
    void fn_8001C034(AbkScene *);
    void AbkScene_CheckVisible(AbkScene *);
    void AbkScene_CheckDistance(AbkScene *);
    void fn_8001C848(AbkScene *, T_fn_8001C848_arg1 *, s32, Obj803E5160_fA0 *);
    void AbkScene_CalcObjectTree(AbkScene *, T_fn_8001CB5C_arg1 *, void *, s32);
    void fn_8001DBD8(AbkScene *, T_fn_8001DBD8_arg1 *, u32, s32, u32);
    s32 off;
    s32 byteoff;
    s32 i;
    T_fn_8001D034_entry *entry;
    AbkScene *obj = arg0;

    if (obj->f0 & 0x08000000) {
        return;
    }
    if (obj->f0 & 0x40000000) {
        return;
    }
    if (obj->f98 == 0) {
        return;
    }
    if (!(obj->f0 & 0x10000000)) {
        if (obj->fA0 >= obj->f90->f10) {
            ((volatile AbkScene *)arg0)->f0 |= 0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        } else {
            obj->fA0 = obj->fA0 + obj->f88->f7C;
        }
    }
    if ((obj->f0 & 0x10000000) && !(obj->f0 & 0x04000000)) {
        if (!(obj->f90->f0 & 2)) {
            IzMtx_Copy((unsigned long)(arg0->f38), (unsigned long)(obj->f88));
        }
        if (obj->f9C & 4) {
            IzMtx_Copy((unsigned long)((u8 *)&arg0->f38), (unsigned long)(arg0->f8));
        }
        fn_8001C034(obj);
        AbkScene_CheckVisible(obj);
        if (obj->f90->f0 & 8) {
            if (obj->f9C & 1) {
                return;
            }
        }
        AbkScene_CheckDistance(obj);
        if (obj->f90->f0 & 0x40) {
            if (obj->f9C & 2) {
                return;
            }
        }
        fn_8001C848(obj, (T_fn_8001C848_arg1 *)obj->f98, (long)0, (Obj803E5160_fA0 *)0);
        obj->f80 = 0;
        for (i = 0, off = 0, byteoff = 0; i < obj->fAC; byteoff += 4, i++, off += 0xC) {
            entry = (T_fn_8001D034_entry *)((u8 *) obj->fB0 + off);
            if (entry->fA & 1) {
                fn_8001DBD8(arg0, (T_fn_8001DBD8_arg1 *)*(AbkObject **)((u8 *) obj->f98 + byteoff), entry->f0, (long)(entry->f4), (unsigned long)i);
            }
            AbkScene_CalcObjectTree(obj, (T_fn_8001CB5C_arg1 *)*(AbkObject **)((u8 *) obj->f98 + byteoff), (void *)&arg0->f38, i);
            ((Obj803E5138_fB0 *)((u8 *) obj->fB0 + off))->fA &= 0xFE;
        }
    }
}
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */

void fn_8001D20C(AbkScene *arg0, Unk8001D20CEntry *arr, s32 lo, s32 hi) {
    s32 i;
    s32 j;
    Unk8001D20CEntry tmp;

    for (i = lo + 1; i <= hi; i++) {
        *(Unk8001D20CWords *)&tmp = *(Unk8001D20CWords *)&arr[i];
        for (j = i - 1; j >= lo && tmp.unk4 > arr[j].unk4; j--) {
            arr[j + 1].unk0 = arr[j].unk0;
            arr[j + 1].unk4 = arr[j].unk4;
        }
        arr[j + 1].unk0 = tmp.unk0;
        arr[j + 1].unk4 = tmp.unk4;
    }
}

void fn_8001D2AC(AbkScene *arg0, Unk8001D20CEntry *arr, u32 count) {

s32 lows[32], highs[32];
s32 top,lo,hi,i,j;
Unk8001D20CEntry tmp;
if(count>1) {
hi=count-1; lo=0; top=0;
for(;;) {
if(hi-lo<=10) fn_8001D20C(arg0,arr,lo,hi);
else {
f32 pivot=0.5f*(arr[lo].unk4+arr[hi].unk4);
i=lo; j=hi;
for(;;) {
while(pivot<arr[i].unk4) i++;
while(pivot>arr[j].unk4) j--;
if(i>=j) break;
*(Unk8001D20CWords *)&tmp=*(Unk8001D20CWords *)&arr[i];
arr[i].unk0=arr[j].unk0; arr[i].unk4=arr[j].unk4;
arr[j].unk0=tmp.unk0; arr[j].unk4=tmp.unk4;
i++; j--;
}
if(i<=hi && j>=lo && i!=j) { lows[top]=i; highs[top]=hi; top++; hi=i-1; continue; }
}
if(top==0) break;
top--; lo=lows[top]; hi=highs[top];
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AbkScene_Draw(AbkScene *arg0)
{
  extern S80362BB0 *gHyCurrentEnv;
  extern s32 gAbkWorkHeap;
  M2C_UNK HyEnv_PushMatrix(void *);
  M2C_UNK HyEnv_PopMatrix(void *);
  s32 HyEnv_GetMatrix(void *);
  M2C_UNK HyEnv_CommitAttr(void *);
  M2C_UNK HyPrim_Begin(void);
  M2C_UNK HyPrim_End(void);
  M2C_UNK HyPrim_BeginPacket(s32, s32);
  M2C_UNK HyPrim_SetTextureUnit(s32, u32);
  M2C_UNK HyPrim_SetBlendMode(s32);
  M2C_UNK HyPrim_AddTexVertsMtx(void *, s32, s32, void *);
  s32 IzHeap_Alloc(s32, s32, s32);
  u32 oldbit;
  S80362BB0 *ctx;
  S80362BB0 *new_var;
  u16 olddepth;
  T_fn_8001D424_node *node;
  u32 j;
  u32 lasttex;
  u32 lastmode;
  s32 offset;
  u32 i;
  Unk8001D20CEntry *arr;
  s32 depth;
  u32 flags;
  u32 color;
  u32 texture;
  s32 renderflags;
  S80362BB0_f120 *state;
  T_fn_8001D424_node_f94 *desc;
  T_fn_8001D424_node_f94 *renderdesc;
  f32 scale;
  f32 x;
  f32 y;
  flags = arg0->f0;
  if (((((flags & 0x10000000) && (!(flags & 0x08000000))) && (!(flags & 0x40000000))) && (!(flags & 0x04000000))) && (arg0->f98))
  {
    ctx = gHyCurrentEnv;
    oldbit = ((ctx->f120->f10) >> 6) & 1;
    if (!(arg0->f70))
    {
      if (arg0->f74)
      {
        HyEnv_CommitAttr(ctx);
        state = ctx->f120;
        state->f10 |= 0x40;
      }
      else
      {
        HyEnv_CommitAttr(ctx);
        state = ctx->f120;
        state->f10 &= ~0x40;
      }
    }
    olddepth = ctx->f120->f42;
    depth = olddepth + (((arg0->f90))->f38);
    if (depth < 0)
    {
      depth = 0;
    }
    HyEnv_CommitAttr(ctx);
    ctx->f120->f42 = ((u64) depth) & 0xFFFFULL;
    renderflags = ((arg0->f90))->f0;
    if ((renderflags & 0x10) && ((arg0->f9C) & 1))
    {
      return;
    }
    if ((renderflags & 0x80) && ((arg0->f9C) & 2))
    {
      return;
    }
    if (arg0->f84)
    {
      IzHeap_Free(gAbkWorkHeap, arg0->f84, 0);
      arg0->f84 = 0;
    }
    if (arg0->f80)
    {
      arg0->f84 = IzHeap_Alloc(gAbkWorkHeap, (arg0->f80) * 8, 0);
      arg0->f80 = 0;
    }
    for (i = 0, offset = 0; i < (arg0->fAC); offset += 4, i++)
    {
      AbkScene_DrawObjectTree(arg0, *(AbkObject **)((u8 *)arg0->f98 + offset), arg0->f38, i);
    }

    if ((((void *)arg0->f84)) && (arg0->f80))
    {
      lasttex = 0;
      lastmode = -1;
      HyEnv_PushMatrix(ctx);
      IzMtx_Identity((void *) HyEnv_GetMatrix(ctx));
      HyPrim_Begin();
      HyPrim_BeginPacket(1, 1);
      arr = (Unk8001D20CEntry *) (((void *)arg0->f84));
      fn_8001D2AC(arg0, arr, ((u32)arg0->f80));
      HyPrim_SetBlendMode(3);
      scale = 255.0f;
      new_var = ctx;
      for (j = 0; j < (((u32)arg0->f80)); arr++, j++)
      {
        node = arr->unk0;
        texture = node->f6C;
        if ((lasttex != texture) || (lastmode != (node->f70)))
        {
          lastmode = node->f70;
          lasttex = texture;
          if (!texture)
          {
            continue;
          }
          HyPrim_SetTextureUnit(texture, lastmode);
        }
        renderdesc = node->f94;
        if ((renderdesc->f0) & 0x100)
        {
          HyPrim_SetBlendMode(renderdesc->f58);
        }
        else
        {
          HyPrim_SetBlendMode(3);
        }
        desc = node->f94;
        y = desc->f7C;
        x = desc->f70;
        lbl_803E50D8[0].x = x;
        lbl_803E50D8[0].y = y;
        desc = node->f94;
        y = desc->f74;
        x = desc->f70;
        lbl_803E50D8[1].x = x;
        lbl_803E50D8[1].y = y;
        desc = node->f94;
        y = desc->f7C;
        x = desc->f78;
        lbl_803E50D8[2].x = x;
        lbl_803E50D8[2].y = y;
        desc = node->f94;
        y = desc->f74;
        x = desc->f78;
        lbl_803E50D8[3].x = x;
        lbl_803E50D8[3].y = y;
        color = PackColor8001D424(scale, node);
        lbl_803E50D8[0].color = color;
        lbl_803E50D8[1].color = color;
        lbl_803E50D8[2].color = color;
        lbl_803E50D8[3].color = color;
        y = node->f78;
        x = node->f74;
        lbl_803E50D8[0].u = x;
        lbl_803E50D8[0].v = y;
        y = node->f80;
        x = node->f74;
        lbl_803E50D8[1].u = x;
        lbl_803E50D8[1].v = y;
        y = node->f78;
        x = node->f7C;
        lbl_803E50D8[2].u = x;
        lbl_803E50D8[2].v = y;
        y = node->f80;
        x = node->f7C;
        lbl_803E50D8[3].u = x;
        lbl_803E50D8[3].v = y;
        HyPrim_AddTexVertsMtx(lbl_803E50D8, 4, 4, node->f8);
      }

      HyPrim_End();
      HyEnv_PopMatrix(new_var);
    }
    HyEnv_CommitAttr(ctx);
    ctx->f120->f42 = ((u64) olddepth) & 0xFFFFULL;
    if (oldbit)
    {
      HyEnv_CommitAttr(ctx);
      state = ctx->f120;
      state->f10 |= 0x40;
    }
    else
    {
      HyEnv_CommitAttr(ctx);
      state = ctx->f120;
      state->f10 &= ~0x40;
    }
  }
}
#pragma global_optimizer reset
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkScene_Update(AbkScene *arg0) {

s32 fn_8001DBB4(AbkScene *);
M2C_UNK IzMtx_Copy(u32, u32);
s32 offset1,offset2,offset3;
u32 i,j,k;
T_fn_8001D834_p *p;
T_fn_8001D834_first *first;
f32 rate, end, time;
u32 flags=arg0->f0;
if((flags&0x10000000) && !(flags&0x08000000) && !(flags&0x40000000) && !(flags&0x04000000) && arg0->f98) {
for(i=0,offset1=0;i<arg0->fAC;offset1+=4,i++)
fn_8001CDC8(arg0,*(AbkObject **)((u8*)arg0->f98+offset1),arg0->f38,i);
first=(T_fn_8001D834_first *)*arg0->f98;
if(first && (first->f0&0x08000000)) IzMtx_Copy((unsigned long)arg0->f8, (unsigned long)(fn_8001DBB4(arg0)));
for(j=0,offset2=0;j<arg0->fAC;offset2+=4,j++) {
AbkData_SelectObject(arg0->f8C,j);
fn_8001CE78(arg0,(void **)((u8*)arg0->f98+offset2));
}
if(!(arg0->f88->f7C<0.01f)) {
for(k=0,offset3=0;k<arg0->fAC;offset3+=4,k++) {
AbkData_SelectObject(arg0->f8C,k);
if(!(arg0->f68<arg0->f8C->f14_p->f14)) {
p=*(T_fn_8001D834_p **)((u8*)arg0->f98+offset3);
if(p) {
if(p->f90&0x10) rate=p->fB8->f7C*p->f88;
else rate=p->fB8->f7C;
*(f32*)((u8*)arg0->fA4+offset3)+=rate;
} else *(f32*)((u8*)arg0->fA4+offset3)+=arg0->f88->f7C;
}
}
time=arg0->f68+arg0->f88->f7C;
arg0->f68=time;
end=arg0->f90->f14;
if(!(end<0.0f) && time>=end) fn_8001BE48(arg0);
}
}
}
#pragma global_optimizer reset

void fn_8001DA38(AbkScene *arg0) {
    M2C_UNK fn_8001BE48(AbkScene *arg0);
    fn_8001BE48(arg0);
}

void AbkScene_SendMessageTree(AbkScene *arg0, s32 arg1, s32 arg2, s32 arg3, AbkObject *arg4, u32 arg5);

s32 AbkScene_HasObjects(AbkScene *arg0) {
    s32 *p;
    u32 i;

    p = (long *)arg0->f98;
    if (p != NULL) {
        for (i = 0; i < arg0->fAC; i++) {
            if (p[i] != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void AbkScene_SendMessage(AbkScene *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void AbkScene_SendMessageTree(AbkScene *arg0, s32 arg1, s32 arg2, s32 arg3, AbkObject *arg4, u32 arg5);
    u32 i;

    if (arg0->f98 != NULL) {
        for (i = 0; i < arg0->fAC; i++) {
            AbkScene_SendMessageTree(arg0, arg1, arg2, arg3, (AbkObject *)arg0->f98[i], 0);
        }
    }
}

void AbkScene_SendMessageTree(AbkScene *arg0, s32 arg1, s32 arg2, s32 arg3,AbkObject *arg4, u32 arg5) {
    s32 AbkData_SelectObject(void *, u32);
    M2C_UNK AbkObject_SendMessage(void *, s32, s32, s32);
    AbkObject *next;

    while (arg4 != NULL) {
        if (arg4->fA4 != NULL) {
            AbkScene_SendMessageTree(arg0, arg1, arg2, arg3, arg4->fA4, arg5 + 1);
        }
        AbkData_SelectObject(arg0->f8C, arg5);
        next = arg4->f9C;
        AbkObject_SendMessage(arg4, arg1, arg2, arg3);
        arg4 = next;
    }
}

s32 fn_8001DB90(AbkScene *arg0) {
    AbkObject **list;
    T_fn_8001DB90_entry *entry;
    s32 result;

    list = arg0->f98;
    result = 0;
    if (list != NULL) {
        entry = (T_fn_8001DB90_entry *)*list;
        if (entry != NULL) {
            result = entry->f58;
        }
    }
    return result;
}

s32 fn_8001DBB4(AbkScene *arg0) {
    s32 *list;
    s32 entry;
    s32 result;

    list = (long *)arg0->f98;
    result = 0;
    if (list != NULL) {
        entry = *list;
        if (entry != 0) {
            result = entry + 8;
        }
    }
    return result;
}

void fn_8001DBD8(AbkScene *arg0,T_fn_8001DBD8_arg1 *arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 AbkData_SelectObject(void *, u32);
    M2C_UNK fn_80021CB0(void *, s32);

    while (arg1 != NULL) {
        if (arg1->fA4 != NULL) {
            fn_8001DBD8(arg0, arg1->fA4, arg2, arg3, arg4 + 1);
        }
        AbkData_SelectObject(arg0->f8C, arg4);
        if (arg2 == arg1->f94->f4) {
            fn_80021CB0(arg1, arg3);
        }
        arg1 = arg1->f9C;
    }
}

s32 fn_80020070(void *arg0, void *arg1);

void * AbkObject_ctor(void *arg0,void *arg1,void *arg2,void *arg3);

void AbkObject_Calc(void *arg0, void *arg1);

void AbkObject_Draw(void *arg0, void *arg1);

s32 fn_80021C58(void *arg0);

s32 fn_80021CB0(void *arg0, s32 arg1);

M2C_UNK AbkObject_SendMessage(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 AbkSprite_GetNodeMatrix(void *arg0, s32 arg1, s32 arg2);

/* .data 0x803E50D8-0x803E5148 */
QuadVertex lbl_803E50D8[4] = {
    {-0.5f, 0.5f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFF},
    {-0.5f, -0.5f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFF},
    {0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
    {0.5f, -0.5f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFF},
};
void *AbkScene_vtbl[4] = {
    0, 0, &AbkScene_dtor, 0
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
T_lbl_8056FDAC *lbl_8056FDA8 = 0;
T_lbl_8056FDAC *lbl_8056FDAC = 0;
void * lbl_8056FDB0 = 0;

u8 lbl_8043B9E8[48] = {0};
T_lbl_8043BA18 lbl_8043BA18 = {0};
u8 lbl_8043BA28[48] = {0};

} /* extern "C" */
