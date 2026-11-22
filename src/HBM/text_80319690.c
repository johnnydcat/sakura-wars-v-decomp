/* Functions from 0x80319690 to 0x8031A2A0, a part of text_80317BB0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S80319920: first parameter of fn_80319920 */
#define S80319920_MEMBERS \
    s32 f0; \
    f32 f4; \
    u8 p8[0x14]; \
    u8 f1C; \
    u8 p1D[0x3]; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x18]; \
    u8 f40; \
    u8 f41; \
    u8 p42[0x2]; \
    u8 f44;
typedef struct S80319920 { S80319920_MEMBERS } S80319920;
/* S803199E0: first parameter of fn_803199E0 */
#define S803199E0_MEMBERS \
    s32 f0;
typedef struct S803199E0 { S803199E0_MEMBERS } S803199E0;
/* S80319A60: first parameter of fn_80319A60 */
#define S80319A60_MEMBERS \
    s32 f0; \
    u8 p4[0x20]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x14]; \
    u8 f40; \
    u8 p41[0x3]; \
    u8 f44;
typedef struct S80319A60 { S80319A60_MEMBERS } S80319A60;
/* S80319B00: first parameter of fn_80319B00 */
#define S80319B00_MEMBERS \
    s32 f0; \
    u8 p4[0x20]; \
    s32 f24; \
    s32 f28;
typedef struct S80319B00 { S80319B00_MEMBERS } S80319B00;
/* S80319B80: first parameter of fn_80319B80 */
#define S80319B80_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct S80319B80 { S80319B80_MEMBERS } S80319B80;
/* S80319D10: first parameter of fn_80319D10 */
#define S80319D10_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct S80319D10 { S80319D10_MEMBERS } S80319D10;
/* S80319D30: first parameter of fn_80319D30 */
#define S80319D30_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC;
typedef struct S80319D30 { S80319D30_MEMBERS } S80319D30;
/* S80319D70: first parameter of fn_80319D70 */
#define S80319D70_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
typedef struct S80319D70 { S80319D70_MEMBERS } S80319D70;
/* S80319D80: first parameter of fn_80319D80 */
#define S80319D80_MEMBERS \
    s32 f0; \
    f32 f4; \
    u8 p8[0x18]; \
    void *f20; \
    u8 p24[0xC]; \
    u64 f30; \
    u8 p38[0x9]; \
    u8 f41; \
    u8 f42; \
    s8 f43;
typedef struct S80319D80 { S80319D80_MEMBERS } S80319D80;
/* S80319E80: first parameter of fn_80319E80 */
#define S80319E80_MEMBERS \
    u8 p0[0x42]; \
    s8 f42; \
    s8 f43;
typedef struct S80319E80 { S80319E80_MEMBERS } S80319E80;
/* S80319E90: first parameter of fn_80319E90 */
#define S80319E90_MEMBERS \
    s32 f0; \
    u8 p4[0x1C]; \
    s32 f20; \
    u8 p24[0x10]; \
    u32 f34; \
    u64 f38; \
    u8 p40[0x1]; \
    u8 f41; \
    u8 f42; \
    u8 f43;
typedef struct S80319E90 { S80319E90_MEMBERS } S80319E90;
/* S8031A0F0: first parameter of fn_8031A0F0 */
#define S8031A0F0_MEMBERS \
    s32 f0; \
    u8 p4[0x18]; \
    u8 f1C; \
    u8 p1D[0x3]; \
    s32 f20; \
    u8 p24[0x20]; \
    u8 f44;
typedef struct S8031A0F0 { S8031A0F0_MEMBERS } S8031A0F0;
/* S8031A160: first parameter of fn_8031A160 */
#define S8031A160_MEMBERS \
    s32 f0; \
    u8 p4[0x18]; \
    u8 f1C;
typedef struct S8031A160 { S8031A160_MEMBERS } S8031A160;
/* S8031A190: first parameter of fn_8031A190 */
#define S8031A190_MEMBERS \
    s32 f0; \
    u8 p4[0x18]; \
    u8 f1C; \
    u8 p1D[0x3]; \
    s32 f20;
typedef struct S8031A190 { S8031A190_MEMBERS } S8031A190;
/* This file's .bss from 0x804E71B0: per-channel flags, two sets of four alarms, and the speaker handles. The game
   is C++, where mwcc lays .bss out in declaration order. */
#pragma cplusplus on
u8 lbl_804E71B0[8];
u8 lbl_804E71B8[0xC0];
u8 lbl_804E7278[0xC0];
void *lbl_804E7338[4];
#pragma cplusplus reset

int fn_8031AB70(s32,s32,s32);
extern u8 lbl_80422AD8[];
extern u8 lbl_80422920[];
extern u8 lbl_804E73C8[];
extern u8 lbl_804E73D8[];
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
#pragma cplusplus reset

u8 fn_802C1A60(s32 chan);

void fn_802C7410(s32 arg0);

void fn_80319690(s32 arg0,s32 arg1) {
 M2C_UNK fn_802C2F60(s32,s32);
 M2C_UNK fn_802C3C90(s32,s32,s32);
 void fn_803197A0(s32,s32);
 void (*callback)(s32,s32);
 s32 channel=arg0;
 s32 status=arg1;
 switch(status) {
 case 0:
 if((u8)M2C_FIELD(((u32*)lbl_804E7338)[channel],s8*,0x40)==0) {
 fn_802C2F60(channel,(s32)fn_803197A0);
 M2C_FIELD(((u32*)lbl_804E7338)[channel],s8*,0x40)=1;
 }
 fn_802C3C90(channel,0,0);
 break;
 case -1:
 fn_802C2F60(channel,M2C_FIELD(((u32*)lbl_804E7338)[channel],s32*,0x28));
 M2C_FIELD(((u32*)lbl_804E7338)[channel],s8*,0x40)=0;
 M2C_FIELD(((u32*)lbl_804E7338)[channel],s8*,0x42)=0;
 M2C_FIELD(((u32*)lbl_804E7338)[channel],s8*,0x43)=0;
 break;
 }
 callback=M2C_FIELD(((u32*)lbl_804E7338)[channel],void(**)(s32,s32),0x24);
 if(callback && callback!=fn_80319690) callback(channel,status);
}

void fn_803197A0(s32 arg0,s32 arg1);
void fn_803197A0(s32 arg0,s32 arg1) {
 s32 fn_802C3C40(s32);
 M2C_UNK fn_802C3C90(s32,s32,s32);
 void OSSetAlarmUserData(void *,s32);
 M2C_UNK OSCancelAlarm(void *);
 void OSSetAlarm(void *,s64,void (*)(void *,void *));
 void fn_803198B0(void);
 void *obj;
 s32 channel;
 void *alarm;
 void (*callback)(s32,s32);
 if(arg1==0xFF) {
 obj=lbl_804E7338[arg0];
 channel=M2C_FIELD(obj,s32*,0);
 if(fn_802C3C40(channel)!=0) {
 fn_802C3C90(channel,2,0);
 alarm=lbl_804E7278+channel*0x30;
 OSSetAlarmUserData(alarm,channel);
 OSCancelAlarm(alarm);
 OSSetAlarm(alarm,(*(u32*)0x800000F8/4/1000)*1000,(void (*)(void *,void *))fn_803198B0);
 M2C_FIELD(obj,u8*,0x41)=1;
 }
 }
 callback=M2C_FIELD(lbl_804E7338[arg0],void (**)(s32,s32),0x28);
 if(callback!=NULL) callback(arg0,arg1);
}

void fn_803198B0(void);
void fn_803198B0(void) {
    s32 OSGetAlarmUserData(void);
    s32 fn_802C3C40(s32);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    void *obj;
    s32 handle;

    obj = lbl_804E7338[OSGetAlarmUserData()];
    handle = M2C_FIELD(obj, s32 *, 0);
    if (fn_802C3C40(handle) != 0) {
        fn_802C3C90(handle, 3, 0);
    }
    M2C_FIELD(obj, u8 *, 0x41) = 0;
}

void *fn_80319920(S80319920 *arg0, s32 arg1, s32 arg2)
{
  s32 *new_var;
  M2C_UNK OSCreateAlarm(void *);
  u8 *base = lbl_804E71B0;
  s32 offset;
  s32 index;
  u32 a;
  arg0->f0 = arg1;
  arg0->f1C = 0;
  arg0->f4 = 1.0f;
  arg0->f20 = arg2;
  arg0->f24 = 0;
  new_var = (s32 *) (((s8 *) arg0) + 0x28);
  *new_var = 0;
  arg0->f40 = 0;
  arg0->f41 = 0;
  arg0->f44 = 1;
  if (arg1 < 4)
  {
    offset = arg1 * 0x30;
    lbl_804E71B0[arg1] = 0;
    OSCreateAlarm(lbl_804E71B8 + offset);
    OSCreateAlarm(lbl_804E7278 + offset);
    lbl_804E7338[arg1] = arg0;
  }
  return arg0;
}

void *fn_803199E0(S803199E0 *arg0, s32 arg1) {
    M2C_UNK OSCancelAlarm(void *);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        OSCancelAlarm(lbl_804E71B8 + arg0->f0 * 0x30);
        OSCancelAlarm(lbl_804E7278 + arg0->f0 * 0x30);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80319A60(S80319A60 *arg0) {
    M2C_UNK fn_802C2ED0(s32, s32);
    M2C_UNK fn_802C2F60(s32, s32);
    M2C_UNK fn_802C2DB0(s32, void *);
    void fn_80319690(s32,s32);
    void fn_803197A0(s32, s32);
    s32 sp8[4];

    fn_802C7410(0);
    arg0->f24 = fn_802C2ED0(arg0->f0, (s32)fn_80319690);
    fn_802C7410(1);
    arg0->f28 = fn_802C2F60(arg0->f0, (s32)fn_803197A0);
    arg0->f44 = 1;
    switch (fn_802C2DB0(arg0->f0, sp8)) {
    case 0:
        arg0->f40 = 1;
        break;
    case -1:
        arg0->f40 = 0;
        break;
    }
}

void fn_80319B00(S80319B00 *arg0) {
    M2C_UNK fn_802C2ED0(s32, s32);
    M2C_UNK fn_802C2F60(s32, s32);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);

    fn_802C3C90(arg0->f0, 1, 0);
    fn_802C7410(0);
    fn_802C2ED0(arg0->f0, arg0->f24);
    fn_802C7410(1);
    arg0->f24 = 0;
    fn_802C2F60(arg0->f0, arg0->f28);
    arg0->f28 = 0;
}

void fn_80319B80(S80319B80 *arg0,void *arg1,s32 arg2) {
s32 a,b,c,buttons;void *p;void *q;
p=M2C_FIELD(arg1,void**,0);
if(p!=NULL) {
if(arg2!=0) {
if(M2C_FIELD(p,u8*,0x5C)==2 && M2C_FIELD(arg1,u32*,0xC)==2U) {
f32 y;f32 x;
x=M2C_FIELD(arg1,f32*,4);
y=M2C_FIELD(arg1,f32*,8);
M2C_FIELD(arg0,volatile f32*,8)=x;
M2C_FIELD(arg0,volatile f32*,12)=y;
} else {
arg0->f8=M2C_FIELD(p,f32*,0x20);
arg0->fC=M2C_FIELD(M2C_FIELD(arg1,void**,0),f32*,0x24);
}}
q=M2C_FIELD(arg1,void**,0);
arg0->f10=M2C_FIELD(q,s32*,4);
buttons=M2C_FIELD(q,s32*,0);arg0->f14=buttons;
arg0->f18=M2C_FIELD(q,s32*,8);
if(M2C_FIELD(q,u8*,0x5C)==2 && M2C_FIELD(arg1,u32*,12)==2U) {
a=M2C_FIELD(q,s32*,0x60);b=M2C_FIELD(q,s32*,0x64);c=M2C_FIELD(q,s32*,0x68);
if(a&0x10)arg0->f14=buttons|0x800;
if(b&0x10)arg0->f10|=0x800;
if(c&0x10)arg0->f18|=0x800;
if(a&1024)arg0->f14|=16;
if(b&1024)arg0->f10|=16;
if(c&1024)arg0->f18|=16;
if(a&4096)arg0->f14|=4096;
if(b&4096)arg0->f10|=4096;
if(c&4096)arg0->f18|=4096;
if(a&2048)arg0->f14|=32768;
if(b&2048)arg0->f10|=32768;
if(c&2048)arg0->f18|=32768;
}
}
}

void fn_80319D10(S80319D10 *arg0) {
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
}

void fn_80319D30(S80319D30 *arg0) {

    arg0->f8 = -10000.0f;
    arg0->fC = -15000.0f;
}

void fn_80319D50(void *arg0) {
    void fn_8031AA20(void *, s32);
    fn_8031AA20(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, s32 *, 0));
}

void fn_80319D60(void *arg0) {

}

void fn_80319D70(S80319D70 *arg0, f32 farg0) {
    arg0->f4 = farg0;
}

void fn_80319D80(S80319D80 *arg0, s32 arg1) {
    u64 OSGetTime();
    s32 fn_802C3C40(s32);
    void fn_8031AAB0(void *, s32, s32, s8);
    f32 val;

    if (arg0->f41 == 0) {
        val = arg0->f4;
        fn_8031AAB0(arg0->f20, arg0->f0, arg1, (s8) (10.0f * val));
        if (fn_802C3C40(arg0->f0) != 0) {
            if (arg0->f42 == 0) {
                arg0->f30 = OSGetTime();
            }
            arg0->f42 = 1;
            arg0->f43 = 0;
        }
    }
}

s32 fn_80319E20(Obj80422920 *arg0, s32 arg1) {
    s32 fn_8031AB50(s32, s32);

    if (fn_8031AB50(arg0->f20, M2C_FIELD(arg0, s32 *, 0)) == 0) {
        return 0;
    }
    return fn_8031AB70(arg0->f20, M2C_FIELD(arg0, s32 *, 0), arg1);
}

void fn_80319E80(S80319E80 *arg0) {
    arg0->f42 = 0;
    arg0->f43 = 0;
}

void fn_80319E90(S80319E90 *arg0) {
extern u8 lbl_804E7278[];
s32 fn_8031AB50(s32, s32);
u64 OSGetTime();
u8 fn_802C1A60(s32);
s32 fn_802C3C40(s32);
M2C_UNK fn_802C3C90(s32,s32,s32);
void OSSetAlarmUserData(void *,s32);
M2C_UNK OSCancelAlarm(void *);
void OSSetAlarm(void *,s64,void (*)(void *,void *));
void fn_803198B0(void);
s32 channel;
s32 channel2;
void *alarm;
channel = arg0->f0;
if (fn_8031AB50(arg0->f20, channel) == 0) {
if (arg0->f42) {
if (!arg0->f43) {
arg0->f38 = OSGetTime();
arg0->f43 = 1;
} else if (((u32)OSGetTime() - M2C_FIELD(arg0, u32 *, 0x3c)) / (*(u32*)0x800000F8/4/1000) >= 1000) {
arg0->f42 = 0;
arg0->f43 = 0;
}
}
} else if (arg0->f42 && (arg0->f43 = 0, ((u32)OSGetTime() - arg0->f34) / (*(u32*)0x800000F8/4/1000) >= 480000)) {
channel = arg0->f0;
arg0->f42 = 0;
arg0->f43 = 0;
if (fn_802C3C40(channel) != 0) {
fn_802C3C90(channel, 2, 0);
alarm = lbl_804E7278 + channel * 0x30;
OSSetAlarmUserData(alarm, channel);
OSCancelAlarm(alarm);
OSSetAlarm(alarm, (*(u32*)0x800000F8/4/1000)*1000, (void (*)(void *,void *))fn_803198B0);
arg0->f41 = 1;
}
} else if (!arg0->f41 && fn_802C1A60(channel) <= 0x55) {
channel2 = arg0->f0;
if (fn_802C3C40(channel2) != 0) {
fn_802C3C90(channel2, 2, 0);
alarm = lbl_804E7278 + channel2 * 0x30;
OSSetAlarmUserData(alarm, channel2);
OSCancelAlarm(alarm);
OSSetAlarm(alarm, (*(u32*)0x800000F8/4/1000)*1000, (void (*)(void *,void *))fn_803198B0);
arg0->f41 = 1;
}
}
}

s32 fn_8031A0D0(Obj80422920 *arg0) {
    M2C_UNK fn_8031ABA0(s32, s32);
    return fn_8031ABA0(arg0->f20, M2C_FIELD(arg0, s32 *, 0));
}

void fn_8031A0E0(void) {

}

void fn_8031A0F0(S8031A0F0 *arg0) {
    M2C_UNK fn_802C3350(s32, s32);
    s32 fn_8031AB50(s32, s32);

    if (arg0->f0 < 4 && arg0->f44 != 0 &&
        fn_8031AB50(arg0->f20, arg0->f0) == 0) {
        arg0->f1C = 1;
        fn_802C3350(arg0->f0, 1);
    }
}

void fn_8031A160(S8031A160 *arg0) {
    M2C_UNK fn_802C3350(s32, s32);

    if (arg0->f0 < 4 && arg0->f1C != 0) {
        arg0->f1C = 0;
        fn_802C3350(arg0->f0, 0);
    }
}

s32 fn_8031A190(S8031A190 *arg0, s32 arg1) {
    s32 fn_802C3130(s32, s32, void *);
    s32 fn_8031AB50(s32, s32);
    void fn_8031A220(s32, s32);
    s32 chan;

    chan = arg0->f0;
    if (chan >= 4) {
        return -2;
    }
    if (fn_8031AB50(arg0->f20, chan) != 0 || arg0->f1C != 0) {
        return -2;
    }
    return fn_802C3130(arg0->f0, arg1, fn_8031A220);
}

void fn_8031A220(s32 arg0, s32 arg1);
void fn_8031A220(s32 arg0, s32 arg1) {
    if (arg1 == 0 && arg0 < 4) {
        lbl_804E71B0[arg0] = 1;
    }
}

s32 fn_8031A250(s32 *arg0) {
    s32 chan;

    chan = *arg0;
    if (chan >= 4) {
        return 0;
    }
    return lbl_804E71B0[chan];
}

void fn_8031A280(s32 *arg0) {
    s32 chan;

    chan = *arg0;
    if (chan < 4) {
        lbl_804E71B0[chan] = 0;
    }
}

void fn_8031AA20(void *arg0, s32 arg1);

void fn_8031AAB0(void *arg0, s32 arg1, s32 arg2, s8 arg3);

s32 fn_8031AB50(s32 arg0, s32 arg1);

s32 fn_8031ABA0(s32 arg0, s32 arg1);

M2C_UNK OSCancelAlarm(void *);
void OSSetAlarmUserData(void *, s32);
void OSSetAlarm(void *, s64, void (*)(void *, void *));

/* The SDK's fast float-to-u8 cast through the paired-single quantiser (GQR2), as in the SS decomp's OSFastCast.h (CC0). */

