/* Functions from 0x80317E70 to 0x80319688, a part of text_80317BB0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S803193D0: first parameter of fn_803193D0, fn_803194D0, fn_803194E0 */
#define S803193D0_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0xBF]; \
    u8 fCF;
typedef struct S803193D0 { S803193D0_MEMBERS } S803193D0;
/* Obj80422A68: vtable lbl_80422A68 (HBM/text_80317E70.c); ctor/dtor fn_803182F0 */
#define Obj80422A68_MEMBERS \
    u8 *f0; \
    void *f4; \
    u8 p8[0x8]; \
    u16 f10; \
    u8 p12[0x2]; \
    s32 f14;
typedef struct Obj80422A68 { Obj80422A68_MEMBERS } Obj80422A68;
/* Obj804229C8: vtable lbl_804229C8 (HBM/text_80317E70.c); ctor/dtor fn_80318980; base Obj80422A68 */
#define Obj804229C8_MEMBERS \
    Obj80422A68_MEMBERS \
    u8 p18[0xC]; \
    s32 f24;
typedef struct Obj804229C8 { Obj804229C8_MEMBERS } Obj804229C8;
/* Obj80423BC8: vtable lbl_80423BC8 (HBM/text_8031C150.c) */
#define Obj80423BC8_MEMBERS
typedef struct Obj80423BC8 { u8 unused; } Obj80423BC8;

const union { u32 u[4]; f32 f[4]; } lbl_803D8050 = {{0, 0xFF0000FF, 0x3F000000, 0x3F800000}};

extern void *lbl_804228D8[4];
extern void *lbl_80422920[26];
extern void *lbl_804229C8[25];
extern void *lbl_80422A68[16];
extern void *lbl_80422AD8[24];
extern u8 lbl_804E73C8[];
extern u8 lbl_804E73D8[];
s32 lbl_804E71A8;
#pragma cplusplus on
struct HBMLayoutD5F0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Update(void *); virtual void s8(); virtual void Animate(s32);
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void *FindPane(void *,s32);
};
extern "C" { static inline void HBMUpdatePos(void *pane, void *owner) { ((HBMLayoutD5F0*)pane)->Update((u8*)owner + 0x258); } }
struct HBMNodeRegistrar { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void AddNode(void*); };
#pragma cplusplus reset

#pragma cplusplus on
struct HBMAnimatedPane {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9();
    virtual void SetColorElement(u32, u8);
};
extern "C" { static inline void SetHBMPaneColor(void *pane,u32 index,u8 value) {
    ((HBMAnimatedPane*)pane)->SetColorElement(index,value);
} }
#pragma cplusplus reset

typedef union HBMColor { u32 word; struct { u8 r,g,b,a; } c; } HBMColor;

#pragma cplusplus on
struct HBMDrawable {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
virtual void draw(void *);
};
extern "C" { static inline void DrawHBM(void *p,void *ctx) { ((HBMDrawable*)p)->draw(ctx); } }
#pragma cplusplus reset

#pragma cplusplus on

struct VItem80318 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual s32 s06(); virtual s32 s07(s32);
    virtual void s08(s32,s32); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(f32,f32); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(void *);
    virtual s32 s20(); virtual s32 s21(f32,f32);
};
struct VPointer250 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void SetPointer(s32, s32, s32, s32, void *, f32, f32);
};
extern "C" { static inline void HBMSetPointer(void *p, s32 a, s32 b, s32 c, s32 d, void *e, f32 x, f32 y) { ((VPointer250 *) p)->SetPointer(a, b, c, d, e, x, y); } }
#pragma cplusplus reset

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual s32 s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline s32 CallSlot18(void *p) { return ((VSlots *) p)->s18(); } }
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
struct VBinder {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual void *s13(void *, s32); virtual void *s14(void *, s32);
};
extern "C" { static inline void *CallBinder13(void *p, void *a, s32 b) { return ((VBinder *) p)->s13(a, b); } }
extern "C" { static inline void *CallBinder14(void *p, void *a, s32 b) { return ((VBinder *) p)->s14(a, b); } }

struct VHBM250 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void s10(s32, s32, s32, s32, s32, f32, f32);
    virtual void s11(); virtual void s12(s32);
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void *s17(void *); virtual void s18(s32);
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_80331300(void *, u16);
struct VGroup {
    u8 pad0[8];
    u8 list[8];
    u16 count;
};
struct VLookup {
    u8 pad0[0x10];
    u16 count;
    u8 pad12[6];
    u8 list[8];
};
struct VNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(s32); virtual s32 v06(); virtual void v07(void *);
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(s32,s32,s32);
    virtual void v12(); virtual void v13(s32,void *); virtual void v14(); virtual void v15();
    virtual s32 v16(s32,s32,s32,s32,s32,f32,f32); virtual s32 v17(); virtual void v18(s32); virtual void v19();
    virtual void v20(); virtual void v21(u8 *); virtual void v22(u8 *);
};
extern "C" {
static inline void HBMInitializeNode(void *node) { ((VNode*)node)->v01(); }
static inline void HBMConstructNode(void *node) {
((Obj80422920 *)node)->f0=(u8 *)lbl_80422AD8;
((Obj80422920 *)node)->f18=0;
((Obj80422920 *)node)->f1C=0;
((Obj80422920 *)node)->f20=lbl_804E71A8;
((Obj80422920 *)node)->f24=0;
((Obj80422920 *)node)->f28=0;
((VNode*)node)->v01();
((Obj80422920 *)node)->f0=(u8 *)lbl_80422920;
((Obj80422920 *)node)->f2C=0;
}
static inline void HBMBindNode(void *node,void *obj) { ((VNode*)node)->v22((u8*)obj); }
static inline void HBMEnableNode(void *node) { ((VNode*)node)->v18(1); }
static inline void HBMRegisterNode(void *owner,void *node) { ((HBMNodeRegistrar*)owner)->AddNode(node); }
static inline void HBMVisitChildren(void *owner,void *obj) { ((VNode*)owner)->v21((u8*)obj+0x10); }
static inline void HBMDecrementNodeCount(void) { lbl_804E71A8--; }
}
struct VLookupEntry { void *key; VNode *value; };
struct VSourceList { s32 count; u8 *next; u8 *prev; };
struct VNodeList : VNode {
    u8 pad4[4];
    u8 list8[8];
    u8 pad10[8];
    u8 list18[8];
};
struct VValue {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual s32 getValue();
};
struct VTyped {
    virtual void v00(); virtual void **getTypeInfo(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v20(s32);
};
extern "C" { static inline void **HBMGetNodeType(void *obj) { return ((VTyped*)obj)->getTypeInfo(); } }
extern "C" { static inline int HBMIsDerivedFrom(void **t, void *type) { for(;t;t=(void**)*t){ if(t==(void**)type) return 1; } return 0; } }
extern "C" { static inline void *HBMDynamicCast(void *obj, void *type) { return HBMIsDerivedFrom(HBMGetNodeType(obj),type)?obj:(void*)0; } }
struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset

void GXClearVtxDesc(void);

M2C_UNK GXSetNumTexGens(M2C_UNK arg0);

void GXSetLineWidth(u32 arg0, u32 arg1);

void GXSetCullMode(u32 arg0);

M2C_UNK GXSetNumChans(M2C_UNK arg0);
M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void GXSetTevOp(s32 arg0, s32 arg1);

void GXSetNumTevStages(s32 arg0);
void fn_803169A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1);

#pragma cplusplus on

extern "C" void fn_803462C0(void*,f32,f32,f32);
extern "C" M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
extern "C" M2C_UNK GXSetVtxDesc(s32,s32);
extern "C" M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
extern "C" void GXBegin(s32,s32,s32);
extern "C" void fn_80317E70(s32 arg0,void *arg1,f32 x1,f32 y1,f32 x2,f32 y2,f32 z) {

 f32 matrix[12];
 GXClearVtxDesc();
 GXSetVtxDesc(9,1);GXSetVtxDesc(11,1);
 GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxAttrFmt(0,11,1,5,0);
 GXSetCullMode(0);GXSetNumChans(1);
 GXSetChanCtrl(4,0,1,1,0,0,2);
 GXSetNumTexGens(0);GXSetNumTevStages(1);
 GXSetTevOp(0,4);GXSetTevOrder(0,255,255,4);
 fn_803169A0(0,0,0,5);
 fn_803462C0(matrix,lbl_803D8050.f[0],lbl_803D8050.f[0],lbl_803D8050.f[0]);
 GXLoadPosMtxImm((M2C_UNK*)matrix,0);GXSetLineWidth(arg0,0);
 GXBegin(168,0,2);
 *(volatile f32*)0xCC008000=x1;
 *(volatile f32*)0xCC008000=y1;
 *(volatile f32*)0xCC008000=z;
 *(volatile u32*)0xCC008000=*(u32*)arg1;
 *(volatile f32*)0xCC008000=x2;
 *(volatile f32*)0xCC008000=y2;
 *(volatile f32*)0xCC008000=z;
 *(volatile u32*)0xCC008000=*(u32*)arg1;
}

extern "C" s32 fn_80318040(VItem80318 *arg0, s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,f32 x,f32 y) {
 s32 result=0;
 s32 id;
 if(arg0->s20()) {
 if(arg0->s21(x,y)) {
 if(arg0->s07(arg1)) {
 arg0->s12(x,y);
 id=arg0->s06();
 ((VNode *)((Obj80422AD8 *)arg0)->f28)->v11(id,3,arg5);
 } else {
 arg0->s08(arg1,1); arg0->s09();
 id=arg0->s06();
 ((VNode *)((Obj80422AD8 *)arg0)->f28)->v11(id,1,arg5);
 }
 result=1;
 } else if(arg0->s07(arg1)) {
 arg0->s08(arg1,0); arg0->s10();
 id=arg0->s06();
 ((VNode *)((Obj80422AD8 *)arg0)->f28)->v11(id,2,arg5);
 }
 }
 return result;
}
#pragma cplusplus reset

s32 fn_80318250(void) {
    return 1;
}

u8 fn_80318260(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + arg1), u8 *, 4);
}

void fn_80318270(void) {

}

void fn_80318280(Obj80422A68 *arg0) {
    void *child = arg0->f4;

    if (child != NULL) {
        CallSlot00(child);
    }
}

void fn_803182A0(void) {

}

s32 fn_803182B0(Obj80422AD8 *arg0) {
    return arg0->f20;
}

void fn_803182C0(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((arg0 + arg1), s8 *, 4) = arg2;
}

void fn_803182D0(void) {

}

void fn_803182E0(void) {

}

#pragma cplusplus on
extern "C" void *fn_803182F0(VGroup *arg0, s32 arg1) {
    void *fn_803312E0(void *, void *);
    void fn_80331270(void *, void *);
    M2C_UNK MEMFreeToAllocator(s32, s32);
    M2C_UNK fn_8000D810(void *);
    void *p;

    if (arg0 != NULL) {
        ((Obj80422A68 *)arg0)->f0 = (u8 *)lbl_80422A68;
        for (p = fn_803312E0(&arg0->list, NULL); p != NULL; p = fn_803312E0(&arg0->list, NULL)) {
            fn_80331270(&arg0->list, p);
            if (((Obj80422A68 *)arg0)->f14 != 0) {
                MEMFreeToAllocator(((Obj80422A68 *)arg0)->f14, (s32)p);
            } else {
                fn_8000D810(p);
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803183B0(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(fn_80331300(&arg0->list, i), VNode **, 4)->v01();
    }
}
#pragma cplusplus reset

void fn_80318420(Obj80422AD8 *arg0) {
    arg0->f18 = 0;
    arg0->f4 = 0;
    arg0->f5 = 0;
    arg0->f6 = 0;
    arg0->f7 = 0;
    arg0->f8 = 0;
    arg0->f9 = 0;
    arg0->fA = 0;
    arg0->fB = 0;
}

#pragma cplusplus on
extern "C" void fn_80318450(VGroup *arg0, VItem80318 *arg1) {
    void *MEMAllocFromAllocator(s32, s32);
    void *fn_8000D760(s32);
    void fn_80331200(void *, void *);
    s32 id;
    void *p;

    id = arg1->s06();
    arg1->s19(arg0);
    if (((Obj80422A68 *)arg0)->f14 != 0) {
        p = MEMAllocFromAllocator(((Obj80422A68 *)arg0)->f14, 0x10);
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0) = id;
            M2C_FIELD(p, void **, 4) = arg1;
        }
        fn_80331200(&arg0->list, p);
    } else {
        p = fn_8000D760(0x10);
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0) = id;
            M2C_FIELD(p, void **, 4) = arg1;
        }
        fn_80331200(&arg0->list, p);
    }
}
#pragma cplusplus reset

void fn_80318520(Obj80422AD8 *arg0, s32 arg1) {
    arg0->f28 = arg1;
}

void fn_80318530(struct VGroup *arg0, u32 arg1) {
    void *fn_803312E0(void *, void *);
    void fn_80331270(void *, void *);
    M2C_UNK MEMFreeToAllocator(s32, s32);
    M2C_UNK fn_8000D810(void *);
    void *p;

    for (p = fn_803312E0(&arg0->list, NULL); p != NULL; p = fn_803312E0(&arg0->list, p)) {
        if (M2C_FIELD(p, u32 *, 4) == arg1) {
            break;
        }
    }
    fn_80331270(&arg0->list, p);
    if (((Obj80422A68 *)arg0)->f14 != 0) {
        MEMFreeToAllocator(((Obj80422A68 *)arg0)->f14, (s32) p);
    } else {
        fn_8000D810(p);
    }
}

s32 fn_803185D0(void *arg0, u32 arg1) {
    return M2C_FIELD(fn_80331300((u8 *) arg0 + 8, arg1), s32 *, 4);
}

#pragma cplusplus on
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
extern "C" s32 fn_80318600(VNode *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,f32 farg0,f32 farg1) {
f32 a[3],b[3];
s32 result=0;
VNode *selected=0;
u32 i=0;
void *entry;
for(;i<((Obj80422A68 *)arg0)->f10;i++) {
entry=fn_80331300((u8*)arg0+8,(u16)i);
if(M2C_FIELD(entry,VNode**,4)->v16(arg1,arg2,arg3,arg4,arg5,farg0,farg1)) {
if(M2C_FIELD(entry,VNode**,4)->v17())selected=M2C_FIELD(entry,VNode**,4);
result=1;
}
}
if(selected) {
if(arg2) {selected->v13(arg2,a); arg0->v11(selected->v06(),0,arg5);}
if(arg4) {selected->v13(arg4,b); arg0->v11(selected->v06(),5,arg5);}
}
return result;
}

#pragma global_optimizer reset
#pragma cplusplus off

u8 fn_803187B0(Obj80422AD8 *arg0) {
    return arg0->f24;
}

void fn_803187C0(Obj80422AD8 *arg0, s32 arg1, void *arg2) {
    if (arg1 & arg0->f1C) {
        arg0->fC = (f32) M2C_FIELD(arg2, f32 *, 0);
        arg0->f10 = (f32) M2C_FIELD(arg2, f32 *, 4);
        arg0->f14 = (f32) M2C_FIELD(arg2, f32 *, 8);
        arg0->f18 = 1;
    }
}

#pragma cplusplus on
extern "C" void fn_803187F0(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(fn_80331300(&arg0->list, i), VNode **, 4)->v02();
    }
}
#pragma cplusplus reset

void fn_80318860(void) {

}

#pragma cplusplus on
extern "C" void fn_80318870(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(fn_80331300(&arg0->list, i), VNode **, 4)->v04();
    }
}
#pragma cplusplus reset

void fn_803188E0(void) {

}

#pragma cplusplus on
extern "C" void fn_803188F0(VGroup *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(fn_80331300(&arg0->list, i), VNode **, 4)->v18(arg1);
    }
}
#pragma cplusplus reset

void fn_80318970(void *arg0, s8 arg1) {
    ((Obj80422AD8 *)arg0)->f24 = arg1;
}

#pragma cplusplus on
extern "C" void *fn_80318980(VNodeList *arg0,s32 arg1) {
void *fn_803312E0(void*,void*);
void fn_80331270(void*,void*);
M2C_UNK MEMFreeToAllocator(s32,s32);
M2C_UNK fn_8000D810(void*);
void *p;
VNode *child;
if(arg0) {
((Obj804229C8 *)arg0)->f0=(u8 *)lbl_804229C8;
for(p=fn_803312E0(&arg0->list18,0);p;p=fn_803312E0(&arg0->list18,0)) {
fn_80331270(&arg0->list18,p);
if(((Obj804229C8 *)arg0)->f14) {
MEMFreeToAllocator(((Obj804229C8 *)arg0)->f14,M2C_FIELD(p,s32*,4));
MEMFreeToAllocator(((Obj804229C8 *)arg0)->f14,(s32)p);
} else {
child=M2C_FIELD(p,VNode**,4);
if(child) child->v05(1);
fn_8000D810(p);
}
}
if(arg0) {
((Obj804229C8 *)arg0)->f0=(u8 *)lbl_80422A68;
for(p=fn_803312E0(&arg0->list8,0);p;p=fn_803312E0(&arg0->list8,0)) {
fn_80331270(&arg0->list8,p);
if(((Obj804229C8 *)arg0)->f14) MEMFreeToAllocator(((Obj804229C8 *)arg0)->f14,(s32)p);
else fn_8000D810(p);
}
}
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus reset

void *fn_80318AE0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_80318B20(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80318B60(void *arg0, const void *arg1) {

    lbl_804E71A8 = 0;
    ((VNode *) arg0)->v21((u8 *) M2C_FIELD(arg1, u8 **, 0x10) + 0x10);
}

extern "C" void fn_80318B90(VNode *arg0, void *arg1) {
    arg0->v21(M2C_FIELD(arg1, u8 **, 0x10) + 0x10);
}

#pragma push
extern "C" void fn_80318BB0(void *arg0,void *arg1){
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void *MEMAllocFromAllocator(s32,s32);void *fn_8000D760(s32);void fn_80331200(void*,void*);
void *tC8;
void *tD8;
void *node;
void *self;
u8 *link;
u8 *end;
void *t29;
void *entry;
void *obj;
void *p;
s32 id;
s32 zero;
u8 *tAD8;
tAD8=(u8 *)lbl_80422AD8;
t29=(void*)lbl_80422920;
tC8=(void*)lbl_804E73C8;
tD8=(void*)lbl_804E73D8;
link=M2C_FIELD(arg1,u8**,4);
self=arg0;
end=(u8*)arg1+4;
while(link!=end){
zero=0;
if(((Obj804229C8 *)self)->f14){
node=MEMAllocFromAllocator(((Obj804229C8 *)self)->f14,0x30);
entry=MEMAllocFromAllocator(((Obj804229C8 *)self)->f14,0x10);
if(node){id=lbl_804E71A8;M2C_FIELD(node,u8**,0)=tAD8;
M2C_FIELD(node,u8*,0x18)=zero;M2C_FIELD(node,s32*,0x1c)=zero;M2C_FIELD(node,s32*,0x20)=id;
M2C_FIELD(node,u8*,0x24)=zero;M2C_FIELD(node,s32*,0x28)=zero;
HBMInitializeNode(node);
M2C_FIELD(node,u8**,0)=(u8*)t29;M2C_FIELD(node,s32*,0x2c)=zero;}
if(entry){M2C_FIELD(entry,void**,0)=link-4;M2C_FIELD(entry,void**,4)=node;}
}else{
node=fn_8000D760(0x30);
if(node){id=lbl_804E71A8;M2C_FIELD(node,u8**,0)=tAD8;
M2C_FIELD(node,u8*,0x18)=zero;M2C_FIELD(node,s32*,0x1c)=zero;M2C_FIELD(node,s32*,0x20)=id;
M2C_FIELD(node,u8*,0x24)=zero;M2C_FIELD(node,s32*,0x28)=zero;
HBMInitializeNode(node);
M2C_FIELD(node,u8**,0)=(u8*)t29;M2C_FIELD(node,s32*,0x2c)=zero;}
p=fn_8000D760(0x10);
if(p){M2C_FIELD(p,void**,0)=link-4;M2C_FIELD(p,void**,4)=node;}
entry=p;
}
fn_80331200((u8*)self+0x18,entry);
lbl_804E71A8++;
obj=(void*)(link-4);
HBMBindNode(node,obj);
if(HBMDynamicCast(obj,tC8))HBMEnableNode(node);
if(HBMDynamicCast(obj,tD8))HBMEnableNode(node);
HBMRegisterNode(self,node);
HBMVisitChildren(self,obj);
link=M2C_FIELD(link,u8**,0);
}
}
#pragma pop

#pragma cplusplus reset

void fn_80318E50(Obj80422920 *arg0, s32 arg1) {
    arg0->f2C = arg1;
}

void *fn_80318E60(void) {
    extern u8 lbl_804E73C0[720];

    return &lbl_804E73C0;
}

#pragma cplusplus on
extern "C" void fn_80318E70(VNode *arg0, void *arg1) {
    arg0->v22(M2C_FIELD(arg1, u8 **, 0x10) + 0x10);
}

extern "C" void fn_80318E90(VNodeList *arg0, VSourceList *arg1) {
void *fn_803312E0(void *,void *);
void fn_80331270(void *,void *);
M2C_UNK MEMFreeToAllocator(s32,s32);
M2C_UNK fn_8000D810(void *);
struct It {u8 *p;} it=*(It *)&arg1->next;
u8 *key;
void *p;
while(it.p!=(u8 *)&arg1->next) {
p=fn_803312E0(&arg0->list18,NULL);
key=it.p-4;
while(p!=NULL) {
if(M2C_FIELD(p,void**,0)==key)break;
p=fn_803312E0(&arg0->list18,p);
}
arg0->v07(M2C_FIELD(p,void**,4));
fn_80331270(&arg0->list18,p);
lbl_804E71A8--;
if(((Obj804229C8 *)arg0)->f14!=0) {
MEMFreeToAllocator(((Obj804229C8 *)arg0)->f14,M2C_FIELD(p,s32*,4));
MEMFreeToAllocator(((Obj804229C8 *)arg0)->f14,(s32)p);
} else {
VNode *child=M2C_FIELD(p,VNode**,4);
if(child)child->v05(1);
fn_8000D810(p);
}
arg0->v22(it.p+12);
it.p=M2C_FIELD(it.p,u8**,0);
}
}

extern "C" s32 fn_80318FB0(VLookup *arg0, u32 arg1) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        void *e = fn_80331300(&arg0->list, i);
        if (M2C_FIELD(e, u32 *, 0) == arg1) {
            return M2C_FIELD(e, s32 *, 4);
        }
    }
    return 0;
}

extern "C" void fn_80319030(VLookup *arg0, s32 arg1) {
    extern u8 lbl_804E7388[720];
    VTyped **e;
    VTyped *obj;
    void **ti = (void **) lbl_804E7388;
    u32 i;
    void **t;
    int found;

    for (i = 0; i < arg0->count; i++) {
        e = (VTyped **) fn_80331300(&arg0->list, i);
        obj = e[0];
        for (t = obj->getTypeInfo(); t != NULL; t = (void **) *t) {
            if (t == ti) {
                found = 1;
                goto done;
            }
        }
        found = 0;
    done:
        obj = found ? obj : (VTyped *) 0;
        if (obj != 0) {
            e[1]->v20(arg1);
        }
    }
}

extern "C" s32 fn_80319100(void *arg0,f32 x,f32 y) {
 void fn_80346090(void *,void *);
 void fn_80346510(void *,void *,void *);
 void fn_8032A580(void *,void *,s32);

 f32 matrix[12];
 f32 point[3];
 f32 rect[4];
 f32 input[3];
 s32 item;
 void *obj=((void *)((Obj80422920 *)arg0)->f28);
 if(obj==NULL) return 0;
 item=CallSlot18(obj);
 if(item==0) return 0;
 fn_80346090((u8*)((void *)((Obj80422920 *)arg0)->f2C)+0x84,matrix);
 input[0]=x;input[1]=y;input[2]=lbl_803D8050.f[0];
 fn_80346510(matrix,input,point);
 fn_8032A580(rect,((void *)((Obj80422920 *)arg0)->f2C),item);
 if(rect[0]<=point[0] && point[0]<=rect[2] && rect[3]<=point[1] && point[1]<=rect[1]) return 1;
 return 0;
}

#pragma cplusplus reset

s32 fn_80319230(Obj804229C8 *arg0) {
    return arg0->f24;
}

void fn_80319240(void *arg0) {
void fn_80317E70(s32,void*,f32,f32,f32,f32,f32);

const f32 *p;
void *model;
f32 cx,cy;
f32 size[2];
HBMColor color;
p=lbl_803D8050.f;
if(CallSlot18(((void *)((Obj80422920 *)arg0)->f28))==0)return;
model=((void *)((Obj80422920 *)arg0)->f2C);
cx=M2C_FIELD(model,f32*,0x90);
cy=M2C_FIELD(model,f32*,0xA0);
size[0]=M2C_FIELD(model,f32*,0x4C);
size[1]=M2C_FIELD(model,f32*,0x50);
color.word=M2C_FIELD((void*)p,u32*,4);
if(M2C_FIELD(arg0,u8*,4)){color.c.r=0;color.c.b=255;}
{f32 dh,dw;dw=size[0]*p[2];dh=size[1]*p[2];fn_80317E70(8,&color,cx-dw,cy-dh,cx+dw,cy-dh,p[0]);}
{f32 dh,dw,scale;dw=size[0];scale=p[2];dw*=scale;dh=size[1]*scale;fn_80317E70(8,&color,cx+dw,cy-dh,cx+dw,cy+dh,p[0]);}
{f32 dh,dw;dw=size[0]*p[2];dh=size[1]*p[2];fn_80317E70(8,&color,cx+dw,cy+dh,cx-dw,cy+dh,p[0]);}
{f32 dh,dw,scale;dw=size[0];scale=p[2];dw*=scale;dh=size[1]*scale;fn_80317E70(8,&color,cx-dw,cy+dh,cx-dw,cy-dh,p[0]);}
}
s32 fn_803194D0(S803193D0 *arg0);
s32 fn_803194E0(void *arg0);

s32 fn_803193D0(S803193D0 *arg0) {
    if (!(arg0->fCF & 1)) return 0;
    if ((arg0 = arg0->fC) == 0) return 1;
    if (!(arg0->fCF & 1)) return 0;
    if ((arg0 = arg0->fC) == 0) return 1;
    if (!(arg0->fCF & 1)) return 0;
    if ((arg0 = arg0->fC) == 0) return 1;
    if (!(arg0->fCF & 1)) return 0;
    if ((arg0 = arg0->fC) == 0) return 1;
    if (!fn_803194D0(arg0)) {
        return 0;
    }
    if (fn_803194E0(arg0) == 0) {
        return 1;
    }
    return fn_803193D0((void *) fn_803194E0(arg0));
}

s32 fn_803194D0(S803193D0 *arg0) {
    return arg0->fCF & 1;
}

s32 fn_803194E0(void *arg0) {
    return ((s32)((S803193D0 *)arg0)->fC);
}

s32 fn_803194F0(void *arg0) { void *p=((void *)((Obj80422920 *)arg0)->f2C); int i; for(i=0;i<5;i++) { if(!fn_803194D0(p)) return 0; p=(void *)fn_803194E0(p); if(!p) return 1; } return fn_803193D0(p); }

void fn_803195D0(void) {

}

void fn_803195E0(void) {

}

s32 fn_803195F0(void) {
    return 0;
}

void fn_80319600(Obj80422AD8 *arg0, s32 arg1) {
    arg0->f1C = arg1;
}

void fn_80319610(void) {

}

s32 fn_80319620(Obj80422920 *arg0) {
    return arg0->f2C;
}

void fn_80319630(Obj80422A68 *arg0, void *arg1) {
    arg0->f4 = arg1;
    if (arg1 != NULL) {
        CallSlot01Arg(arg1, arg0);
    }
}

void fn_80319660(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

s32 fn_80319670(void) {
    return 0;
}

void fn_80319680(Obj804229C8 *arg0, s32 arg1) {
    arg0->f24 = arg1;
}

void *MEMAllocFromAllocator(s32, s32);

/* .data: RTTI and virtual tables */

extern void *lbl_804229C0[2];
extern void *lbl_80422A60[2];
extern void *lbl_80422AD0[2];
extern void *lbl_80422B60[2];
extern void *lbl_80422B88[2];
extern void *lbl_804228D8[4];  /* 0x804228D8 size 0x10 */
void *lbl_80422920[26] = {
    &lbl_804229C0, 0, &fn_803195E0, &fn_80318420,
    &fn_80318860, &fn_803195D0, &fn_80319240, &fn_80318AE0,
    &fn_803182B0, &fn_80318260, &fn_803182C0, &fn_803182D0,
    &fn_803182E0, &fn_80319610, &fn_80318270, &fn_803187C0,
    &fn_80319600, &fn_803195F0, &fn_80318040, &fn_803187B0,
    &fn_80318970, &fn_80318520, &fn_803194F0, &fn_80319100,
    &fn_80318E50, &fn_80319620
};  /* 0x80422920 size 0x68 */
char lbl_80422988[31] = "homebutton::gui::PaneComponent";  /* 0x80422988 */
void *lbl_804229A8[6] = {
    &lbl_80422B88, 0, &lbl_80422B60, 0,
    0, 0
};  /* 0x804229A8 size 0x18 */
void *lbl_804229C0[2] = {
    &lbl_80422988, &lbl_804229A8
};  /* 0x804229C0 size 0x8 */
void *lbl_804229C8[25] = {
    &lbl_80422A60, 0, &fn_803195E0, &fn_803183B0,
    &fn_803187F0, &fn_803195D0, &fn_80318870, &fn_80318980,
    &fn_80318450, &fn_80318530, &fn_803185D0, &fn_80319670,
    &fn_80318600, &fn_80318280, &fn_803188F0, &fn_80319630,
    &fn_80318B60, &fn_80318B90, &fn_80318E70, &fn_80318FB0,
    &fn_80319230, &fn_80319680, &fn_80319030, &fn_80318BB0,
    &fn_80318E90
};  /* 0x804229C8 size 0x64 */
char lbl_80422A2C[29] = "homebutton::gui::PaneManager";  /* 0x80422A2C */
void *lbl_80422A4C[5] = {
    &lbl_80422B88, 0, &lbl_80422AD0, 0,
    0
};  /* 0x80422A4C size 0x14 */
void *lbl_80422A60[2] = {
    &lbl_80422A2C, &lbl_80422A4C
};  /* 0x80422A60 size 0x8 */
void *lbl_80422A68[16] = {
    &lbl_80422AD0, 0, &fn_803195E0, &fn_803183B0,
    &fn_803187F0, &fn_803195D0, &fn_80318870, &fn_803182F0,
    &fn_80318450, &fn_80318530, &fn_803185D0, &fn_80319670,
    &fn_80318600, &fn_80318280, &fn_803188F0, &fn_80319630
};  /* 0x80422A68 size 0x40 */
char lbl_80422AA8[25] = "homebutton::gui::Manager";  /* 0x80422AA8 */
void *lbl_80422AC4[3] = {
    &lbl_80422B88, 0, 0
};  /* 0x80422AC4 size 0xC */
void *lbl_80422AD0[2] = {
    &lbl_80422AA8, &lbl_80422AC4
};  /* 0x80422AD0 size 0x8 */
void *lbl_80422AD8[24] = {
    &lbl_80422B60, 0, &fn_803195E0, &fn_80318420,
    &fn_80318860, &fn_803195D0, &fn_803188E0, &fn_80318B20,
    &fn_803182B0, &fn_80318260, &fn_803182C0, &fn_803182D0,
    &fn_803182E0, &fn_80319610, &fn_80318270, &fn_803187C0,
    &fn_80319600, &fn_803195F0, &fn_80318040, &fn_803187B0,
    &fn_80318970, &fn_80318520, &fn_80318250, 0
};  /* 0x80422AD8 size 0x60 */
char lbl_80422B38[27] = "homebutton::gui::Component";  /* 0x80422B38 */
void *lbl_80422B54[3] = {
    &lbl_80422B88, 0, 0
};  /* 0x80422B54 size 0xC */
void *lbl_80422B60[2] = {
    &lbl_80422B38, &lbl_80422B54
};  /* 0x80422B60 size 0x8 */
char lbl_80422B68[27] = "homebutton::gui::Interface";  /* 0x80422B68 */
void *lbl_80422B88[2] = {
    &lbl_80422B68, 0
};  /* 0x80422B88 size 0x8 */
