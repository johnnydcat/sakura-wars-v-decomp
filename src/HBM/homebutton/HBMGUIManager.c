/* homebutton::gui (HBMGUIManager.cpp of homebuttonLib), 0x80317E70-0x80319688, with its vtables and RTTI (.data) and
 * PaneManager::suIDCounter (.bss). Still C (a C++ port emits a weak gui::Interface vtable that datareloc flags). */
#include "common.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S803193D0: first parameter of is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane, IsVisible__Q36nw4hbm3lyt4PaneCFv, GetParent__Q36nw4hbm3lyt4PaneCFv */
#define S803193D0_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0xBF]; \
    u8 fCF;
typedef struct S803193D0 { S803193D0_MEMBERS } S803193D0;
/* Obj80422A68: vtable __vt__Q310homebutton3gui7Manager (HBMGUIManager); ctor/dtor __dt__Q310homebutton3gui7ManagerFv */
#define Obj80422A68_MEMBERS \
    u8 *f0; \
    void *f4; \
    u8 p8[0x8]; \
    u16 f10; \
    u8 p12[0x2]; \
    s32 f14;
typedef struct Obj80422A68 { Obj80422A68_MEMBERS } Obj80422A68;
/* Obj804229C8: vtable __vt__Q310homebutton3gui11PaneManager (HBMGUIManager); ctor/dtor __dt__Q310homebutton3gui11PaneManagerFv; base Obj80422A68 */
#define Obj804229C8_MEMBERS \
    Obj80422A68_MEMBERS \
    u8 p18[0xC]; \
    s32 f24;
typedef struct Obj804229C8 { Obj804229C8_MEMBERS } Obj804229C8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80318450_p T_fn_80318450_p;
typedef struct T_fn_80318530_p T_fn_80318530_p;
typedef struct T_fn_80318600_entry T_fn_80318600_entry;
typedef struct T_fn_803187C0_arg2 T_fn_803187C0_arg2;
typedef struct T_fn_80318980_p T_fn_80318980_p;
typedef struct T_fn_80318B60_arg1 T_fn_80318B60_arg1;
typedef struct T_fn_80318B90_arg1 T_fn_80318B90_arg1;
typedef struct T_fn_80318BB0_arg1 T_fn_80318BB0_arg1;
typedef struct T_fn_80318BB0_node T_fn_80318BB0_node;
typedef struct T_fn_80318BB0_entry T_fn_80318BB0_entry;
typedef struct T_fn_80318BB0_arg1_f4 T_fn_80318BB0_arg1_f4;
typedef struct T_fn_80318E70_arg1 T_fn_80318E70_arg1;
typedef struct T_fn_80318FB0_e T_fn_80318FB0_e;
typedef struct T_fn_80319240_model T_fn_80319240_model;
typedef struct T_fn_80319240_p T_fn_80319240_p;
typedef struct T_fn_80319240_arg0 T_fn_80319240_arg0;
typedef struct T_fn_80319660_arg0 T_fn_80319660_arg0;
#define T_fn_80318450_p_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_80318450_p { T_fn_80318450_p_MEMBERS };
#define T_fn_80318530_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80318530_p { T_fn_80318530_p_MEMBERS };
#define T_fn_80318600_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80318600_entry { T_fn_80318600_entry_MEMBERS };
#define T_fn_803187C0_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_803187C0_arg2 { T_fn_803187C0_arg2_MEMBERS };
#define T_fn_80318980_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80318980_p { T_fn_80318980_p_MEMBERS };
#define T_fn_80318B60_arg1_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10;
struct T_fn_80318B60_arg1 { T_fn_80318B60_arg1_MEMBERS };
#define T_fn_80318B90_arg1_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10;
struct T_fn_80318B90_arg1 { T_fn_80318B90_arg1_MEMBERS };
#define T_fn_80318BB0_arg1_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80318BB0_arg1_f4 *f4;
struct T_fn_80318BB0_arg1 { T_fn_80318BB0_arg1_MEMBERS };
#define T_fn_80318BB0_node_MEMBERS \
    u8 *f0; \
    u8 p4[0x14]; \
    u8 f18; \
    u8 p19[0x3]; \
    s32 f1C; \
    s32 f20; \
    u8 f24; \
    u8 p25[0x3]; \
    s32 f28; \
    s32 f2C;
struct T_fn_80318BB0_node { T_fn_80318BB0_node_MEMBERS };
#define T_fn_80318BB0_entry_MEMBERS \
    void *f0; \
    struct T_fn_80318BB0_node *f4;
struct T_fn_80318BB0_entry { T_fn_80318BB0_entry_MEMBERS };
#define T_fn_80318BB0_arg1_f4_MEMBERS \
    struct T_fn_80318BB0_arg1_f4 *f0;
struct T_fn_80318BB0_arg1_f4 { T_fn_80318BB0_arg1_f4_MEMBERS };
#define T_fn_80318E70_arg1_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10;
struct T_fn_80318E70_arg1 { T_fn_80318E70_arg1_MEMBERS };
#define T_fn_80318FB0_e_MEMBERS \
    u32 f0; \
    s32 f4;
struct T_fn_80318FB0_e { T_fn_80318FB0_e_MEMBERS };
#define T_fn_80319240_model_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    f32 f50; \
    u8 p54[0x3C]; \
    f32 f90; \
    u8 p94[0xC]; \
    f32 fA0;
struct T_fn_80319240_model { T_fn_80319240_model_MEMBERS };
#define T_fn_80319240_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80319240_p { T_fn_80319240_p_MEMBERS };
#define T_fn_80319240_arg0_MEMBERS \
    u8 p0[0x4]; \
    u8 f4;
struct T_fn_80319240_arg0 { T_fn_80319240_arg0_MEMBERS };
#define T_fn_80319660_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80319660_arg0 { T_fn_80319660_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80318600_entry_2 T_fn_80318600_entry_2;
typedef struct T_fn_80318BB0_entry_2 T_fn_80318BB0_entry_2;
#define T_fn_80318600_entry_2_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80318600_entry_2 { T_fn_80318600_entry_2_MEMBERS };
#define T_fn_80318BB0_entry_2_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80318BB0_entry_2 { T_fn_80318BB0_entry_2_MEMBERS };

const union { u32 u[4]; f32 f[4]; } lbl_803D8050 = {{0, 0xFF0000FF, 0x3F000000, 0x3F800000}};

extern void *__vt__Q210homebutton18GroupAnmController[4];
extern void *__vt__Q310homebutton3gui13PaneComponent[26];
extern void *__vt__Q310homebutton3gui11PaneManager[25];
extern void *__vt__Q310homebutton3gui7Manager[16];
extern void *__vt__Q310homebutton3gui9Component[24];
extern u8 typeInfo__Q36nw4hbm3lyt7Picture[];
extern u8 typeInfo__Q36nw4hbm3lyt6Window[];
s32 suIDCounter__Q310homebutton3gui11PaneManager;
#pragma cplusplus on

struct HBMNodeRegistrar { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void AddNode(void*); };
#pragma cplusplus reset

typedef union HBMColor { u32 word; struct { u8 r,g,b,a; } c; } HBMColor;

#pragma cplusplus on

struct VItem80318 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual s32 s06(); virtual s32 s07(s32);
    virtual void s08(s32,s32); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(f32,f32); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(void *);
    virtual s32 s20(); virtual s32 s21(f32,f32);
};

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

extern "C" void *List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(void *, u16);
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
((Obj80422920 *)node)->f0=(u8 *)__vt__Q310homebutton3gui9Component;
((Obj80422920 *)node)->f18=0;
((Obj80422920 *)node)->f1C=0;
((Obj80422920 *)node)->f20=suIDCounter__Q310homebutton3gui11PaneManager;
((Obj80422920 *)node)->f24=0;
((Obj80422920 *)node)->f28=0;
((VNode*)node)->v01();
((Obj80422920 *)node)->f0=(u8 *)__vt__Q310homebutton3gui13PaneComponent;
((Obj80422920 *)node)->f2C=0;
}
static inline void HBMBindNode(void *node,void *obj) { ((VNode*)node)->v22((u8*)obj); }
static inline void HBMEnableNode(void *node) { ((VNode*)node)->v18(1); }
static inline void HBMRegisterNode(void *owner,void *node) { ((HBMNodeRegistrar*)owner)->AddNode(node); }
static inline void HBMVisitChildren(void *owner,void *obj) { ((VNode*)owner)->v21((u8*)obj+0x10); }
static inline void HBMDecrementNodeCount(void) { suIDCounter__Q310homebutton3gui11PaneManager--; }
}

struct VSourceList { s32 count; u8 *next; u8 *prev; };
struct VNodeList : VNode {
    u8 pad4[4];
    u8 list8[8];
    u8 pad10[8];
    u8 list18[8];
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

#pragma cplusplus reset

void GXClearVtxDesc(void);

M2C_UNK GXSetNumTexGens(M2C_UNK arg0);

void GXSetLineWidth(u32 arg0, u32 arg1);

void GXSetCullMode(u32 arg0);

M2C_UNK GXSetNumChans(M2C_UNK arg0);
M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void GXSetTevOp(s32 arg0, s32 arg1);

void GXSetNumTevStages(s32 arg0);
void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1);

#pragma cplusplus on

extern "C" void PSMTXTrans(void*,f32,f32,f32);
extern "C" M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
extern "C" M2C_UNK GXSetVtxDesc(s32,s32);
extern "C" M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
extern "C" void GXBegin(s32,s32,s32);
extern "C" void drawLine___Q210homebutton3guiFfffffUcR8_GXColor(s32 arg0,void *arg1,f32 x1,f32 y1,f32 x2,f32 y2,f32 z) {

 f32 matrix[12];
 GXClearVtxDesc();
 GXSetVtxDesc(9,1);GXSetVtxDesc(11,1);
 GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxAttrFmt(0,11,1,5,0);
 GXSetCullMode(0);GXSetNumChans(1);
 GXSetChanCtrl(4,0,1,1,0,0,2);
 GXSetNumTexGens(0);GXSetNumTevStages(1);
 GXSetTevOp(0,4);GXSetTevOrder(0,255,255,4);
 GXSetBlendMode(0,0,0,5);
 PSMTXTrans(matrix,lbl_803D8050.f[0],lbl_803D8050.f[0],lbl_803D8050.f[0]);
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

extern "C" s32 update__Q310homebutton3gui9ComponentFiffUlUlUlPv(VItem80318 *arg0, s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,f32 x,f32 y) {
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

s32 isVisible__Q310homebutton3gui9ComponentFv(void) {
    return 1;
}

u8 isPointed__Q310homebutton3gui9ComponentFi(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + arg1), u8 *, 4);
}

void onMove__Q310homebutton3gui9ComponentFff(void) {

}

void onEvent__Q310homebutton3gui7ManagerFUlUlPv(Obj80422A68 *arg0) {
    void *child = arg0->f4;

    if (child != NULL) {
        CallSlot00(child);
    }
}

void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void) {

}

s32 getID__Q310homebutton3gui9ComponentFv(Obj80422AD8 *arg0) {
    return arg0->f20;
}

void setPointed__Q310homebutton3gui9ComponentFib(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((arg0 + arg1), s8 *, 4) = arg2;
}

void onPoint__Q310homebutton3gui9ComponentFv(void) {

}

void offPoint__Q310homebutton3gui9ComponentFv(void) {

}

#pragma cplusplus on
extern "C" void *__dt__Q310homebutton3gui7ManagerFv(VGroup *arg0, s32 arg1) {
    void *List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void *, void *);
    void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *, void *);
    M2C_UNK MEMFreeToAllocator(s32, s32);
    M2C_UNK fn_8000D810(void *);
    void *p;

    if (arg0 != NULL) {
        ((Obj80422A68 *)arg0)->f0 = (u8 *)__vt__Q310homebutton3gui7Manager;
        for (p = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list, NULL); p != NULL; p = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list, NULL)) {
            List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&arg0->list, p);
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
extern "C" void init__Q310homebutton3gui7ManagerFv(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&arg0->list, i), VNode **, 4)->v01();
    }
}
#pragma cplusplus reset

void init__Q310homebutton3gui9ComponentFv(Obj80422AD8 *arg0) {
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
extern "C" void addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(VGroup *arg0, VItem80318 *arg1) {
    void *MEMAllocFromAllocator(s32, s32);
    void *fn_8000D760(s32);
    void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *, void *);
    s32 id;
    void *p;

    id = arg1->s06();
    arg1->s19(arg0);
    if (((Obj80422A68 *)arg0)->f14 != 0) {
        p = MEMAllocFromAllocator(((Obj80422A68 *)arg0)->f14, 0x10);
        if (p != NULL) {
            ((T_fn_80318450_p *)p)->f0 = id;
            ((T_fn_80318450_p *)p)->f4 = arg1;
        }
        List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&arg0->list, p);
    } else {
        p = fn_8000D760(0x10);
        if (p != NULL) {
            ((T_fn_80318450_p *)p)->f0 = id;
            ((T_fn_80318450_p *)p)->f4 = arg1;
        }
        List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&arg0->list, p);
    }
}
#pragma cplusplus reset

void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(Obj80422AD8 *arg0, s32 arg1) {
    arg0->f28 = arg1;
}

void delComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(struct VGroup *arg0, u32 arg1) {
    void *List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void *, void *);
    void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *, void *);
    M2C_UNK MEMFreeToAllocator(s32, s32);
    M2C_UNK fn_8000D810(void *);
    T_fn_80318530_p *p;

    for (p = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list, NULL); p != NULL; p = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list, p)) {
        if (p->f4 == arg1) {
            break;
        }
    }
    List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&arg0->list, p);
    if (((Obj80422A68 *)arg0)->f14 != 0) {
        MEMFreeToAllocator(((Obj80422A68 *)arg0)->f14, (s32) p);
    } else {
        fn_8000D810(p);
    }
}

s32 getComponent__Q310homebutton3gui7ManagerFUl(void *arg0, u32 arg1) {
    return M2C_FIELD(List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs((u8 *) arg0 + 8, arg1), s32 *, 4);
}

#pragma cplusplus on
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
extern "C" s32 update__Q310homebutton3gui7ManagerFiffUlUlUlPv(VNode *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,f32 farg0,f32 farg1) {
f32 a[3],b[3];
s32 result=0;
VNode *selected=0;
u32 i=0;
void *entry;
for(;i<((Obj80422A68 *)arg0)->f10;i++) {
entry=List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs((u8*)arg0+8,(u16)i);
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

u8 isTriggerTarger__Q310homebutton3gui9ComponentFv(Obj80422AD8 *arg0) {
    return arg0->f24;
}

void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(Obj80422AD8 *arg0, s32 arg1, T_fn_803187C0_arg2 *arg2) {
    if (arg1 & arg0->f1C) {
        arg0->fC = (f32) arg2->f0;
        arg0->f10 = (f32) arg2->f4;
        arg0->f14 = (f32) arg2->f8;
        arg0->f18 = 1;
    }
}

#pragma cplusplus on
extern "C" void calc__Q310homebutton3gui7ManagerFv(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&arg0->list, i), VNode **, 4)->v02();
    }
}
#pragma cplusplus reset

void calc__Q310homebutton3gui9InterfaceFv(void) {

}

#pragma cplusplus on
extern "C" void draw__Q310homebutton3gui7ManagerFv(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&arg0->list, i), VNode **, 4)->v04();
    }
}
#pragma cplusplus reset

void draw__Q310homebutton3gui9InterfaceFv(void) {

}

#pragma cplusplus on
extern "C" void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(VGroup *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&arg0->list, i), VNode **, 4)->v18(arg1);
    }
}
#pragma cplusplus reset

void setTriggerTarget__Q310homebutton3gui9ComponentFb(void *arg0, s8 arg1) {
    ((Obj80422AD8 *)arg0)->f24 = arg1;
}

#pragma cplusplus on
extern "C" void *__dt__Q310homebutton3gui11PaneManagerFv(VNodeList *arg0,s32 arg1) {
void *List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void*,void*);
void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void*,void*);
M2C_UNK MEMFreeToAllocator(s32,s32);
M2C_UNK fn_8000D810(void*);
void *p;
VNode *child;
if(arg0) {
((Obj804229C8 *)arg0)->f0=(u8 *)__vt__Q310homebutton3gui11PaneManager;
for(p=List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list18,0);p;p=List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list18,0)) {
List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&arg0->list18,p);
if(((Obj804229C8 *)arg0)->f14) {
MEMFreeToAllocator(((Obj804229C8 *)arg0)->f14,((T_fn_80318980_p *)p)->f4);
MEMFreeToAllocator(((Obj804229C8 *)arg0)->f14,(s32)p);
} else {
child=((VNode*)((T_fn_80318980_p *)p)->f4);
if(child) child->v05(1);
fn_8000D810(p);
}
}
if(arg0) {
((Obj804229C8 *)arg0)->f0=(u8 *)__vt__Q310homebutton3gui7Manager;
for(p=List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list8,0);p;p=List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list8,0)) {
List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&arg0->list8,p);
if(((Obj804229C8 *)arg0)->f14) MEMFreeToAllocator(((Obj804229C8 *)arg0)->f14,(s32)p);
else fn_8000D810(p);
}
}
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus reset

void *__dt__Q310homebutton3gui13PaneComponentFv(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *__dt__Q310homebutton3gui9ComponentFv(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void createLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(void *arg0, const void *arg1) {

    suIDCounter__Q310homebutton3gui11PaneManager = 0;
    ((VNode *) arg0)->v21((u8 *) ((T_fn_80318B60_arg1 *)arg1)->f10 + 0x10);
}

extern "C" void addLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(VNode *arg0, T_fn_80318B90_arg1 *arg1) {
    arg0->v21(arg1->f10 + 0x10);
}

#pragma push
extern "C" void fn_80318BB0(void *arg0,void *arg1){
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void *MEMAllocFromAllocator(s32,s32);void *fn_8000D760(s32);void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void*,void*);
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
tAD8=(u8 *)__vt__Q310homebutton3gui9Component;
t29=(void*)__vt__Q310homebutton3gui13PaneComponent;
tC8=(void*)typeInfo__Q36nw4hbm3lyt7Picture;
tD8=(void*)typeInfo__Q36nw4hbm3lyt6Window;
link=((u8*)((T_fn_80318BB0_arg1 *)arg1)->f4);
self=arg0;
end=(u8*)arg1+4;
while(link!=end){
zero=0;
if(((Obj804229C8 *)self)->f14){
node=MEMAllocFromAllocator(((Obj804229C8 *)self)->f14,0x30);
entry=MEMAllocFromAllocator(((Obj804229C8 *)self)->f14,0x10);
if(node){id=suIDCounter__Q310homebutton3gui11PaneManager;((T_fn_80318BB0_node *)node)->f0=tAD8;
((T_fn_80318BB0_node *)node)->f18=zero;((T_fn_80318BB0_node *)node)->f1C=zero;((T_fn_80318BB0_node *)node)->f20=id;
((T_fn_80318BB0_node *)node)->f24=zero;((T_fn_80318BB0_node *)node)->f28=zero;
HBMInitializeNode(node);
((T_fn_80318BB0_node *)node)->f0=(u8*)t29;((T_fn_80318BB0_node *)node)->f2C=zero;}
if(entry){((T_fn_80318BB0_entry *)entry)->f0=link-4;((T_fn_80318BB0_entry_2 *)entry)->f4=node;}
}else{
node=fn_8000D760(0x30);
if(node){id=suIDCounter__Q310homebutton3gui11PaneManager;((T_fn_80318BB0_node *)node)->f0=tAD8;
((T_fn_80318BB0_node *)node)->f18=zero;((T_fn_80318BB0_node *)node)->f1C=zero;((T_fn_80318BB0_node *)node)->f20=id;
((T_fn_80318BB0_node *)node)->f24=zero;((T_fn_80318BB0_node *)node)->f28=zero;
HBMInitializeNode(node);
((T_fn_80318BB0_node *)node)->f0=(u8*)t29;((T_fn_80318BB0_node *)node)->f2C=zero;}
p=fn_8000D760(0x10);
if(p){((T_fn_80318BB0_entry *)p)->f0=link-4;((T_fn_80318BB0_entry_2 *)p)->f4=node;}
entry=p;
}
List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv((u8*)self+0x18,entry);
suIDCounter__Q310homebutton3gui11PaneManager++;
obj=(void*)(link-4);
HBMBindNode(node,obj);
if(HBMDynamicCast(obj,tC8))HBMEnableNode(node);
if(HBMDynamicCast(obj,tD8))HBMEnableNode(node);
HBMRegisterNode(self,node);
HBMVisitChildren(self,obj);
link=((u8*)((T_fn_80318BB0_arg1_f4 *)link)->f0);
}
}
#pragma pop

#pragma cplusplus reset

void setPane__Q310homebutton3gui13PaneComponentFPQ36nw4hbm3lyt4Pane(Obj80422920 *arg0, s32 arg1) {
    arg0->f2C = arg1;
}

void *GetRuntimeTypeInfo__Q36nw4hbm3lyt4PaneCFv(void) {
    extern u8 typeInfo__Q36nw4hbm3lyt4Pane[720];

    return &typeInfo__Q36nw4hbm3lyt4Pane;
}

#pragma cplusplus on
extern "C" void delLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(VNode *arg0, T_fn_80318E70_arg1 *arg1) {
    arg0->v22(arg1->f10 + 0x10);
}

extern "C" void fn_80318E90(VNodeList *arg0, VSourceList *arg1) {
void *List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void *,void *);
void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *,void *);
M2C_UNK MEMFreeToAllocator(s32,s32);
M2C_UNK fn_8000D810(void *);
struct It {u8 *p;} it=*(It *)&arg1->next;
u8 *key;
void *p;
while(it.p!=(u8 *)&arg1->next) {
p=List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list18,NULL);
key=it.p-4;
while(p!=NULL) {
if(M2C_FIELD(p,void**,0)==key)break;
p=List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&arg0->list18,p);
}
arg0->v07(M2C_FIELD(p,void**,4));
List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&arg0->list18,p);
suIDCounter__Q310homebutton3gui11PaneManager--;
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

extern "C" s32 getPaneComponentByPane__Q310homebutton3gui11PaneManagerFPQ36nw4hbm3lyt4Pane(VLookup *arg0, u32 arg1) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        void *e = List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&arg0->list, i);
        if (((T_fn_80318FB0_e *)e)->f0 == arg1) {
            return ((T_fn_80318FB0_e *)e)->f4;
        }
    }
    return 0;
}

extern "C" void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(VLookup *arg0, s32 arg1) {
    extern u8 typeInfo__Q36nw4hbm3lyt8Bounding[720];
    VTyped **e;
    VTyped *obj;
    void **ti = (void **) typeInfo__Q36nw4hbm3lyt8Bounding;
    u32 i;
    void **t;
    int found;

    for (i = 0; i < arg0->count; i++) {
        e = (VTyped **) List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&arg0->list, i);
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

extern "C" s32 contain__Q310homebutton3gui13PaneComponentFff(void *arg0,f32 x,f32 y) {
 void PSMTXInverse(void *,void *);
 void PSMTXMultVec(void *,void *,void *);
 void GetPaneRect__Q36nw4hbm3lyt4PaneCFRCQ36nw4hbm3lyt8DrawInfo(void *,void *,s32);

 f32 matrix[12];
 f32 point[3];
 f32 rect[4];
 f32 input[3];
 s32 item;
 void *obj=((void *)((Obj80422920 *)arg0)->f28);
 if(obj==NULL) return 0;
 item=CallSlot18(obj);
 if(item==0) return 0;
 PSMTXInverse((u8*)((void *)((Obj80422920 *)arg0)->f2C)+0x84,matrix);
 input[0]=x;input[1]=y;input[2]=lbl_803D8050.f[0];
 PSMTXMultVec(matrix,input,point);
 GetPaneRect__Q36nw4hbm3lyt4PaneCFRCQ36nw4hbm3lyt8DrawInfo(rect,((void *)((Obj80422920 *)arg0)->f2C),item);
 if(rect[0]<=point[0] && point[0]<=rect[2] && rect[3]<=point[1] && point[1]<=rect[1]) return 1;
 return 0;
}

#pragma cplusplus reset

s32 getDrawInfo__Q310homebutton3gui11PaneManagerFv(Obj804229C8 *arg0) {
    return arg0->f24;
}

void draw__Q310homebutton3gui13PaneComponentFv(T_fn_80319240_arg0 *arg0) {
void drawLine___Q210homebutton3guiFfffffUcR8_GXColor(s32,void*,f32,f32,f32,f32,f32);

const f32 *p;
T_fn_80319240_model *model;
f32 cx,cy;
f32 size[2];
HBMColor color;
p=lbl_803D8050.f;
if(CallSlot18(((void *)((Obj80422920 *)arg0)->f28))==0)return;
model=((void *)((Obj80422920 *)arg0)->f2C);
cx=model->f90;
cy=model->fA0;
size[0]=model->f4C;
size[1]=model->f50;
color.word=((T_fn_80319240_p *)((void*)p))->f4;
if(arg0->f4){color.c.r=0;color.c.b=255;}
{f32 dh,dw;dw=size[0]*p[2];dh=size[1]*p[2];drawLine___Q210homebutton3guiFfffffUcR8_GXColor(8,&color,cx-dw,cy-dh,cx+dw,cy-dh,p[0]);}
{f32 dh,dw,scale;dw=size[0];scale=p[2];dw*=scale;dh=size[1]*scale;drawLine___Q210homebutton3guiFfffffUcR8_GXColor(8,&color,cx+dw,cy-dh,cx+dw,cy+dh,p[0]);}
{f32 dh,dw;dw=size[0]*p[2];dh=size[1]*p[2];drawLine___Q210homebutton3guiFfffffUcR8_GXColor(8,&color,cx+dw,cy+dh,cx-dw,cy+dh,p[0]);}
{f32 dh,dw,scale;dw=size[0];scale=p[2];dw*=scale;dh=size[1]*scale;drawLine___Q210homebutton3guiFfffffUcR8_GXColor(8,&color,cx-dw,cy+dh,cx-dw,cy-dh,p[0]);}
}
s32 IsVisible__Q36nw4hbm3lyt4PaneCFv(S803193D0 *arg0);
s32 GetParent__Q36nw4hbm3lyt4PaneCFv(void *arg0);

s32 is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane(S803193D0 *arg0) {
    if (!(arg0->fCF & 1)) return 0;
    if ((arg0 = arg0->fC) == 0) return 1;
    if (!(arg0->fCF & 1)) return 0;
    if ((arg0 = arg0->fC) == 0) return 1;
    if (!(arg0->fCF & 1)) return 0;
    if ((arg0 = arg0->fC) == 0) return 1;
    if (!(arg0->fCF & 1)) return 0;
    if ((arg0 = arg0->fC) == 0) return 1;
    if (!IsVisible__Q36nw4hbm3lyt4PaneCFv(arg0)) {
        return 0;
    }
    if (GetParent__Q36nw4hbm3lyt4PaneCFv(arg0) == 0) {
        return 1;
    }
    return is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane((void *) GetParent__Q36nw4hbm3lyt4PaneCFv(arg0));
}

s32 IsVisible__Q36nw4hbm3lyt4PaneCFv(S803193D0 *arg0) {
    return arg0->fCF & 1;
}

s32 GetParent__Q36nw4hbm3lyt4PaneCFv(void *arg0) {
    return ((s32)((S803193D0 *)arg0)->fC);
}

s32 isVisible__Q310homebutton3gui13PaneComponentFv(void *arg0) { void *p=((void *)((Obj80422920 *)arg0)->f2C); int i; for(i=0;i<5;i++) { if(!IsVisible__Q36nw4hbm3lyt4PaneCFv(p)) return 0; p=(void *)GetParent__Q36nw4hbm3lyt4PaneCFv(p); if(!p) return 1; } return is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane(p); }

void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void) {

}

void create__Q310homebutton3gui9InterfaceFv(void) {

}

s32 update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void) {
    return 0;
}

void setDraggingButton__Q310homebutton3gui9ComponentFUl(Obj80422AD8 *arg0, s32 arg1) {
    arg0->f1C = arg1;
}

void onDrag__Q310homebutton3gui9ComponentFff(void) {

}

s32 getPane__Q310homebutton3gui13PaneComponentFv(Obj80422920 *arg0) {
    return arg0->f2C;
}

void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(Obj80422A68 *arg0, void *arg1) {
    arg0->f4 = arg1;
    if (arg1 != NULL) {
        CallSlot01Arg(arg1, arg0);
    }
}

void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(T_fn_80319660_arg0 *arg0, s32 arg1) {
    arg0->f4 = arg1;
}

s32 update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void) {
    return 0;
}

void setDrawInfo__Q310homebutton3gui11PaneManagerFPCQ36nw4hbm3lyt8DrawInfo(Obj804229C8 *arg0, s32 arg1) {
    arg0->f24 = arg1;
}

void *MEMAllocFromAllocator(s32, s32);

/* .data: RTTI and virtual tables */

extern void *__RTTI__Q310homebutton3gui13PaneComponent[2];
extern void *__RTTI__Q310homebutton3gui11PaneManager[2];
extern void *__RTTI__Q310homebutton3gui7Manager[2];
extern void *__RTTI__Q310homebutton3gui9Component[2];
extern void *__RTTI__Q310homebutton3gui9Interface[2];
extern void *__vt__Q210homebutton18GroupAnmController[4];  /* 0x804228D8 size 0x10 */
void *__vt__Q310homebutton3gui13PaneComponent[26] = {
    &__RTTI__Q310homebutton3gui13PaneComponent, 0, &create__Q310homebutton3gui9InterfaceFv, &init__Q310homebutton3gui9ComponentFv,
    &calc__Q310homebutton3gui9InterfaceFv, &draw__Q310homebutton3gui9InterfaceFRA3_A4_f, &draw__Q310homebutton3gui13PaneComponentFv, &__dt__Q310homebutton3gui13PaneComponentFv,
    &getID__Q310homebutton3gui9ComponentFv, &isPointed__Q310homebutton3gui9ComponentFi, &setPointed__Q310homebutton3gui9ComponentFib, &onPoint__Q310homebutton3gui9ComponentFv,
    &offPoint__Q310homebutton3gui9ComponentFv, &onDrag__Q310homebutton3gui9ComponentFff, &onMove__Q310homebutton3gui9ComponentFff, &onTrig__Q310homebutton3gui9ComponentFUlR3Vec,
    &setDraggingButton__Q310homebutton3gui9ComponentFUl, &update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv, &update__Q310homebutton3gui9ComponentFiffUlUlUlPv, &isTriggerTarger__Q310homebutton3gui9ComponentFv,
    &setTriggerTarget__Q310homebutton3gui9ComponentFb, &setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager, &isVisible__Q310homebutton3gui13PaneComponentFv, &contain__Q310homebutton3gui13PaneComponentFff,
    &setPane__Q310homebutton3gui13PaneComponentFPQ36nw4hbm3lyt4Pane, &getPane__Q310homebutton3gui13PaneComponentFv
};  /* 0x80422920 size 0x68 */
char lbl_80422988[31] = "homebutton::gui::PaneComponent";  /* 0x80422988 */
void *lbl_804229A8[6] = {
    &__RTTI__Q310homebutton3gui9Interface, 0, &__RTTI__Q310homebutton3gui9Component, 0,
    0, 0
};  /* 0x804229A8 size 0x18 */
void *__RTTI__Q310homebutton3gui13PaneComponent[2] = {
    &lbl_80422988, &lbl_804229A8
};  /* 0x804229C0 size 0x8 */
void *__vt__Q310homebutton3gui11PaneManager[25] = {
    &__RTTI__Q310homebutton3gui11PaneManager, 0, &create__Q310homebutton3gui9InterfaceFv, &init__Q310homebutton3gui7ManagerFv,
    &calc__Q310homebutton3gui7ManagerFv, &draw__Q310homebutton3gui9InterfaceFRA3_A4_f, &draw__Q310homebutton3gui7ManagerFv, &__dt__Q310homebutton3gui11PaneManagerFv,
    &addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component, &delComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component, &getComponent__Q310homebutton3gui7ManagerFUl, &update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv,
    &update__Q310homebutton3gui7ManagerFiffUlUlUlPv, &onEvent__Q310homebutton3gui7ManagerFUlUlPv, &setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb, &setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler,
    &createLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout, &addLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout, &delLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout, &getPaneComponentByPane__Q310homebutton3gui11PaneManagerFPQ36nw4hbm3lyt4Pane,
    &getDrawInfo__Q310homebutton3gui11PaneManagerFv, &setDrawInfo__Q310homebutton3gui11PaneManagerFPCQ36nw4hbm3lyt8DrawInfo, &setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb, &fn_80318BB0,
    &fn_80318E90
};  /* 0x804229C8 size 0x64 */
char lbl_80422A2C[29] = "homebutton::gui::PaneManager";  /* 0x80422A2C */
void *lbl_80422A4C[5] = {
    &__RTTI__Q310homebutton3gui9Interface, 0, &__RTTI__Q310homebutton3gui7Manager, 0,
    0
};  /* 0x80422A4C size 0x14 */
void *__RTTI__Q310homebutton3gui11PaneManager[2] = {
    &lbl_80422A2C, &lbl_80422A4C
};  /* 0x80422A60 size 0x8 */
void *__vt__Q310homebutton3gui7Manager[16] = {
    &__RTTI__Q310homebutton3gui7Manager, 0, &create__Q310homebutton3gui9InterfaceFv, &init__Q310homebutton3gui7ManagerFv,
    &calc__Q310homebutton3gui7ManagerFv, &draw__Q310homebutton3gui9InterfaceFRA3_A4_f, &draw__Q310homebutton3gui7ManagerFv, &__dt__Q310homebutton3gui7ManagerFv,
    &addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component, &delComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component, &getComponent__Q310homebutton3gui7ManagerFUl, &update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv,
    &update__Q310homebutton3gui7ManagerFiffUlUlUlPv, &onEvent__Q310homebutton3gui7ManagerFUlUlPv, &setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb, &setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler
};  /* 0x80422A68 size 0x40 */
char lbl_80422AA8[25] = "homebutton::gui::Manager";  /* 0x80422AA8 */
void *lbl_80422AC4[3] = {
    &__RTTI__Q310homebutton3gui9Interface, 0, 0
};  /* 0x80422AC4 size 0xC */
void *__RTTI__Q310homebutton3gui7Manager[2] = {
    &lbl_80422AA8, &lbl_80422AC4
};  /* 0x80422AD0 size 0x8 */
void *__vt__Q310homebutton3gui9Component[24] = {
    &__RTTI__Q310homebutton3gui9Component, 0, &create__Q310homebutton3gui9InterfaceFv, &init__Q310homebutton3gui9ComponentFv,
    &calc__Q310homebutton3gui9InterfaceFv, &draw__Q310homebutton3gui9InterfaceFRA3_A4_f, &draw__Q310homebutton3gui9InterfaceFv, &__dt__Q310homebutton3gui9ComponentFv,
    &getID__Q310homebutton3gui9ComponentFv, &isPointed__Q310homebutton3gui9ComponentFi, &setPointed__Q310homebutton3gui9ComponentFib, &onPoint__Q310homebutton3gui9ComponentFv,
    &offPoint__Q310homebutton3gui9ComponentFv, &onDrag__Q310homebutton3gui9ComponentFff, &onMove__Q310homebutton3gui9ComponentFff, &onTrig__Q310homebutton3gui9ComponentFUlR3Vec,
    &setDraggingButton__Q310homebutton3gui9ComponentFUl, &update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv, &update__Q310homebutton3gui9ComponentFiffUlUlUlPv, &isTriggerTarger__Q310homebutton3gui9ComponentFv,
    &setTriggerTarget__Q310homebutton3gui9ComponentFb, &setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager, &isVisible__Q310homebutton3gui9ComponentFv, 0
};  /* 0x80422AD8 size 0x60 */
char lbl_80422B38[27] = "homebutton::gui::Component";  /* 0x80422B38 */
void *lbl_80422B54[3] = {
    &__RTTI__Q310homebutton3gui9Interface, 0, 0
};  /* 0x80422B54 size 0xC */
void *__RTTI__Q310homebutton3gui9Component[2] = {
    &lbl_80422B38, &lbl_80422B54
};  /* 0x80422B60 size 0x8 */
char lbl_80422B68[27] = "homebutton::gui::Interface";  /* 0x80422B68 */
void *__RTTI__Q310homebutton3gui9Interface[2] = {
    &lbl_80422B68, 0
};  /* 0x80422B88 size 0x8 */
