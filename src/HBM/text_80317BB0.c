/* Functions from 0x80317BB0 to 0x80317D5C, a part of text_80317BB0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
const f32 lbl_803D8048[2] = {1.0f, 0.0f};

extern void *lbl_804228D8[4], *lbl_80422920[26], *lbl_804229C8[25], *lbl_80422A68[16], *lbl_80422AD8[24];

extern s32 lbl_804E71A8;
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

#pragma cplusplus on
struct HBMDrawable {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
virtual void draw(void *);
};
extern "C" { static inline void DrawHBM(void *p,void *ctx) { ((HBMDrawable*)p)->draw(ctx); } }
#pragma cplusplus reset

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
M2C_FIELD(node,u8**,0)=(u8 *)lbl_80422AD8;
M2C_FIELD(node,u8*,0x18)=0;
M2C_FIELD(node,s32*,0x1c)=0;
M2C_FIELD(node,s32*,0x20)=lbl_804E71A8;
M2C_FIELD(node,u8*,0x24)=0;
M2C_FIELD(node,s32*,0x28)=0;
((VNode*)node)->v01();
M2C_FIELD(node,u8**,0)=(u8 *)lbl_80422920;
M2C_FIELD(node,s32*,0x2c)=0;
}
static inline void HBMBindNode(void *node,void *obj) { ((VNode*)node)->v22((u8*)obj); }
static inline void HBMEnableNode(void *node) { ((VNode*)node)->v18(1); }
static inline void HBMRegisterNode(void *owner,void *node) { ((HBMNodeRegistrar*)owner)->AddNode(node); }
static inline void HBMVisitChildren(void *owner,void *obj) { ((VNode*)owner)->v21((u8*)obj+0x10); }
static inline void HBMDecrementNodeCount(void) { lbl_804E71A8--; }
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
extern "C" { static inline int HBMIsDerivedFrom(void **t, void *type) { for(;t;t=(void**)*t){ if(t==(void**)type) return 1; } return 0; } }
extern "C" { static inline void *HBMDynamicCast(void *obj, void *type) { return HBMIsDerivedFrom(HBMGetNodeType(obj),type)?obj:(void*)0; } }
struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset

void fn_80317BB0(void *arg0, s32 arg1, void *arg2, f32 farg0, f32 farg1, f32 farg2) {
    f32 v;

    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, f32 *, 4) = farg0;
    M2C_FIELD(arg0, f32 *, 8) = farg1;
    M2C_FIELD(arg0, f32 *, 0x10) = farg2;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    v = arg1 == 1 ? (f32) (f64) farg0 : (f32) (f64) farg1;
    M2C_FIELD(arg0, f32 *, 0xC) = v;
}

void fn_80317BF0(void *arg0) {
    f32 var_f0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) == 1) {
        var_f0 = M2C_FIELD(arg0, f32 *, 4);
    } else {
        var_f0 = M2C_FIELD(arg0, f32 *, 8);
    }
    M2C_FIELD(arg0, f32 *, 0xC) = var_f0;
}

void fn_80317C10(void *arg0) {

 f32 limit, value;
 if (M2C_FIELD(arg0, s32 *, 0x14) != 1) return;
switch (M2C_FIELD(arg0, s32 *, 0x18)) { case 0: {
limit = M2C_FIELD(arg0, f32 *, 4) - lbl_803D8048[0]; value = M2C_FIELD(arg0, f32 *, 12) + M2C_FIELD(arg0, f32 *, 16); M2C_FIELD(arg0, f32 *, 12) = value; if(value >= limit) { M2C_FIELD(arg0, f32 *, 12) = limit; M2C_FIELD(arg0, s32 *, 0x14) = 0; }
}
break; case 1: {
value = M2C_FIELD(arg0, f32 *, 12) - M2C_FIELD(arg0, f32 *, 16); M2C_FIELD(arg0, f32 *, 12) = value; if(value <= M2C_FIELD(arg0, f32 *, 8)) { M2C_FIELD(arg0, f32 *, 12) = M2C_FIELD(arg0, f32 *, 8); M2C_FIELD(arg0, s32 *, 0x14) = 0; }
}
break; case 2: {
value = M2C_FIELD(arg0, f32 *, 12) + M2C_FIELD(arg0, f32 *, 16); M2C_FIELD(arg0, f32 *, 12) = value; if(value >= M2C_FIELD(arg0, f32 *, 4)) M2C_FIELD(arg0, f32 *, 12) = value - (M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg0, f32 *, 8));
}
break; case 3: {
if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
limit = M2C_FIELD(arg0, f32 *, 4) - lbl_803D8048[0]; value = M2C_FIELD(arg0, f32 *, 12) + M2C_FIELD(arg0, f32 *, 16); M2C_FIELD(arg0, f32 *, 12) = value; if(value >= limit) { M2C_FIELD(arg0, f32 *, 12) = limit; M2C_FIELD(arg0, u8 *, 0x1C) = 1; }
} else {
value = M2C_FIELD(arg0, f32 *, 12) - M2C_FIELD(arg0, f32 *, 16); M2C_FIELD(arg0, f32 *, 12) = value; if(value <= M2C_FIELD(arg0, f32 *, 8)) { M2C_FIELD(arg0, f32 *, 12) = M2C_FIELD(arg0, f32 *, 8); M2C_FIELD(arg0, u8 *, 0x1C) = 0; }
}
}
}
}

/* The SDK's faser (GQR2), as in the SS decomp's OSFh

/* .data: RTTI and virtual tables */

extern char lbl_804228B0[28];  /* 0x804228B0 */
extern void *lbl_804228D0[2];  /* 0x804228D0 size 0x8 */
extern void *lbl_804228D8[4];  /* 0x804228D8 size 0x10 */
  /* 0x804228E8 */
  /* 0x80422908 size 0x10 */
  /* 0x80422918 size 0x8 */
extern void *lbl_80422920[26];  /* 0x80422920 size 0x68 */
  /* 0x80422988 */
  /* 0x804229A8 size 0x18 */
  /* 0x804229C0 size 0x8 */
extern void *lbl_804229C8[25];  /* 0x804229C8 size 0x64 */
  /* 0x80422A2C */
  /* 0x80422A4C size 0x14 */
  /* 0x80422A60 size 0x8 */
extern void *lbl_80422A68[16];  /* 0x80422A68 size 0x40 */
  /* 0x80422AA8 */
  /* 0x80422AC4 size 0xC */
  /* 0x80422AD0 size 0x8 */
extern void *lbl_80422AD8[24];  /* 0x80422AD8 size 0x60 */
  /* 0x80422B38 */
  /* 0x80422B54 size 0xC */
  /* 0x80422B60 size 0x8 */
  /* 0x80422B68 */
  /* 0x80422B88 size 0x8 */

/* the RTTI of homebutton::FrameController (.data): its name and type record (the class's vtable is not referenced,
   the linker dropped it; GroupAnmController's base list refers to this record) */
char lbl_804228B0[28] = "homebutton::FrameController";
void *lbl_804228D0[2] = {
    &lbl_804228B0, 0
};
