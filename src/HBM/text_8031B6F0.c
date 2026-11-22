/* Functions from 0x8031B6F0 to 0x8031C150, a part of text_8031A2A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80423CD8.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S8031BC70: first parameter of fn_8031BC70 */
#define S8031BC70_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x8]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x48]; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0x12]; \
    u8 f8E; \
    u8 f8F; \
    u8 f90; \
    u8 p91[0x6]; \
    u8 f97; \
    u8 p98[0x20]; \
    s32 fB8; \
    u8 pBC[0x17C]; \
    s32 f238; \
    u8 p23C[0x14]; \
    s32 f250; \
    u8 p254[0x200]; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    u8 f460; \
    u8 f461; \
    u8 f462; \
    u8 f463; \
    u8 p464[0x1B4]; \
    s32 f618;
typedef struct S8031BC70 { S8031BC70_MEMBERS } S8031BC70;
/* S8031BD80: first parameter of fn_8031BD80 */
#define S8031BD80_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x8]; \
    s32 f10; \
    u8 p14[0x80]; \
    u8 f94; \
    u8 p95[0x1B]; \
    void *fB0; \
    void *fB4; \
    u8 pB8[0x154]; \
    s32 f20C; \
    u8 p210[0x28]; \
    void *f238; \
    u8 p23C[0x10]; \
    void *f24C; \
    void *f250; \
    void *f254; \
    u8 p258[0x64]; \
    void *f2BC;
typedef struct S8031BD80 { S8031BD80_MEMBERS } S8031BD80;
/* HBMBase.cpp's data (the file continues in the NonMatching text_8031C150) */
u8 lbl_804E7358[0x10];            /* the MEMAllocator */
M2C_UNK lbl_804E7368[2];
u8 lbl_804E7370[0x18];            /* OSMutex */
const char *lbl_80422F58 = "<< RVL_SDK - HBM \trelease build: Mar  3 2009 14:00:03 (0x4201_142) >>";
void *lbl_80422F5C = lbl_804E7358;
/* stripped by the linker: .bss is laid out in first-use order, and the game has lbl_804E7368 before the mutex
   lbl_804E7370 (whose first user, the HomeButton constructor, comes first in this part of the file) */
void *sakens_8031B6F0_bss(void) { return lbl_804E7358 + *(s32 *) lbl_804E7368; }

extern u8 lbl_80422AD8[];
extern u8 lbl_80422920[];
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

struct HBMRelease2 {
    virtual void s0(s32); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(s32); virtual void s6(); virtual void s7();
};
struct HBMBase1F0 { u8 pad[0x1F0]; };
struct HBMRelease3 : HBMBase1F0 { virtual void s0(s32); virtual void s1(); };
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

#pragma cplusplus on
struct HBMDrawable {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
virtual void draw(void *);
};
extern "C" { static inline void DrawHBM(void *p,void *ctx) { ((HBMDrawable*)p)->draw(ctx); } }
#pragma cplusplus reset

typedef struct HBMSource8031 {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x18];
    s32 unk2C;
    u8 pad30[0xC];
    void *unk3C;
} HBMSource8031;
typedef struct HBMAlarmStorage {
    u8 pad[0x468];
    u8 alarmsA[4][0x30];
    u8 alarmsB[4][0x30];
} HBMAlarmStorage;

#pragma cplusplus on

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
extern s32 lbl_804E71A8[];
((Obj80422920 *)node)->f0=lbl_80422AD8;
((Obj80422920 *)node)->f18=0;
((Obj80422920 *)node)->f1C=0;
((Obj80422920 *)node)->f20=lbl_804E71A8[0];
((Obj80422920 *)node)->f24=0;
((Obj80422920 *)node)->f28=0;
((VNode*)node)->v01();
((Obj80422920 *)node)->f0=lbl_80422920;
((Obj80422920 *)node)->f2C=0;
}
static inline void HBMBindNode(void *node,void *obj) { ((VNode*)node)->v22((u8*)obj); }
static inline void HBMEnableNode(void *node) { ((VNode*)node)->v18(1); }
static inline void HBMRegisterNode(void *owner,void *node) { ((HBMNodeRegistrar*)owner)->AddNode(node); }
static inline void HBMVisitChildren(void *owner,void *obj) { ((VNode*)owner)->v21((u8*)obj+0x10); }
static inline void HBMDecrementNodeCount(void) { extern s32 lbl_804E71A8[]; lbl_804E71A8[0]--; }
}
struct VLookupEntry { void *key; VNode *value; };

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
struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset

void fn_802C1A20(void);

#pragma push

void GXClearVtxDesc(void);

M2C_UNK GXSetNumTexGens(M2C_UNK arg0);

void GXSetCullMode(u32 arg0);

void GXSetDispCopyGamma(s32 arg0);

M2C_UNK GXSetNumChans(M2C_UNK arg0);
M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GXSetNumIndStages(M2C_UNK arg0);

void GXSetTevColorIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevAlphaIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevColorOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetTevAlphaOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void GXSetTevSwapMode(u32 arg0, u32 arg1, u32 arg2);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK GXSetAlphaCompare(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

void GXSetNumTevStages(s32 arg0);
void fn_803169A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80316A20(s32 arg0);
void fn_80316A50(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1);

M2C_UNK GXSetCurrentMtx(M2C_UNK arg0);

M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
M2C_UNK GXSetVtxDesc(s32,s32);
M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);

void * fn_803199E0(void *arg0, s32 arg1);

void fn_80319B00(void *arg0);

void fn_8031B150(s32 arg0,s32 buffer,s32 size);

M2C_UNK fn_8031B350();

void *fn_8031B6F0(s32 arg0) {
    void *MEMAllocFromAllocator(s32, s32);

    return MEMAllocFromAllocator(*(s32 *) &lbl_80422F5C, arg0);
}

void fn_8031B700(s32 arg0) {
    M2C_UNK MEMFreeToAllocator(s32, s32);

    MEMFreeToAllocator(*(s32 *) &lbl_80422F5C, arg0);
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void fn_8031B710(const HBMSource8031 *arg0) {
void fn_8031C0A0(s32);
s32 fn_8031C140(void);
void fn_8031C150();
s32 fn_80342050(s32,s32,s32);
void MEMInitAllocatorForExpHeap(void*,s32,s32);
extern s32 lbl_804E73B8[];
s32 mode;
void *ptr;
if(arg0->unk3C) mode=0;
else {mode=2; if(arg0->unk10) mode=1;}
if(mode==1) {
MEMInitAllocatorForExpHeap(lbl_804E7358,fn_80342050(arg0->unk10,arg0->unk2C,0),0x20);
*(void**)&lbl_80422F5C=lbl_804E7358;
}
ptr=arg0->unk3C;
if(ptr) mode=0;
else {mode=2; if(arg0->unk10) mode=1;}
switch(mode) {
case 0: {
void *current=arg0->unk3C;
lbl_804E73B8[0]=(s32)ptr;
*(void**)&lbl_80422F5C=current;
break;
}
case 1:
lbl_804E73B8[0]=*(s32*)&lbl_80422F5C;
break;
case 2:
*(s32*)&lbl_80422F5C=lbl_804E73B8[0];
break;
}
fn_8031C0A0((s32)arg0);
fn_8031C140();
fn_8031C150();
}

void fn_8031B830(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_8031C0F0(void);
    M2C_UNK fn_80342100(s32);
    void *obj;
    s32 state;

    obj = M2C_FIELD(fn_8031C140(), void **, 4);
    fn_8031C0F0();
    if (M2C_FIELD(obj, s32 *, 0x3C) != 0) {
        state = 0;
    } else {
        state = 2;
        if (M2C_FIELD(obj, s32 *, 0x10) != 0) {
            state = 1;
        }
    }
    if (state == 1) {
        fn_80342100(M2C_FIELD(*(void **) &lbl_80422F5C, s32 *, 4));
    }
}

typedef void Ret8031CBB0;

void fn_8031B8A0(void) {
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK fn_8031C140(void);
    Ret8031CBB0 fn_8031CBB0(M2C_UNK);

    OSRegisterVersion(*(s32 *) &lbl_80422F58);
    fn_8031CBB0(fn_8031C140());
}

void fn_8031B8D0(s32 arg0) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_8031D5F0(M2C_UNK, s32);
    M2C_UNK fn_80323C00();

    fn_8031D5F0(fn_8031C140(), arg0);
    fn_80323C00(fn_8031C140());
}

void fn_8031B910(void) {
    M2C_UNK fn_8031C140(void);
    void fn_8031F500(void *);

    fn_8031F500((void *)fn_8031C140());
}

void fn_8031B940(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_80323C00();

    fn_8031C140();
    fn_80323C00();
}

void fn_8031B970(s32 arg0) {
    s32 fn_8031C140();
    M2C_UNK fn_80323C20(s32, s32);

    fn_80323C20(fn_8031C140(), arg0);
}

void fn_8031B9B0(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_80323E10(void);

    fn_8031C140();
    fn_80323E10();
}

u8 fn_8031B9E0(void) {
    M2C_UNK fn_8031C140(void);

    return M2C_FIELD(fn_8031C140(), u8 *, 0x90);
}

void fn_8031BA10(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8031C140(void);
    void fn_8031B150(s32, s32, s32);

    fn_8031C140();
    fn_8031B150(arg0, arg1, arg2);
}

void fn_8031BA70(void) {
    M2C_UNK fn_8031B350();
    fn_8031B350();
}

void fn_8031BA80(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_80324000();

    fn_8031C140();
    fn_80324000();
}

#pragma dont_inline on

void fn_8031BAB0(void) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    void GXClearVtxDesc(void);
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumIndStages(M2C_UNK);
    void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    M2C_UNK GXSetAlphaCompare(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    void fn_803169A0(s32, s32, s32, s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
    M2C_UNK GXSetCurrentMtx(M2C_UNK);
    M2C_UNK fn_80345F00(M2C_UNK *);
    M2C_UNK sp8[12];

    GXSetCullMode(0);
    fn_80345F00(sp8);
    GXLoadPosMtxImm(sp8, 0);
    GXSetCurrentMtx(0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(0, 0xF, 0xF, 0xF, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    fn_803169A0(1, 4, 5, 5);
    fn_80316A20(0);
    fn_80316A50(0, 7, 0);
    GXSetDispCopyGamma(0);
    GXSetNumIndStages(0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
}

#pragma push
#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void *fn_8031BC70(S8031BC70 *arg0, s32 arg1) {
    void fn_80325FB0(void *);
    M2C_UNK OSCreateAlarm(void *);
    void OSInitMutex(void *);
    s32 offset;
    s32 i;
    arg0->f4 = arg1;
    arg0->f8 = 0;
    arg0->f238 = 0;
    arg0->f250 = 0;
    fn_80325FB0((u8 *)arg0 + 0x258);
    arg0->f454 = 0;
    arg0->f458 = 30;
    arg0->f45C = 0;
    arg0->f461 = 0;
    arg0->f462 = 0;
    arg0->f463 = 0;
    arg0->f460 = 1;
    arg0->f618 = 1;
    arg0->f14 = 2;
    arg0->fB8 = -1;
    arg0->f18 = -1;
    arg0->f1C = 0;
    arg0->f0 = 0;
    arg0->f68 = 0;
    arg0->f8E = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f8F = 0;
    arg0->f90 = 0;
    arg0->f97 = 0;
    i = 0;
    offset = 0;
    do {
        OSCreateAlarm(&((HBMAlarmStorage *)arg0)->alarmsA[0][offset]);
        OSCreateAlarm(&((HBMAlarmStorage *)arg0)->alarmsB[0][offset]);
        i++;
        offset += 0x30;
    } while (i < 4);
    OSCreateAlarm((u8 *)arg0 + 0x5E8);
    OSInitMutex(lbl_804E7370);
    return arg0;
}

M2C_UNK fn_8031BD80(S8031BD80 *arg0, s32 arg1) {
    M2C_UNK OSCancelAlarm(void *);
    M2C_UNK fn_80326030(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
#pragma cplusplus on
        ((HBMRelease2 *) arg0->f24C)->s0(-1);
        fn_8031B700((s32) arg0->f24C);
        ((HBMRelease2 *) arg0->f238)->s0(-1);
        fn_8031B700((s32) arg0->f238);
        if (M2C_FIELD(arg0->f4, s32 *, 0x20) == 0) {
            s32 offset, i;
            for (i = 0, offset = 0; i < 4; i++, offset += 4) {
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x23C))->s0(-1);
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x23C));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < arg0->f10; offset += 4, i++) {
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2C0))->s0(-1);
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2C0));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 0xF; i++, offset += 4) {
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x418))->s0(-1);
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x418));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 0x4A; i++, offset += 4) {
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2F0))->s0(-1);
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2F0));
            }
        }
        fn_8031B700((s32) arg0->f254);
        ((HBMRelease2 *) arg0->f250)->s5(-1);
        fn_8031B700((s32) arg0->f250);
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 4; i++, offset += 4) {
                if (arg0->f94 != 0) {
                    fn_80319B00(M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC));
                }
                fn_803199E0(M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC), -1);
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC));
            }
        }
        {
            void *p = arg0->f2BC;
            ((HBMRelease3 *) p)->s0(-1);
            fn_8031B700((s32) arg0->f2BC);
            arg0->f2BC = NULL;
        }
        ((void (*)(s32)) fn_802C1A20)(arg0->f20C);
        fn_8031B700((s32) arg0->fB0);
        fn_8031B700((s32) arg0->fB4);
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 4; i++, offset += 0x30) {
                OSCancelAlarm((u8 *) arg0 + 0x468 + offset);
                OSCancelAlarm((u8 *) arg0 + 0x528 + offset);
            }
        }
        OSCancelAlarm((u8 *) arg0 + 0x5E8);
        fn_80326030((u8 *) arg0 + 0x258, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma pop

void *fn_8031C030(void *arg0, s32 arg1) {
    M2C_UNK fn_803310D0(void *, s32);
    M2C_UNK fn_8032B820(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if ((char *) arg0 + 0x24 != NULL) {
            fn_803310D0((char *) arg0 + 0x24, 0);
        }
        fn_8032B820(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8031C0A0(s32 arg0);

void fn_8031C0A0(s32 arg0) {
    void *fn_8031BC70(S8031BC70 *, s32);
    void *p = fn_8031B6F0(0x7A0);

    if (p != NULL) {
        if (p != NULL) {
            p = fn_8031BC70(p, arg0);
        }
        *(void **) lbl_804E7368 = p;
    }
}

M2C_UNK fn_8031C0F0(void);

M2C_UNK fn_8031C0F0(void) {
    M2C_UNK fn_8031BD80(S8031BD80 *, s32);

    fn_8031BD80(*(void **) lbl_804E7368, -1);
    fn_8031B700(*(s32 *) lbl_804E7368);
    *(s32 *) lbl_804E7368 = 0;
}

M2C_UNK fn_8031C140(void);

M2C_UNK fn_8031C140(void) {
    return (M2C_UNK) *(M2C_UNK **) lbl_804E7368;
}

void fn_8031C150(void *arg0);

Ret8031CBB0 fn_8031CBB0(s32 arg0p);

#pragma cplusplus on
extern "C" void fn_8031D5F0(void *arg0, s32 arg1);

void fn_8031F500(void *arg0);

#pragma pop

M2C_UNK fn_80323C00(void *arg0);

#pragma cplusplus on
extern "C" void fn_80323C20(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on

extern "C" M2C_UNK OSCancelAlarm(void *);

extern "C" void fn_80323E10(void *arg0);

#pragma cplusplus reset

M2C_UNK fn_80324000(void *arg0);

void *MEMAllocFromAllocator(s32, s32);

