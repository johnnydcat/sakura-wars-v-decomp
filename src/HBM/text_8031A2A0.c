/* Functions from 0x8031A2A0 to 0x8031ABBC, a part of text_8031A2A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8031A510: first parameter of fn_8031A510 */
#define S8031A510_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x4]; \
    s32 f58; \
    u8 p5C[0x5C]; \
    s32 fB8; \
    u8 pBC[0x4]; \
    s32 fC0; \
    u8 pC4[0x5C]; \
    s32 f120; \
    u8 p124[0x4]; \
    s32 f128; \
    u8 p12C[0x5C]; \
    s32 f188; \
    u8 p18C[0x4]; \
    s32 f190;
typedef struct S8031A510 { S8031A510_MEMBERS } S8031A510;
/* S8031A6B0: first parameter of fn_8031A6B0 */
#define S8031A6B0_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x4]; \
    s32 f58;
typedef struct S8031A6B0 { S8031A6B0_MEMBERS } S8031A6B0;
/* S8031AA20: first parameter of fn_8031AA20 */
#define S8031AA20_MEMBERS \
    u8 p0[0x1EC]; \
    u8 f1EC;
typedef struct S8031AA20 { S8031AA20_MEMBERS } S8031AA20;
/* S8031AAB0: first parameter of fn_8031AAB0 */
#define S8031AAB0_MEMBERS \
    u8 p0[0x1EC]; \
    u8 f1EC;
typedef struct S8031AAB0 { S8031AAB0_MEMBERS } S8031AAB0;
/* Obj80422B90: vtable lbl_80422B90 (HBM/text_8031A2A0.c); ctor/dtor fn_8031A540, fn_8031A600 */
#define Obj80422B90_MEMBERS \
    u8 p0[0x1EC]; \
    u8 f1EC; \
    u8 p1ED[0x3]; \
    void *f1F0;
typedef struct Obj80422B90 { Obj80422B90_MEMBERS } Obj80422B90;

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

void * fn_8031A600(void *arg0, s32 arg1);
extern void *lbl_80422B90[];
extern void *lbl_80422BB8[];
extern char lbl_80422B9C[];
void *lbl_804E7348[2]; /* homebutton::RemoteSpk::spInstance */
void *lbl_80422B90[0x3] = { (void *)((u8 *)lbl_80422BB8), (void *)0x00000000, (void *)fn_8031A600 };
char lbl_80422B9C[] = "homebutton::RemoteSpk";
void *lbl_80422BB8[0x2] = { (void *)&lbl_80422B9C, (void *)0x00000000 };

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

s32 ARCGetStartAddrInMem(void *arg0);
s32 ARCGetLength(void *arg0);
s32 ARCClose(void *arg0);

void fn_8031A2A0(void){
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 fn_802C3C40(s32);s32 fn_802C5460(s32);
 M2C_UNK fn_802BF754(void*,s32,s16*,s32,void*);
 M2C_UNK fn_802C54F0(s32,void*,s32);
 extern void *lbl_804E7348[];
 s16 pcm[40];u8 encoded[20];u8 *state; s32 channel,level; s16 *src,*dst;u32 count; s32 volume; u32 samples; s32 i;
 state=lbl_804E7348[0];
 if(state){
 for(channel=0;channel<4;channel++,state+=0x68){
 if(M2C_FIELD(state,void**,0x50) && fn_802C3C40(channel)){
 level=OSDisableInterrupts();
 if(fn_802C5460(channel)){
 dst=pcm;volume=M2C_FIELD(state,s8*,0x5D);
 samples=M2C_FIELD(state,u32*,0x54)>>1;
 src=M2C_FIELD(state,s16**,0x50);
 count=samples>40?40:samples;
 for(i=0;i<count;i++)*dst++=(*src++*volume)/10;
 if(samples<=40){count=40-samples;for(i=0;i<count;i++)*dst++=0;}
 fn_802BF754(state+0x30,M2C_FIELD(state,u8*,0x5C)==0,pcm,40,encoded);
 fn_802C54F0(channel,encoded,20);
 M2C_FIELD(state,u8*,0x5C)=0;M2C_FIELD(state,u8*,0x5E)=0;
 M2C_FIELD(state,u8**,0x50)+=0x50;
 if((M2C_FIELD(state,s32*,0x54)-=0x50)<=0){
 M2C_FIELD(state,s32*,0x58)=-1;M2C_FIELD(state,void**,0x50)=NULL;
 }
 }else{
 M2C_FIELD(state,u8*,0x5E)++;
 if((s8)M2C_FIELD(state,u8*,0x5E)>60)M2C_FIELD(state,void**,0x50)=NULL;
 }
 OSRestoreInterrupts(level);
 }
 }
 }
}

void fn_8031A510(S8031A510 *arg0) {
    arg0->f50 = 0;
    arg0->f58 = -1;
    arg0->fB8 = 0;
    arg0->fC0 = -1;
    arg0->f120 = 0;
    arg0->f128 = -1;
    arg0->f188 = 0;
    arg0->f190 = -1;
}

void *fn_8031A540(void *arg0, s32 arg1) {
    M2C_UNK OSCreateAlarm(void *);
    s32 ARCInitHandle(s32, void *);
    
    extern void *lbl_804E7348[];
    u8 *p;
    s32 i;

    ((Obj80422B90 *)arg0)->f1F0 = ((u8 *)lbl_80422B90);
    lbl_804E7348[0] = arg0;
    if (arg1 != 0) {
        ((Obj80422B90 *)arg0)->f1EC = ARCInitHandle(arg1, (u8 *) arg0 + 0x1D0) != 0;
    } else {
        ((Obj80422B90 *)arg0)->f1EC = 0;
    }
    OSCreateAlarm((u8 *) arg0 + 0x1A0);
    p = arg0;
    for (i = 0; i < 4; i++) {
        OSCreateAlarm(p);
        M2C_FIELD(p, s32 *, 0x50) = 0;
        M2C_FIELD(p, s32 *, 0x58) = -1;
        M2C_FIELD(p, u8 *, 0x5C) = 1;
        M2C_FIELD(p, u8 *, 0x62) = 1;
        p += 0x68;
    }
    return arg0;
}

void *fn_8031A600(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK OSCancelAlarm(void *);
    
    extern void *lbl_804E7348[];
    u8 *p;
    s32 i;

    if (arg0 != NULL) {
        ((Obj80422B90 *)arg0)->f1F0 = ((u8 *)lbl_80422B90);
        lbl_804E7348[0] = NULL;
        ((Obj80422B90 *)arg0)->f1EC = 0;
        OSCancelAlarm((u8 *) arg0 + 0x1A0);
        p = arg0;
        for (i = 0; i < 4; i++) {
            OSCancelAlarm(p);
            p += 0x68;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8031A6B0(u8 *arg0) {
    M2C_UNK OSCreateAlarm(void *);
    u64 OSGetTime();
    M2C_UNK OSSetPeriodicAlarm(void *, u64, u64, void *);
    void fn_8031A2A0();
    s32 i;

    if (arg0[0x1EC] != 0) {
        OSCreateAlarm(arg0 + 0x1A0);
        OSSetPeriodicAlarm(arg0 + 0x1A0, OSGetTime(), (*(u32 *) 0x800000F8 / 4 / 125000 * 6666667) / 8000, fn_8031A2A0);
        for (i = 0; i < 4; i++) {
            OSCreateAlarm(arg0);
            ((S8031A6B0 *)arg0)->f50 = 0;
            ((S8031A6B0 *)arg0)->f58 = -1;
            arg0[0x5C] = 1;
            arg0[0x62] = 1;
            arg0 += 0x68;
        }
    }
}

void fn_8031A790(void *arg0) {
    M2C_UNK OSCancelAlarm(void *);
    s32 i;

    OSCancelAlarm((u8 *)arg0 + 0x1A0);
    for (i = 0; i < 4; i++) {
        OSCancelAlarm(arg0);
        arg0 = (u8 *)arg0 + 0x68;
    }
}

void fn_8031A7F0(void) {
    s32 OSGetAlarmUserData(void);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    void fn_8031A820(s32, s32);

    fn_802C3C90(OSGetAlarmUserData(), 1, (M2C_UNK) fn_8031A820);
}

void fn_8031A820(s32 arg0, s32 arg1);
void fn_8031A820(s32 arg0, s32 arg1) {
    extern void *lbl_804E7348[];
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    extern u8 fn_8031A930[];
    M2C_UNK OSCancelAlarm(void *);
    void OSSetAlarmUserData(void *, s32);
    void OSSetAlarm(void *, s64, void (*)(void *, void *));
    u8 *base = lbl_804E7348[0];
    u8 *p;

    if (base != NULL) {
        switch (arg1) {
        case 0:
            base[arg0 * 0x68 + 0x5C] = 1;
            fn_802C3C90(arg0, 4, (M2C_UNK) fn_8031A930);
            break;
        case -3:
            base[arg0 * 0x68 + 0x62] = 0;
            break;
        case -2:
            p = base + arg0 * 0x68;
            OSSetAlarmUserData(p, arg0);
            OSCancelAlarm(p);
            OSSetAlarm(p, (*(u32 *) 0x800000F8 / 4 / 1000) * 50, (void (*)(void *, void *)) fn_8031A7F0);
            break;
        }
    }
}

void fn_8031A900(void) {
    s32 OSGetAlarmUserData(void);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    extern u8 fn_8031A930[];

    fn_802C3C90(OSGetAlarmUserData(), 4, (M2C_UNK) fn_8031A930);
}

void fn_8031A930(s32 arg0, s32 arg1);
void fn_8031A930(s32 arg0, s32 arg1) {
    void OSSetAlarm(void *, s64, void (*)(void *, void *));
    M2C_UNK OSCancelAlarm(void *);
    void OSSetAlarmUserData(void *, s32);
    void fn_8031A900();
    extern void *lbl_804E7348[];
    u8 *p;

    if (lbl_804E7348[0] != NULL) {
        switch (arg1) {
        case 0:
            M2C_FIELD((u8 *) lbl_804E7348[0] + arg0 * 0x68, u8 *, 0x62) = 1;
            break;
        case -3:
            M2C_FIELD((u8 *) lbl_804E7348[0] + arg0 * 0x68, u8 *, 0x62) = 0;
            break;
        case -1:
            M2C_FIELD((u8 *) lbl_804E7348[0] + arg0 * 0x68, u8 *, 0x62) = 0;
            break;
        case -2:
            p = (u8 *) lbl_804E7348[0] + arg0 * 0x68;
            OSSetAlarmUserData(p, arg0);
            OSCancelAlarm(p);
            OSSetAlarm(p, (*(u32 *) 0x800000F8 / 4 / 1000) * 50, fn_8031A900);
            break;
        }
    }
}

void fn_8031AA20(S8031AA20 *arg0, s32 arg1) {
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    void fn_8031A820(s32, s32);
    void *ch;

    if (arg0->f1EC != 0) {
        fn_802C3C90(arg1, 1, (M2C_UNK) fn_8031A820);
        ch = (u8 *) arg0 + arg1 * 0x68;
        M2C_FIELD(ch, s32 *, 0x30) = 0;
        M2C_FIELD(ch, s32 *, 0x34) = 0;
        M2C_FIELD(ch, s32 *, 0x38) = 0;
        M2C_FIELD(ch, s32 *, 0x3C) = 0;
        M2C_FIELD(ch, s32 *, 0x40) = 0;
        M2C_FIELD(ch, s32 *, 0x44) = 0;
        M2C_FIELD(ch, s32 *, 0x48) = 0;
        M2C_FIELD(ch, s32 *, 0x4C) = 0;
        M2C_FIELD(ch, u8 *, 0x5C) = 1;
        M2C_FIELD(ch, u8 *, 0x62) = 0;
    }
}

void fn_8031AAB0(S8031AAB0 *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK ARCFastOpen(void *, s32, void *);
    u8 sp8[0x10];
    s32 addr;
    s32 len;
    void *ch;

    if (arg0->f1EC != 0) {
        ARCFastOpen((u8 *) arg0 + 0x1D0, arg2, sp8);
        addr = ARCGetStartAddrInMem(sp8);
        len = ARCGetLength(sp8);
        ARCClose(sp8);
        ch = (u8 *) arg0 + arg1 * 0x68;
        M2C_FIELD(ch, u8 *, 0x5E) = 0;
        M2C_FIELD(ch, s32 *, 0x58) = arg2;
        M2C_FIELD(ch, s32 *, 0x54) = len;
        M2C_FIELD(ch, s8 *, 0x5D) = arg3;
        M2C_FIELD(ch, s32 *, 0x50) = addr;
    }
}

s32 fn_8031AB50(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x68)), s32 *, 0x50) != 0;
}

int fn_8031AB70(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = arg0 + arg1 * 0x68;

    if (M2C_FIELD(p, s32 *, 0x50) != 0 && arg2 == M2C_FIELD(p, s32 *, 0x58)) {
        return 1;
    }
    return 0;
}

s32 fn_8031ABA0(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x68)), u8 *, 0x62) != 0;
}

M2C_UNK OSCancelAlarm(void *);
void OSSetAlarmUserData(void *, s32);
void OSSetAlarm(void *, s64, void (*)(void *, void *));

