/* Functions from 0x80324FA0 to 0x803250FC, a part of text_8031C150.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_80423D50[];
extern void *lbl_804E7388[2];
/* This file's .rodata from 0x803D80A8, as the game has it (the pane and animation tables), then the functions' literal
   constants, which mwcc adds after them in order of use. */
 /* the game's bytes: 0x000000FF, 0 */

/* This file's .data from 0x80422F60 (DOL bytes): the HomeButton name tables and their strings, then the string literals. */

extern u8 lbl_80422AD8[],lbl_80422920[],lbl_804E73C8[],lbl_804E73D8[];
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

struct HBMAnimatedPane {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9();
    virtual void SetColorElement(u32, u8);
};
extern "C" { static inline void SetHBMPaneColor(void *pane,u32 index,u8 value) {
    ((HBMAnimatedPane*)pane)->SetColorElement(index,value);
} }
typedef struct HBMVoice { u8 pad[0x2E1C]; u8 active; u8 pad2[3]; struct HBMVoice *next,*prev; s32 type; } HBMVoice;

struct VNode80325 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(void *);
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
extern s32 lbl_804E71A8[];
M2C_FIELD(node,u8**,0)=lbl_80422AD8;
M2C_FIELD(node,u8*,0x18)=0;
M2C_FIELD(node,s32*,0x1c)=0;
M2C_FIELD(node,s32*,0x20)=lbl_804E71A8[0];
M2C_FIELD(node,u8*,0x24)=0;
M2C_FIELD(node,s32*,0x28)=0;
((VNode*)node)->v01();
M2C_FIELD(node,u8**,0)=lbl_80422920;
M2C_FIELD(node,s32*,0x2c)=0;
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

#pragma cplusplus off

/* The SDK's fast float-to-u8 cast through the paired-single quantiser (GQR2), as in the SS decomp's OSFastCast.h (CC0). */

void *fn_80324FA0(void *arg0) {
    M2C_UNK fn_8032A2D0();

    fn_8032A2D0();
    M2C_FIELD(arg0, u8 **, 0) = ((u8 *)lbl_80423D50);
    return arg0;
}

void *fn_80324FE0(void *arg0, s32 arg1) {
    M2C_UNK fn_8032A3F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8032A3F0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80325CD0(u64 *, void *, s32 *);
extern "C" u64 fn_8032B1C0(VNode80325 *);
extern "C" void fn_80325040(VNode80325 *arg0, void *arg1) {
    s32 color;
    u64 ret;

    if ((M2C_FIELD(arg1, u8 *, 0x50) >> 3) & 1) {
        arg0->s22(arg1);
        color = 0xFF00FF;
        ret = fn_8032B1C0(arg0);
        fn_80325CD0(&ret, (u8 *) arg0 + 0x4C, &color);
    }
}
#pragma cplusplus reset

void *fn_803250B0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_803250F0(void) {
    return &lbl_804E7388;
}

extern void *lbl_80423DCC[];
extern void *lbl_80423DE0[];
extern void *lbl_80423DFC[];
extern void *__RTTI__Q36nw4hbm3lyt4Pane[];
extern void *__RTTI__Q46nw4hbm3lyt6detail8PaneBase[];
extern void fn_8032A650();
extern void fn_8032A660();
extern void fn_8032A670();
extern void fn_8032A6A0();
extern void fn_8032A6D0();
extern void fn_8032A6E0();
extern void fn_8032A6F0();
extern void fn_8032A7A0();
extern void fn_8032A860();
extern void fn_8032AB60();
extern void fn_8032AC70();
extern void fn_8032AD00();
extern void fn_8032ADC0();
extern void fn_8032ADE0();
extern void fn_8032AE70();
extern void fn_8032AE90();
extern void fn_8032AF70();
extern void fn_8032AFF0();
extern void fn_8032B0B0();
extern void fn_8032B2A0();
extern char lbl_80423DB4[];
extern char lbl_80423DE8[];
extern char lbl_80423E10[];
void *lbl_804E7388[2]; /* nw4hbm::lyt::Bounding::typeInfo */
void *lbl_80423D50[0x19] = { (void *)((u8 *)lbl_80423DE0), (void *)0x00000000, (void *)fn_80324FE0, (void *)fn_803250F0, (void *)fn_8032A860, (void *)fn_8032AB60, (void *)fn_80325040, (void *)fn_8032AC70, (void *)fn_8032AD00, (void *)fn_8032A650, (void *)fn_8032A660, (void *)fn_8032A670, (void *)fn_8032A6A0, (void *)fn_8032A6D0, (void *)fn_8032A6E0, (void *)fn_8032A6F0, (void *)fn_8032A7A0, (void *)fn_8032ADC0, (void *)fn_8032ADE0, (void *)fn_8032AE70, (void *)fn_8032AE90, (void *)fn_8032AF70, (void *)fn_8032AFF0, (void *)fn_8032B2A0, (void *)fn_8032B0B0 };
char lbl_80423DB4[] = "nw4hbm::lyt::Bounding";
void *lbl_80423DCC[0x5] = { (void *)((u8 *)__RTTI__Q46nw4hbm3lyt6detail8PaneBase), (void *)0x00000000, (void *)((u8 *)__RTTI__Q36nw4hbm3lyt4Pane), (void *)0x00000000, (void *)0x00000000 };
void *lbl_80423DE0[0x2] = { (void *)&lbl_80423DB4, (void *)((u8 *)lbl_80423DCC) };
char lbl_80423DE8[] = "nw4hbm::lyt::Pane";
void *lbl_80423DFC[0x3] = { (void *)((u8 *)__RTTI__Q46nw4hbm3lyt6detail8PaneBase), (void *)0x00000000, (void *)0x00000000 };
void *__RTTI__Q36nw4hbm3lyt4Pane[0x2] = { (void *)&lbl_80423DE8, (void *)((u8 *)lbl_80423DFC) };
char lbl_80423E10[] = "nw4hbm::lyt::detail::PaneBase";
void *__RTTI__Q46nw4hbm3lyt6detail8PaneBase[0x2] = { (void *)&lbl_80423E10, (void *)0x00000000 };

/* The file's static initialiser (NW4HBM_UT_RTTI_DEF_DERIVED(Bounding, Pane)): Bounding::typeInfo = { &Pane::typeInfo }. */
void fn_80325100(void) {
    extern void *lbl_804E73C0[2];

    lbl_804E7388[0] = lbl_804E73C0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31D0)(void) = (void (*)(void))fn_80325100;
