/* Functions from 0x80380FF4 to 0x80381440, a part of text_8037F9D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzSegment.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80380FF4_0 { u8 p0[0x10]; void*f10; } Vfn_80380FF4_0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439690_f2C Obj80439690_f2C;
typedef struct T_fn_8038132C_node T_fn_8038132C_node;
#define Obj80439690_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    union { void *f10; u32 f10_u; }; \
    u32 f14; \
    u32 f18;
struct Obj80439690_f2C { Obj80439690_f2C_MEMBERS };
typedef struct T_fn_8038132C_node {
    u8 p0[0x18];
    T_fn_8038132C_node *f18;
} T_fn_8038132C_node;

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

void IzFree(s32, s32);

M2C_UNK GnkDelete(void *);

u8 HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);

void IzObjWarning(u32 *arg0,void *fmt,...);

void IzObjError(u32 *arg0,s32 arg1,void *fmt,...);

void *IzSegment_ctor(IzSegment *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4){
 void *IzSegment_AllocNode(IzSegment *);
 extern void *IzSegment_vtbl[];
 extern const u8 lbl_803DA888[];
 u32 rem;
 s32 i;
 Obj80439690_f2C *p;
 arg0->f4=0;arg0->f8=0;arg0->fC=0;
 arg0->f10=IzSegment_vtbl;arg0->f0='GESI';
 if(arg2==0){
 IzObjWarning((unsigned long *)arg0,(u8  *)lbl_803DA888);arg0->f4|=0x40000000;return arg0;}
 if(arg1==0){arg1++;arg2--;}
 arg0->f14 = (void *)arg1;arg0->f18 = (void *)arg2;arg0->f1C=arg3;
 arg0->f20=0;arg0->f24=0;arg0->f28=0;arg0->f2C = (void *)0;arg0->f30=0;
 rem=(u32)arg1%(u32)arg3;
 if(rem){
 rem=arg3-rem;
 if((u32)arg2<=rem){IzObjWarning((unsigned long *)arg0,(u8  *)lbl_803DA888);arg0->f4|=0x40000000;return arg0;}
 arg0->f14 = (void *)(arg1+rem);arg0->f18 = (void *)(arg2-rem);
 }
 if(arg4){
 arg0->f20 = (s32)(IzMalloc(arg4*28,0));
 if(!arg0->f20){
 IzObjError((unsigned long *)arg0,1,(u8  *)lbl_803DA888+15);arg0->f4|=0x40000000;return arg0;
 }
 for(i=0;i<arg4-1;i++)((Vfn_80380FF4_0 *)(arg0->f20+i*28))->f10=(u8*)arg0->f20+((u32)i+1)*28;
 ((Vfn_80380FF4_0 *)(arg0->f20+(arg4-1)*28))->f10=0;
 arg0->f24 = (s32)(arg0->f20);
 }
 p=IzSegment_AllocNode(arg0);
 if(!p){arg0->f4|=0x40000000;return arg0;}
 p->f0=0;p->f4=(u32)arg0->f14;
 p->f8=(u32)arg0->f18;
 p->f18=0;p->f14=0;p->f10_u=0;p->fC=0;
 arg0->f2C=p;arg0->f28 = (s32)p;
 return arg0;
}

void *IzSegment_dtor(IzSegment *arg0, s32 arg1) {
    void IzFree(s32, s32);
    M2C_UNK GnkDelete(void *);
    extern void * IzSegment_vtbl[];
    extern u8 IzBase_vtbl[];
    T_fn_8038132C_node *next;
    T_fn_8038132C_node *node;

    if (arg0 != NULL) {
        arg0->f10 = IzSegment_vtbl;
        if (arg0->f20 != 0) {
            IzFree(arg0->f20, 0);
        } else {
            node = (T_fn_8038132C_node *)arg0->f28;
            while (node != 0) {
                next = node->f18;
                IzFree((long)node, 0);
                node = next;
            }
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void * IzSegment_AllocNode(IzSegment *arg0);

void *IzSegment_AllocNode(IzSegment *arg0) {
    void *IzMalloc(s32, s32);
    Obj80439690_f2C *p;

    if (arg0->f20 == 0) {
        p = IzMalloc(0x1C, 0);
    } else {
        p = (void *)arg0->f24;
        if (p != NULL) {
            arg0->f24 = (s32)(p->f10);
        }
    }
    return p;
}

const u8 lbl_803DA888[0x20] = "too small size\0ct\0bad free val";

void *IzSegment_vtbl[4] = {
    0, 0, &IzSegment_dtor, 0
};
