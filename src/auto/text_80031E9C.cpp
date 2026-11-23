/* Functions from 0x80031E9C to 0x8003242C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5920_f30 Obj803E5920_f30;
typedef struct T_fn_80031FD4_node T_fn_80031FD4_node;
typedef struct T_fn_80031FD4_node_f4 T_fn_80031FD4_node_f4;
#define Obj803E5920_f30_MEMBERS \
    s32 f0; \
    void *f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    f32 f18; \
    u32 f1C;
struct Obj803E5920_f30 { Obj803E5920_f30_MEMBERS };
#define T_fn_80031FD4_node_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80031FD4_node_f4 *f4;
struct T_fn_80031FD4_node { T_fn_80031FD4_node_MEMBERS };
#define T_fn_80031FD4_node_f4_MEMBERS \
    f32 f0[10]; /* position [0..2], rotation [3..5], scale [6..8], f24 */ \
    u32 f28; \
    u32 f2C;
struct T_fn_80031FD4_node_f4 { T_fn_80031FD4_node_f4_MEMBERS };
/* pointee structs (pointer analysis, s58) */

extern "C" {
extern void *AbkAction616_vtbl[16];

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

M2C_UNK IzMtx_Identity(void*);

s32 GnkNew(s32);

s32 IzFtoI(f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

static inline s32 SwapAngle_80031FD4(f32 v) {
    return IzFtoI(182.04445f * v);
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_AddParam(void);

M2C_UNK AbkAction616_ctor(AbkAction616 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction616_vtbl;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction616_dtor(AbkAction616 *arg0, s32 arg1) {
    void fn_80032318(AbkAction616 *);
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction616_vtbl;
        if (!(arg0->f0 & 0x08000000)) {
            fn_80032318(arg0);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void AbkAction616_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK AbkAction616_ctor(AbkAction616 *, void *, M2C_UNK, M2C_UNK);
    AbkAction616 *ptr;

    ptr = (AbkAction616 *)AbkNew(0x3C);
    if (ptr != NULL) {
        AbkAction616_ctor(ptr, arg0, arg1, arg2);
    }
}

s32 AbkAction616_GetType(void) {
    return 0x268;
}

void AbkAction616_CalcEnter(AbkAction616 *arg0) {
s32 GnkNew(s32);
s32 HyObject_ctor(s32);
s32 IzHeap_Alloc(s32,s32,s32);
void fn_80032318(AbkAction616 *);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK IzMtx_CopyScale(s32,s32,void*);
M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
extern s32 lbl_8056FDA0;

Vec4W_80050C8C va,vb;
u32 count;
s32 rz,ry;
Obj803E5920_f30 *link;
s32 out;
u32 i;
T_fn_80031FD4_node_f4 *entry;
s32 obj,buf,rx;
T_T_Obj803E5920_2C_0 *table;
T_fn_80031FD4_node *node;
void *next;
if((s32)arg0->f28->f20!=0) {
count=SwapU32_80048E44(arg0->f2C->f0->f0);
if(count>=1) {
obj=GnkNew(0x150);
if(obj) obj=HyObject_ctor(obj);
arg0->f38=obj;
if(obj) {
buf=IzHeap_Alloc(lbl_8056FDA0,count*0x20,0);
arg0->f30=buf;
if(buf) {
buf=IzHeap_Alloc(lbl_8056FDA0,count*0x30,0);
arg0->f34=buf;
if(buf) {
link=(Obj803E5920_f30 *)arg0->f30;
out=buf; i=0;
while(i<count) {
table=arg0->f2C->f0;
node=((T_fn_80031FD4_node **)table->f4)[i];
entry=node->f4;
next = i==count-1 ? (void*)0 : (void*)(link + 1);
link->f4=next;
link->f8=out;
link->f0=0;
link->fC=0;
link->f10=0;
link->f14=0;
link->f18=SwapF32p_8004747C(&entry->f0[9]);
link->f1C=ABDA_SWAP32(entry->f2C);
IzMtx_Identity((void*)out);
SetVec4W_80050C8C(&va,SwapF32p_8004747C(entry->f0),SwapF32p_8004747C(&entry->f0[1]),SwapF32p_8004747C(&entry->f0[2]));
IzMtx_CopyTranslate(out,out,(s32)&va);
IzMtx_CopyRotZYX(out,out,SwapAngle_80031FD4(SwapF32p_8004747C(&entry->f0[3])),SwapAngle_80031FD4(SwapF32p_8004747C(&entry->f0[4])),SwapAngle_80031FD4(SwapF32p_8004747C(&entry->f0[5])));
SetVec4W_80050C8C(&vb,SwapF32p_8004747C(&entry->f0[6]),SwapF32p_8004747C(&entry->f0[7]),SwapF32p_8004747C(&entry->f0[8]));
IzMtx_CopyScale(out,out,&vb);
if(SwapU32_80048E44(entry->f28) != 0) link->f0|=0x80000000;
i++;link++;out+=0x30;
}
return;
}
}
}
}
fn_80032318(arg0);
arg0->f0|=0x40000000;
}
}

void AbkAction616_CalcHold(AbkAction616 *arg0) {
    void fn_80032318(AbkAction616 *);

    if ((s32)arg0->f0 & 0x08000000) {
        return;
    }
    fn_80032318(arg0);
}

void fn_80032318(AbkAction616 *arg0) {
    Obj803DFE00V *child;

    if (arg0->f30 != 0) {
        IzHeap_Free(lbl_8056FDA0, arg0->f30, 0);
        arg0->f30 = 0;
    }
    if (arg0->f34 != 0) {
        IzHeap_Free(lbl_8056FDA0, arg0->f34, 0);
        arg0->f34 = 0;
    }
    child = (Obj803DFE00V *)arg0->f38;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f38 = (s32)NULL;
    }
    arg0->f0 |= 0x08000000;
}

void AbkAction616_CalcPost(AbkAction616 *arg0) {
    M2C_UNK HyObject_SetModel(s32, s32);
    M2C_UNK fn_8036AF20(s32, s32);
    if (!((s32)arg0->f0 & 0x40000000)) {
        HyObject_SetModel(arg0->f38, arg0->f28->f20->f40);
        fn_8036AF20(arg0->f38, arg0->f28->f20->f44);
    }
}

void AbkAction616_DrawPost(AbkAction616 *arg0) {
    M2C_UNK fn_8036B878(s32, s32);

    if (arg0->f0 & 0x40000000) {
        return;
    }
    fn_8036B878(arg0->f38, arg0->f30);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5920-0x803E5960 */
void *AbkAction616_vtbl[16] = {
    0, 0, &AbkAction616_dtor, &AbkAction616_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction616_CalcHold, &AbkAction616_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction616_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
