/* Functions from 0x80317BB0 to 0x8031C14C, a part of text_80317BB0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern u8 lbl_804E71B0[];
void fn_80317BF0(void *);
typedef struct HBMVoiceWork {
    u8 buf[8];
    f32 xy[2];
    s32 sx, sy;
    f32 m[4];
    f32 vpos[3];
    f32 col[3];
    f32 col2[3];
    f32 pos[3];
} HBMVoiceWork;
int fn_8031AB70(s32,s32,s32);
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
#pragma cplusplus reset
#pragma cplusplus on
struct HBMControl {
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
virtual HBMControl *FindControl(void *);
virtual void SetEnabled(s32);
};
#pragma cplusplus reset

#pragma push
#pragma sdata_threshold 0
extern const f32 lbl_803D8424[];
#pragma pop
#pragma cplusplus on
struct HBMRelease {
    virtual void s0(); virtual void s1(); virtual void s2(s32); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(s32);
};
struct HBMRelease2 {
    virtual void s0(s32); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(s32); virtual void s6(); virtual void s7();
};
struct HBMBase1F0 { u8 pad[0x1F0]; };
struct HBMRelease3 : HBMBase1F0 { virtual void s0(s32); virtual void s1(); };
#pragma cplusplus reset
typedef struct HBMPaneVisibility { u8 other : 7; u8 visible : 1; } HBMPaneVisibility;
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
typedef struct HBMVoice { u8 pad[0x2E1C]; u8 active; u8 pad2[3]; struct HBMVoice *next,*prev; s32 type; } HBMVoice;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void HBMVoiceClear8031B150(HBMVoice *v, u8 *hi, HBMVoice *third) {
    u32 zero = 0;
    v[0].active=(u8)zero; v[0].next=(HBMVoice*)zero; v[0].prev=(HBMVoice*)zero;
    v[1].active=(u8)zero; v[1].next=(HBMVoice*)zero; v[1].prev=(HBMVoice*)zero;
    third[0].active=(u8)zero; third[0].next=(HBMVoice*)zero; third[0].prev=(HBMVoice*)zero;
    M2C_FIELD(hi,u8*,-0x4760)=zero; M2C_FIELD(hi,u32*,-0x475C)=zero; M2C_FIELD(hi,u32*,-0x4758)=zero;
    M2C_FIELD(hi,u8*,-0x1934)=zero; M2C_FIELD(hi,u32*,-0x1930)=zero; M2C_FIELD(hi,u32*,-0x192C)=zero;
    M2C_FIELD(hi,u8*,0x14F8)=zero; M2C_FIELD(hi,u32*,0x14FC)=zero; M2C_FIELD(hi,u32*,0x1500)=zero;
    M2C_FIELD(hi,u8*,0x4324)=zero; M2C_FIELD(hi,u32*,0x4328)=zero; M2C_FIELD(hi,u32*,0x432C)=zero;
    M2C_FIELD(hi,u32*,0x46B4)=zero; M2C_FIELD(hi,u32*,0x46B8)=zero;
    M2C_FIELD(hi,void**,0x46B0)=hi+0x4700;
    M2C_FIELD(hi,u32*,0x4334)=zero; M2C_FIELD(hi,u32*,0x4338)=zero; M2C_FIELD(hi,u32*,0x433C)=zero; M2C_FIELD(hi,u32*,0x4340)=zero; M2C_FIELD(hi,u32*,0x4348)=zero;
}
#pragma pop
static inline f32 U16ToFloat8031(u16 value, const f64 *bias) {
    union { f64 d; struct { u32 hi, lo; } w; } convert;
    convert.w.lo = value;
    convert.w.hi = 0x43300000;
    return (f32)(convert.d - *bias);
}
typedef struct HBMPointerPosition { f32 x, y; } HBMPointerPosition;
static inline void SetHBMPointerPosition(HBMPointerPosition *p, f32 y, f32 x) { p->y=y; p->x=x; }

extern f32 lbl_803D83A0[6];
extern f32 lbl_803D83D8[12];
typedef union HBMColor { u32 word; struct { u8 r,g,b,a; } c; } HBMColor;
typedef struct HBMChannelState {
    u8 active[8];
    u8 alarmsA[4][0x30];
    u8 alarmsB[4][0x30];
    void *objects[4];
} HBMChannelState;
#pragma cplusplus on
struct HBMDrawable {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
virtual void draw(void *);
};
extern "C" { static inline void DrawHBM(void *p,void *ctx) { ((HBMDrawable*)p)->draw(ctx); } }
#pragma cplusplus reset
extern const f32 lbl_803D80A8[];
static inline s32 FindHBMEntryCount(const s32 *tbl, s32 count, s32 id, s32 type) {
 s32 k;
 for(k=0;k<count;k++) { if(id==tbl[k*2] && tbl[k*2+1]==type) return k; }
 return -1;
}
void fn_8031B010(s32);
void fn_80319D70(void *, f32);
void fn_80319D80(void *, s32);
static inline void HBMNotify(void *arg0, s32 id) {
 s32 (*cb)(s32, s32) = M2C_FIELD(M2C_FIELD(arg0,void**,4),s32(**)(s32,s32),0x14);
 s32 r = 0;
 if (cb) r = cb(5, id);
 if (r == 0) fn_8031B010(id);
}
static inline void HBMNotifyT(void *arg0, s32 id) {
 s32 r;
 s32 (*cb)(s32, s32) = M2C_FIELD(M2C_FIELD(arg0,void**,4),s32(**)(s32,s32),0x14);
 r = 0;
 if (cb) r = cb(5, id);
 if (!r) fn_8031B010(id);
}
static inline void HBMSetVolumeAll(void *arg0) {
 s32 i;
 u8 *p = (u8*)arg0;
 for (i = 0; i < 4; i++, p += 4) {
  fn_80319D70(M2C_FIELD(p,void**,0x2AC), (f32)M2C_FIELD(arg0,s32*,0x84) / lbl_803D80A8[0x30C/4]);
  fn_80319D80(M2C_FIELD(p,void**,0x2AC), 1);
 }
}
static inline s32 HBMTransitionDone(void *object) {
 s32 state=M2C_FIELD(object,s32 *,0x45c);
 if(state==1 && M2C_FIELD(object,s32 *,0x454)==M2C_FIELD(object,s32 *,0x458)) return 1;
 if(state==2 && M2C_FIELD(object,s32 *,0x454)==0) return 1;
 return 0;
}
static inline void HBMStartAnimation(void *animation) {
 fn_80317BF0(animation);
 M2C_FIELD(animation,s32 *,0x14)=1;
}
static inline void *HBMPaneNameAt(void **names, s32 index) { return names[index]; }
static inline f32 HBMIntToFloat(s32 value, const f64 *bias) {
 union { f64 d; struct { u32 hi,lo; } w; } convert;
 convert.w.hi=0x43300000;
 convert.w.lo=(u32)value ^ 0x80000000;
 return (f32)(convert.d-*bias);
}
static inline f32 HBMScale201F0(f32 value,f32 scale) { return value*scale; }
static inline void HBMVolume22680(void *self,const f32 *pool) {
 s32 i; u8 *p=(u8*)self;
 for(i=0;i<4;i++,p+=4) {
  fn_80319D70(M2C_FIELD(p,void**,0x2AC),HBMIntToFloat(M2C_FIELD(self,s32*,0x84),(const f64*)((const u8*)pool+0x310))/pool[0x30C/4]);
  fn_80319D80(M2C_FIELD(p,void**,0x2AC),1);
 }
}
static inline void HBMSetVolumeAllPoolInt(void *arg0, const f32 *pool) {
 s32 i;
 u8 *p = (u8*)arg0;
 union { f64 d; struct { u32 hi, lo; } w; } convert;
 for (i = 0; i < 4; i++, p += 4) {
     convert.w.hi = 0x43300000;
     convert.w.lo = (u32)M2C_FIELD(arg0,s32*,0x84) ^ 0x80000000;
     ((void (*)(void *, f32))fn_80319D70)(M2C_FIELD(p,void**,0x2AC), (f32)(convert.d - *(const f64*)((const u8*)pool+0x310)) / pool[0x30C/4]);
     ((void (*)(void *, s32))fn_80319D80)(M2C_FIELD(p,void**,0x2AC), 1);
 }
}
static inline void HBMSetVolumeAllPoolBias(void *arg0, const f32 *pool) {
 s32 i;
 u8 *p = (u8*)arg0;
 const f64 *bias = (const f64*)((const u8*)pool+0x310);
 for (i = 0; i < 4; i++, p += 4) {
     union { f64 d; struct { u32 hi, lo; } w; } convert;
     convert.w.hi = 0x43300000;
     convert.w.lo = (u32)M2C_FIELD(arg0,s32*,0x84) ^ 0x80000000;
     ((void (*)(void *, f32))fn_80319D70)(M2C_FIELD(p,void**,0x2AC), (f32)(convert.d - *bias) / pool[0x30C/4]);
     ((void (*)(void *, s32))fn_80319D80)(M2C_FIELD(p,void**,0x2AC), 1);
 }
}
static inline void HBMSetVolumeAllPool(void *arg0, const f32 *pool) {
 s32 i;
 u8 *p = (u8*)arg0;
 for (i = 0; i < 4; i++, p += 4) {
     ((void (*)(void *, f32))fn_80319D70)(M2C_FIELD(p,void**,0x2AC), (f32)M2C_FIELD(arg0,s32*,0x84) / pool[0x30C/4]);
  ((void (*)(void *, s32))fn_80319D80)(M2C_FIELD(p,void**,0x2AC), 1);
 }
}
#pragma push
#pragma always_inline on
static inline s32 FindHBMEntry(const s32 *tbl, s32 id, s32 type) {
    s32 k;
    for (k = 0; k < 74; k++) {
        if (id == tbl[k * 2] && tbl[k * 2 + 1] == type) return k;
    }
    return -1;
}

#pragma pop
extern s32 lbl_80422EA0[28];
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

#pragma push
#pragma sdata_threshold 0
extern const f32 lbl_803D838C[5];
#pragma pop
typedef struct HBMFlags { u8 high : 2; u8 enabled : 1; u8 low : 5; } HBMFlags;
#pragma cplusplus on
struct HBMScale2 {
    f32 x, y;
    HBMScale2() {}
    HBMScale2(f32 a, f32 b) : x(a), y(b) {}
};
#pragma cplusplus reset
#pragma cplusplus on
struct ResNameList {
    u8 pad0[0xC];
    u16 num;
    u16 num2;
    u32 pad10;
    s32 nameOffs[1];
};
struct ResAccessor {
    virtual void s0();
    virtual void *GetResource(u32 type, const char *name, u32 *size);
};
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
static inline void WriteMTXPS4x3(const __vec2x32float__ *src, volatile __vec2x32float__ *dst) {
    __vec2x32float__ f, e, d, c, b, a;

    a = src[0];
    b = src[1];
    c = src[2];
    d = src[3];
    e = src[4];
    f = src[5];
    *dst = a;
    *dst = b;
    *dst = c;
    *dst = d;
    *dst = e;
    *dst = f;
}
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
struct HBMVContainer {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void *s13(void *, s32);
};
#pragma cplusplus reset
static inline s32 ChanGet8BC(void *p) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    s32 v = M2C_FIELD(p, s32 *, 0x8BC);

    OSRestoreInterrupts(level);
    return v;
}
static inline void *ListBegin(void *list) {
    return M2C_FIELD(list, void **, 0x10);
}
static inline void *ListEnd(void *list) {
    return (u8 *) list + 0x10;
}
typedef struct ErrorEntry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} ErrorEntry;
typedef struct ErrorInfo {
    u8 pad0[0x1C];
    ErrorEntry entries[5];
} ErrorInfo;
typedef struct NandState {
    u8 file[0x8C];
    u8 block[0xD4];
    struct {
        u8 pad_00[0x18];
        u32 index;
        u8 pad_1C[0x64];
    } bufs[2];
} NandState;
typedef struct ConnEntry {
    u8 state;
    u8 pad_01[0x17];
    struct ConnEntry *self;
    u8 pad_1C[6];
    u16 handle;
    u8 pad_24[0x3F0];
    void (*callback)(u16);
    u8 pad_418[0x5A];
    u16 status;
    u8 pad_474[4];
} ConnEntry;
typedef struct DSPTask {
    volatile u32 state;
    volatile u32 priority;
    volatile u32 flags;
    u8 pad_0C[0x2C];
    struct DSPTask *next;
    struct DSPTask *prev;
} DSPTask;
typedef struct FSTEntry {
    u32 flagsAndName;
    u32 position;
    u32 length;
} FSTEntry;
typedef struct {
    u32 reserved : 28;
    u32 second : 2;
    u32 first : 2;
} GXPairBits;
typedef struct DVDQueue {
    struct DVDQueue *next;
    struct DVDQueue *prev;
} DVDQueue;
typedef struct GXFifoSave {
    u8 fifo[0x80];
    u8 state[0x600];
    u8 cpuFifo[0x80];
} GXFifoSave;
static u8 lbl_804E6AA8[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];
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
struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset
typedef struct FKey {
    f32 key;
    u16 value;
} FKey;
typedef struct HBMHKey {
    f32 key;
    f32 value;
    f32 slope;
} HBMHKey;
extern const f32 lbl_803D8408[];

s32 fn_802B8B90(void *arg0, u32 arg1);
s32 IUSB_CloseLib(void);
void fn_802B99E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
#pragma push
#pragma use_lmw_stmw off
void fn_802B9A60(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw off
void fn_802B9B00(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_802BA150(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
s32 VISetPreRetraceCallback(s32 arg0);
s32 VISetPostRetraceCallback(s32 arg0);
void VIWaitForRetrace(void);
void VISetNextFrameBuffer(s32 arg0);
void VISetBlack(s32 arg0);
s32 VIGetRetraceCount(void);
u32 VIGetCurrentLine(void);
u32 VIGetTvFormat(void);
s32 VIGetScanMode(void);
u32 VIGetDTVStatus(void);
s32 fn_802BCB50(void);
s32 fn_802BCB70(void);
#pragma push
#pragma auto_inline off
void fn_802BCB80(s32 arg0);
#pragma pop
void __VISetYUVSEL(u8 arg0);
void __VISetFilter4EURGB60(u8 arg0);
void __VISetCGMS(void);
void __VISetWSS(void);
void __VISetClosedCaption(void);
void fn_802BE5A0(void);
void fn_802BE5B0(void);
void fn_802BE5D0(void);
void fn_802BE630(void);
void fn_802BE6C0(void);
void __VISetRGBModeImm(void);
void fn_802BF030(s32 arg0, s32 arg1);
void fn_802BF070(s32 arg0, s32 arg1);
void fn_802BF0C0(s32 arg0, s32 arg1);
void fn_802BF150(s32 arg0, s32 arg1);
s32 fn_802BF3F0(void);
s32 fn_802BF460(void);
s32 fn_802BF470(f64 *arg0, u32 arg1);
s32 fn_802BF600(u8 arg0);
s32 fn_802BFA30(void);
s32 fn_802BFA40(void);
s32 fn_802BFA50(void);
s32 fn_802BFA60(void);
s32 fn_802BFA70(void);
s32 fn_802BFA80(void);
void fn_802C0850(u32 arg0, void *arg1);
void fn_802C1490(s32 arg0, s32 arg1);
void fn_802C1990(void);
s32 fn_802C1A00(void);
s32 fn_802C1A10(void);
void fn_802C1A20(void);
void fn_802C1A30(void);
void fn_802C1A40(void);
void fn_802C1A50(void);
u8 fn_802C1A60(s32 chan);
u8 fn_802C1AB0(void);
void fn_802C2B90(s32 arg0, s32 arg1);
void fn_802C2CC0(s32 arg0, s32 arg1);
void fn_802C2CF0(s32 arg0);
void fn_802C3420(s32 arg0);
u8 fn_802C5290(void);
u8 fn_802C5700(void);
void fn_802C6C00(void);
#pragma push
#pragma auto_inline off
void fn_802C7410(s32 arg0);
#pragma pop
void fn_802CB6E0(void);
void fn_802CC980(s32 arg0, ...);
s32 fn_802CC9D0(void);
void fn_802CE0E0(s32 arg0, s32 arg1);
void fn_802CE760(s32 arg0, s32 arg1);
void fn_802CE9E0(s32 arg0, s32 arg1);
M2C_UNK fn_802CF090(s32 arg0);
void fn_802CF120(void);
void fn_802CF790(s32 arg0, s32 arg1);
void fn_802CF8C0(s32 arg0, s32 arg1);
M2C_UNK fn_802CFDA0(s32 arg0, s32 arg1);
M2C_UNK fn_802CFDF0(void);
M2C_UNK WUDGetStatus(void);
M2C_UNK WUDSetSyncSimpleCallback(s32 arg0);
M2C_UNK fn_802D02D0(void);
u16 fn_802D2B30(u32 arg0);
u16 fn_802D2B90(u32 arg0);
void *fn_802D2C30(void);
void fn_802D2D70(u8 arg0, s32 arg1);
void fn_802D2DB0(u8 arg0, u16 arg1);
void fn_802D2DD0(u8 arg0, u16 arg1);
void bta_hh_co_open(void);
void bta_hh_co_close(void);
s32 fn_802D33D0(void);
void WUD_DEBUGPrint(s32 arg0, ...);
s32 fn_802D3430(s32 arg0);
void fn_802D3500(void);
void fn_802D3520(void);
s32 fn_802D3540(void);
s32 fn_802D3570(void);
s32 fn_802D3580(void);
#pragma push
#pragma auto_inline off
s32 ARCGetStartAddrInMem(void *arg0);
s32 ARCGetLength(void *arg0);
s32 ARCClose(void *arg0);
#pragma pop
s32 ARCCloseDir();
s32 AXFXReverbHiShutdown(void*);
void AXFXReverbHiCallback(void);
void __AXFXAllocFunction(s32 arg0);
void __AXFXFreeFunction(s32 arg0);
void AXFXSetHooks(s32 arg0, s32 arg1);
void AXFXGetHooks(s32 *arg0, s32 *arg1);
void PPCDisableSpeculation(void);
void GKI_init_q(void *arg0);
s32 GKI_getfirst(s32 *arg0);
u8 GKI_queue_is_empty(void *arg0);
void GKI_init_timer_list(void *arg0);
void GKI_run(void);
void GKI_sched_lock(void);
void GKI_sched_unlock(void);
void GKI_delay(void);
s32 GKI_get_taskid(void);
void GKI_exception(void);
s32 GKI_os_malloc(void);
void GKI_os_free(void);
s32 fn_802D7930(void);
s32 fn_802D82A0(void);
void bte_hcisu_task(void);
void bta_ci_hci_msg_handler(s32 arg0);
void BTE_InitStack(void);
void LogMsg_0(void *arg0);
#pragma push
#pragma auto_inline off
void LogMsg_1(void *arg0, const void *arg1, u32 arg2);
#pragma pop
#pragma push
#pragma auto_inline off
void LogMsg_2(void *arg0, const void *arg1, u32 arg2, u32 arg3);
#pragma pop
void LogMsg_3(void *arg0);
void LogMsg_4(void *arg0);
void LogMsg_5(void *arg0);
void LogMsg_6(void *arg0);
void bta_sys_register(u8 arg0, s32 arg1);
void bta_sys_set_trace_level(s8 arg0);
void ptim_stop_timer(void *arg0);
void bta_dm_set_dev_name(s32 arg0);
void bta_dm_set_visibility(void *arg0);
void bta_dm_search_clear_queue(void);
void bta_dm_search_cancel_cmpl(void);
void bta_dm_cancel_rmt_name(void);
s32 bta_dm_link_key_request_cback(void);
void bta_dm_disable_conn_down_timer_cback(void);
void bta_dm_immediate_disable(void);
void bta_dm_reset_complete(void);
void BTA_DisableBluetooth(void);
void bta_dm_pm_timer(s32 arg0);
void btm_discovery_timeout(void);
void btm_inq_db_init(void);
void btm_inq_rmt_name_failed(void);
void btm_route_sco_data(void);
s32 btm_sec_is_bonding(void);
void btu_init_core(void);
void gap_btm_cback0(s32 arg0);
void gap_btm_cback1(s32 arg0);
void hidh_conn_dereg(void);
void L2CA_RegisterCompression(void);
void l2cu_release_rcb(void *arg0);
void RFCOMM_QoSViolationInd(void);
void rfc_process_nsc(void);
void rfc_process_test_rsp(s32 arg0, s32 arg1);
void rfc_set_port_state(void *arg0, void *arg1);
void RFCOMM_PortNegReq(void *arg0, s32 arg1, s32 arg2);
void rfc_dec_credit(void *arg0);
void *add_record(void *arg0, const void *addr);
void sdp_disconnect(ConnEntry *conn, u16 status);
void sdp_disconnect_cfm(u32 handle);
void sdp_conn_timeout(ConnEntry *conn);
ConnEntry *sdpu_find_ccb_by_cid(u32 arg0);
ConnEntry *sdpu_allocate_ccb(void);
void sdpu_release_ccb(ConnEntry *conn);
u8 sdpu_compare_uuid_with_attr(void *arg0, void *arg1);
void sdpu_sort_attr_list(u32 arg0, void *arg1);
void DBInit(void);
M2C_UNK __DBExceptionDestinationAux(M2C_UNK arg0);
void __DBExceptionDestination(void);
s32 __DBIsExceptionMarked(s32 arg0);
void DBPrintf(s32 arg0, ...);
s32 DSPCheckMailToDSP(void);
s32 DSPCheckMailFromDSP(void);
s32 DSPReadMailFromDSP(void);
void DSPSendMailToDSP(u32 arg0);
void DSPInit(void);
s32 fn_80302F30(void);
DSPTask *fn_80302F40(DSPTask *task);
void *fn_80302FB0(void *arg0);
void *fn_80302FF0(void *arg0);
void __DSP_debug_printf(s32 arg0, ...);
void fn_80303870(void *arg0);
void fn_80303910(DSPTask *task);
void __DVDFSInit(void);
s32 DVDFastOpen(s32 arg0, void *arg1);
s32 DVDClose(void);
void cbForReadAsync(s32 arg0, void *arg1);
void cbForReadSync(void);
s32 fn_80304440(void *arg0);
void fn_803044A0(s32 arg0, s32 arg1, s32 arg2);
void fn_80304560(void);
void FatalAlarmHandler(void);
void cbForStoreErrorCode1(void);
void cbForStoreErrorCode2(void);
void CoverAlarmHandler(void);
s32 fn_803087A0(void);
s32 fn_80308840(s32 arg0);
void fn_80308850(void);
M2C_UNK fn_80308C10(void *arg0);
void fn_80308CD0(void);
void fn_80308E20(void);
void __BS2DVDLowCallback(s32 arg0);
void Callback(void);
s32 __DVDTestAlarm(void *arg0);
s32 __DVDStopMotorAsync(void);
void __DVDRestartMotor(void);
void __DVDClearWaitingQueue(void);
s32 __DVDPushWaitingQueue(s32 arg0, DVDQueue *arg1);
DVDQueue *__DVDPopWaitingQueue(void);
s32 __DVDCheckWaitingQueue(void);
s32 __DVDGetNextWaitingQueue(void);
s32 __DVDDequeueWaitingQueue(DVDQueue *block);
void fn_80309440(s32 arg0);
void fn_80309470(void);
void fn_80309730(u32 arg0);
void fn_803098E0(s32 arg0);
void fn_80309BA0(s32 arg0);
void fn_80309C40(s32 arg0);
void fn_80309CE0(u32 arg0);
void fn_80309D70(u32 arg0);
void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
s32 DVDSetAutoFatalMessaging(s32 arg0);
s32 fn_8030A080(void);
s32 fn_8030A0A0();
void lowCallback(s32 arg0);
s32 doTransactionCallback(s32 arg0, void *arg1);
s32 doPrepareCoverRegisterCallback(s32 arg0, void *arg1);
s32 DVDLowFinalize(void);
s32 DVDLowSetSpinupFlag(s32 arg0);
s32 DVDLowGetCoverRegister(void);
M2C_UNK *fn_8030C3E0(void);
M2C_UNK *DVDLowGetStatusRegister(void);
M2C_UNK *DVDLowGetImmBufferReg(void);
s32 DVDLowUnmaskStatusInterrupts(void);
s32 DVDLowMaskCoverInterrupt(void);
s32 fn_8030C9F0(void);
s32 ESP_InitLib(void);
s32 ESP_CloseLib(void);
s32 ESP_LaunchTitle(u64 titleId, u32 arg2);
s32 ESP_DiGetTicketView(void *ticket, void *view);
s32 ESP_GetDataDir(u64 titleId, void *path);
s32 InitializeUART(void);
#pragma push
#pragma scheduling off
s32 fn_8030DB40(s32 arg0, s32 arg1);
#pragma pop
#pragma push
#pragma scheduling off
#pragma auto_inline off
s32 fn_8030DE70(s32 arg0);
void EXIIntrruptHandler(s32 arg0, void *arg1);
void UnlockedHandler(s32 arg0, void *arg1);
#pragma pop
u32 ProbeBarnacle(s32 arg0, s32 arg1, s32 *arg2);
s32 fn_80310300(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80310390(s32 arg0, u32 arg1);
#pragma push
#pragma use_lmw_stmw off
s32 fn_803103B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma push
#pragma use_lmw_stmw off
s32 fn_80310480(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop
void fn_80310530(void);
s32 fn_80310540(s32 arg0, s32 arg1, s32 arg2);
s32 fn_803105D0(s32 arg0, s32 arg1);
void *__GXDefaultTlutRegionCallback(u32 arg0);
u8 __GXIsGPFifoReady(void);
s32 fn_80312060(void *arg0);
s32 fn_803120F0(void *arg0);
u8 fn_80312100(void *arg0);
s32 fn_80312110(s32 arg0);
void __GXFifoInit(void);
void __GXSetVCD(void);
void GXClearVtxDesc(void);
void __GXSetVAT(void);
void GXSetArray(s32 arg0, u32 arg1, u32 arg2);
void GXInvalidateVtxCache(void);
M2C_UNK GXSetNumTexGens(M2C_UNK arg0);
void GXSetMisc(s32 arg0, u32 arg1);
void fn_80312F50(void);
void fn_80312FB0(void);
void fn_803133F0(void);
void fn_80313420(u32 arg0, u8 arg1);
void fn_80313430(u32 arg0);
void fn_80313450(s32 arg0);
void fn_80313470(s32 arg0, u32 arg1, u32 arg2, u32 arg3);
void fn_803134D0(s32 arg0);
void fn_803134F0(u32 arg0, u32 arg1);
void fn_80313510(s32 arg0);
void fn_80313530(u32 arg0, u32 arg1, u32 arg2);
s32 fn_80313550(s32 arg0);
void fn_803135A0(s32 arg0, void *arg1);
s32 fn_80313630(s32 arg0);
void fn_80313680(s32 arg0, void *arg1);
void __GXPEInit(void);
void GXSetLineWidth(u32 arg0, u32 arg1);
void GXSetPointSize(u32 arg0, u32 arg1);
void GXEnableTexOffsets(u32 arg0, u32 arg1, u32 arg2);
void GXSetCullMode(u32 arg0);
void fn_80313D10(u32 arg0);
void fn_80313D50(void);
void GXSetDispCopySrc(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
void GXSetTexCopySrc(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
void GXSetDispCopyDst(u32 arg0);
void GXSetDispCopyFrame2Field(u32 arg0);
void GXSetCopyClamp(u32 arg0);
void GXSetCopyClear(u8 *arg0, u32 arg1);
void GXSetDispCopyGamma(s32 arg0);
void GXClearBoundingBox(void);
void GXInitLightAttn(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void GXInitLightPos(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void GXInitLightDir(void *arg0, f32 farg0, f32 farg1, f32 farg2);
void GXInitLightColor(void *arg0, s32 *arg1);
void GXLoadLightObjImm(void *arg0, u32 arg1);
M2C_UNK GXSetNumChans(M2C_UNK arg0);
M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void fn_80314CB0(s32 fmt, s32 wd, s32 ht, s32 *rowTiles, s32 *colTiles, s32 *cmpTiles);
M2C_UNK fn_80314F80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
void fn_803150E0(s32 *arg0,s32 arg1,s32 arg2);
void fn_80315100(void *arg0, s32 arg1);
M2C_UNK fn_80315110(u32 *arg0, s32 arg1, s32 arg2);
void GXInitTexObjUserData(void *arg0, s32 arg1);
s32 GXGetTexObjUserData(void *arg0);
u16 GXGetTexObjWidth(void *arg0);
u16 GXGetTexObjHeight(void *arg0);
s32 GXGetTexObjFmt(void *arg0);
s32 GXGetTexObjWrapS(s32 *arg0);
s32 GXGetTexObjWrapT(u32 *arg0);
s32 GXGetTexObjMipMap(void *arg0);
M2C_UNK GXLoadTexObj(u8 *arg0, s32 arg1);
M2C_UNK GXInitTlutObj(u32 *arg0, u32 arg1, s32 arg2, u16 arg3);
void GXLoadTlut(void *arg0, s32 arg1);
void GXInitTexCacheRegion(void *arg0, u8 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5);
void GXInitTlutRegion(u32 *arg0, u32 arg1, u32 arg2);
void GXInvalidateTexAll(void);
s32 GXSetTexRegionCallback(s32 arg0);
s32 GXSetTlutRegionCallback(s32 arg0);
void __SetSURegs(u32 arg0, u32 arg1);
void GXSetTevIndirect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8, s32 arg9);
M2C_UNK GXSetNumIndStages(M2C_UNK arg0);
void GXSetTevDirect(s32 arg0);
void __GXUpdateBPMask(void);
void __GXSetIndirectMask(u32 arg0);
void __GXFlushTextureState(void);
void GXSetTevOp(s32 arg0, s32 arg1);
void GXSetTevColorIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevAlphaIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevColorOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetTevAlphaOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetTevColor(s32 arg0, u32 *arg1);
void GXSetTevColorS10(s32 arg0, u32 *arg1);
void GXSetTevKColor(s32 arg0, u32 *arg1);
void GXSetTevKColorSel(u32 arg0, u32 arg1);
void GXSetTevKAlphaSel(u32 arg0, u32 arg1);
void GXSetTevSwapMode(u32 arg0, u32 arg1, u32 arg2);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK GXSetAlphaCompare(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
void GXSetZTexture(s32 arg0, s32 arg1, s32 arg2);
void GXSetNumTevStages(s32 arg0);
void fn_803169A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_803169F0(u32 arg0);
void fn_80316A20(s32 arg0);
void fn_80316A50(s32 arg0, s32 arg1, s32 arg2);
void fn_80316A90(u32 arg0);
void fn_80316AC0(s32 arg0, s32 arg1);
M2C_UNK fn_80316B70(M2C_UNK arg0);
void fn_80316BA0(s8 *arg0);
M2C_UNK fn_80316BC0(M2C_UNK arg0, M2C_UNK arg1);
void fn_80316BF0(s32 arg0, s32 arg1);
#pragma push
#pragma dont_inline on
void fn_80316C30(u32 arg0, u32 arg1);
void fn_80316CA0(s32 arg0, s32 arg1);
s32 fn_80316D60(void);
#pragma pop
void fn_80316E10(s32 arg0, s32 arg1);
void __GXSetProjection(void);
void GXSetProjection(const f32 *mtx, s32 arg1);
void GXSetProjectionv(f32 *arg0);
M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1);
void GXLoadNrmMtxImm(const f32 *arg0, u32 arg1);
M2C_UNK GXSetCurrentMtx(M2C_UNK arg0);
void GXLoadTexMtxImm(const f32 *arg0, u32 arg1, s32 arg2);
void __GXSetViewport(void);
void GXSetViewport(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
void GXGetViewportv(void *arg0);
void GXSetScissor(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
void GXSetScissorBoxOffset(s32 arg0, s32 arg1);
void GXSetClipMode(u32 arg0);
void __GXSetMatrixIndex(s32 arg0);
void GXClearGPMetric(void);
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

#pragma dont_inline on
void fn_80317BF0(void *arg0) {
    f32 var_f0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) == 1) {
        var_f0 = M2C_FIELD(arg0, f32 *, 4);
    } else {
        var_f0 = M2C_FIELD(arg0, f32 *, 8);
    }
    M2C_FIELD(arg0, f32 *, 0xC) = var_f0;
}
#pragma dont_inline reset

#pragma dont_inline reset
void fn_80317C10(void *arg0) {
 extern const f32 lbl_803D8048[];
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

void *fn_80317D60(void *arg0) {
    extern u8 lbl_804228D8[];
    M2C_FIELD(arg0, u8 **, 0) = lbl_804228D8;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}

void *fn_80317D80(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
#pragma push
#pragma dont_inline on
extern "C" void fn_80317DC0(void *arg0) {
    struct It { void *p; } it, end;
    s32 flag;
    void *list;
    if (M2C_FIELD(arg0, s32 *, 0x14) == 1) {
        ((VSlots *) arg0)->s01();
        flag = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), f32 *, 0x10) = M2C_FIELD(arg0, f32 *, 0xC);
    } else { flag = 0; }
    list = M2C_FIELD(arg0, void **, 0x20);
    it.p = M2C_FIELD(list, void **, 0x10);
    end.p = (u8 *) list + 0x10;
    while (it.p != end.p) {
        M2C_FIELD(it.p, VSlots **, 8)->s20(M2C_FIELD(arg0, void **, 0x24), flag, 0);
        it.p = M2C_FIELD(it.p, void **, 0);
    }
}
#pragma pop
#pragma opt_common_subs reset
extern "C" void fn_803462C0(void*,f32,f32,f32);
extern "C" M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
extern "C" M2C_UNK GXSetVtxDesc(s32,s32);
extern "C" M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
extern "C" void GXBegin(s32,s32,s32);
extern "C" void fn_80317E70(s32 arg0,void *arg1,f32 x1,f32 y1,f32 x2,f32 y2,f32 z) {
 extern const f32 lbl_803D8050[4];
 f32 matrix[12];
 GXClearVtxDesc();
 GXSetVtxDesc(9,1);GXSetVtxDesc(11,1);
 GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxAttrFmt(0,11,1,5,0);
 GXSetCullMode(0);GXSetNumChans(1);
 GXSetChanCtrl(4,0,1,1,0,0,2);
 GXSetNumTexGens(0);GXSetNumTevStages(1);
 GXSetTevOp(0,4);GXSetTevOrder(0,255,255,4);
 fn_803169A0(0,0,0,5);
 fn_803462C0(matrix,lbl_803D8050[0],lbl_803D8050[0],lbl_803D8050[0]);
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

#pragma cplusplus reset
s32 fn_80318250(void) {
    return 1;
}

u8 fn_80318260(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + arg1), u8 *, 4);
}

void fn_80318270(void) {

}

void fn_80318280(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 4);

    if (child != NULL) {
        CallSlot00(child);
    }
}

void fn_803182A0(void) {

}

s32 fn_803182B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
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
    extern u8 lbl_80422A68[];
    void *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0) = lbl_80422A68;
        for (p = fn_803312E0(&arg0->list, NULL); p != NULL; p = fn_803312E0(&arg0->list, NULL)) {
            fn_80331270(&arg0->list, p);
            if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
                MEMFreeToAllocator(M2C_FIELD(arg0, s32 *, 0x14), (s32)p);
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

void fn_80318420(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 5) = 0;
    M2C_FIELD(arg0, s8 *, 6) = 0;
    M2C_FIELD(arg0, s8 *, 7) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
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
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        p = MEMAllocFromAllocator(M2C_FIELD(arg0, s32 *, 0x14), 0x10);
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
void fn_80318520(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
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
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        MEMFreeToAllocator(M2C_FIELD(arg0, s32 *, 0x14), (s32) p);
    } else {
        fn_8000D810(p);
    }
}

s32 fn_803185D0(void *arg0, u32 arg1) {
    return M2C_FIELD(fn_80331300((u8 *) arg0 + 8, arg1), s32 *, 4);
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_80318600(VNode *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,f32 farg0,f32 farg1) {
f32 a[3],b[3];
s32 result=0;
VNode *selected=0;
u32 i=0;
void *entry;
for(;i<M2C_FIELD(arg0,u16*,0x10);i++) {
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
u8 fn_803187B0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x24);
}

void fn_803187C0(void *arg0, s32 arg1, void *arg2) {
    if (arg1 & M2C_FIELD(arg0, s32 *, 0x1C)) {
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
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
    M2C_FIELD(arg0, s8 *, 0x24) = arg1;
}

#pragma cplusplus on
extern "C" void *fn_80318980(VNodeList *arg0,s32 arg1) {
void *fn_803312E0(void*,void*);
void fn_80331270(void*,void*);
M2C_UNK MEMFreeToAllocator(s32,s32);
M2C_UNK fn_8000D810(void*);
extern u8 lbl_804229C8[];
extern u8 lbl_80422A68[];
void *p;
VNode *child;
if(arg0) {
M2C_FIELD(arg0,u8**,0)=lbl_804229C8;
for(p=fn_803312E0(&arg0->list18,0);p;p=fn_803312E0(&arg0->list18,0)) {
fn_80331270(&arg0->list18,p);
if(M2C_FIELD(arg0,s32*,0x14)) {
MEMFreeToAllocator(M2C_FIELD(arg0,s32*,0x14),M2C_FIELD(p,s32*,4));
MEMFreeToAllocator(M2C_FIELD(arg0,s32*,0x14),(s32)p);
} else {
child=M2C_FIELD(p,VNode**,4);
if(child) child->v05(1);
fn_8000D810(p);
}
}
if(arg0) {
M2C_FIELD(arg0,u8**,0)=lbl_80422A68;
for(p=fn_803312E0(&arg0->list8,0);p;p=fn_803312E0(&arg0->list8,0)) {
fn_80331270(&arg0->list8,p);
if(M2C_FIELD(arg0,s32*,0x14)) MEMFreeToAllocator(M2C_FIELD(arg0,s32*,0x14),(s32)p);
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
    extern s32 lbl_804E71A8[];

    lbl_804E71A8[0] = 0;
    ((VNode *) arg0)->v21((u8 *) M2C_FIELD(arg1, u8 **, 0x10) + 0x10);
}

extern "C" void fn_80318B90(VNode *arg0, void *arg1) {
    arg0->v21(M2C_FIELD(arg1, u8 **, 0x10) + 0x10);
}

#pragma cplusplus on
#pragma push
#pragma opt_lifetimes off
extern "C" void fn_80318BB0(void *arg0,void *arg1){
#pragma global_optimizer off
void *MEMAllocFromAllocator(s32,s32);void *fn_8000D760(s32);void fn_80331200(void*,void*);
extern s32 lbl_804E71A8[];
struct { void *value; } tC8;
struct { void *value; } tD8;
struct { void *value; } node;
void *self;
void *t29;
u8 *link;
void *tAD8;
u8 *end;





void *entry;
void *obj;
void **t;
int found;
s32 id;
tAD8=(void*)lbl_80422AD8;
t29=(void*)lbl_80422920;
tC8.value=(void*)lbl_804E73C8;
tD8.value=(void*)lbl_804E73D8;
link=M2C_FIELD(arg1,u8**,4);
self=arg0;
end=(u8*)arg1+4;


while(link!=end){
if(M2C_FIELD(self,s32*,0x14)){
node.value=MEMAllocFromAllocator(M2C_FIELD(self,s32*,0x14),0x30);
entry=MEMAllocFromAllocator(M2C_FIELD(self,s32*,0x14),0x10);
if(node.value){id=lbl_804E71A8[0];M2C_FIELD(node.value,u8**,0)=(u8*)tAD8;
M2C_FIELD(node.value,u8*,0x18)=0;M2C_FIELD(node.value,s32*,0x1c)=0;M2C_FIELD(node.value,s32*,0x20)=id;
M2C_FIELD(node.value,u8*,0x24)=0;M2C_FIELD(node.value,s32*,0x28)=0;
HBMInitializeNode(node.value);
M2C_FIELD(node.value,u8**,0)=(u8*)t29;M2C_FIELD(node.value,s32*,0x2c)=0;}
if(entry){M2C_FIELD(entry,void**,0)=link-4;M2C_FIELD(entry,void**,4)=node.value;}
}else{
node.value=fn_8000D760(0x30);
if(node.value){id=lbl_804E71A8[0];M2C_FIELD(node.value,u8**,0)=(u8*)tAD8;
M2C_FIELD(node.value,u8*,0x18)=0;M2C_FIELD(node.value,s32*,0x1c)=0;M2C_FIELD(node.value,s32*,0x20)=id;
M2C_FIELD(node.value,u8*,0x24)=0;M2C_FIELD(node.value,s32*,0x28)=0;
HBMInitializeNode(node.value);
M2C_FIELD(node.value,u8**,0)=(u8*)t29;M2C_FIELD(node.value,s32*,0x2c)=0;}
entry=fn_8000D760(0x10);
if(entry){M2C_FIELD(entry,void**,0)=link-4;M2C_FIELD(entry,void**,4)=node.value;}
}
fn_80331200((u8*)self+0x18,entry);
(lbl_804E71A8[0])++;
obj=(void*)(link-4);
HBMBindNode(node.value,obj);
for(t=HBMGetNodeType(obj);t;t=(void**)*t){if(t==(void**)tC8.value){found=1;goto found1;}}
found=0;
found1:
if(found?obj:(void*)0)HBMEnableNode(node.value);
for(t=HBMGetNodeType(obj);t;t=(void**)*t){if(t==(void**)tD8.value){found=1;goto found2;}}
found=0;
found2:
if(found?obj:(void*)0)HBMEnableNode(node.value);
HBMRegisterNode(self,node.value);
HBMVisitChildren(self,obj);
link=M2C_FIELD(link,u8**,0);
}
}
#pragma opt_lifetimes on
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
void fn_80318E50(void *arg0, s32 arg1) {
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}

void *fn_80318E60(void) {
    extern u8 lbl_804E73C0[720];

    return &lbl_804E73C0;
}

#pragma cplusplus on
extern "C" void fn_80318E70(VNode *arg0, void *arg1) {
    arg0->v22(M2C_FIELD(arg1, u8 **, 0x10) + 0x10);
}

#pragma optimization_level 3
#pragma opt_lifetimes off
extern "C" void fn_80318E90(VNodeList *arg0, VSourceList *arg1) {
void *fn_803312E0(void *,void *);
void fn_80331270(void *,void *);
M2C_UNK MEMFreeToAllocator(s32,s32);
M2C_UNK fn_8000D810(void *);
extern s32 lbl_804E71A8[];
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
lbl_804E71A8[0]--;
if(M2C_FIELD(arg0,s32*,0x14)!=0) {
MEMFreeToAllocator(M2C_FIELD(arg0,s32*,0x14),M2C_FIELD(p,s32*,4));
MEMFreeToAllocator(M2C_FIELD(arg0,s32*,0x14),(s32)p);
} else {
VNode *child=M2C_FIELD(p,VNode**,4);
if(child)child->v05(1);
fn_8000D810(p);
}
arg0->v22(it.p+12);
it.p=M2C_FIELD(it.p,u8**,0);
}
}
#pragma opt_lifetimes reset
#pragma optimization_level 4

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
 extern const f32 lbl_803D8050[4];
 f32 matrix[12];
 f32 point[3];
 f32 rect[4];
 f32 input[3];
 s32 item;
 void *obj=M2C_FIELD(arg0,void**,0x28);
 if(obj==NULL) return 0;
 item=CallSlot18(obj);
 if(item==0) return 0;
 fn_80346090((u8*)M2C_FIELD(arg0,void**,0x2C)+0x84,matrix);
 input[0]=x;input[1]=y;input[2]=lbl_803D8050[0];
 fn_80346510(matrix,input,point);
 fn_8032A580(rect,M2C_FIELD(arg0,void**,0x2C),item);
 if(rect[0]<=point[0] && point[0]<=rect[2] && rect[3]<=point[1] && point[1]<=rect[1]) return 1;
 return 0;
}

#pragma cplusplus reset
s32 fn_80319230(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

#pragma fp_contract off
#pragma fp_contract off
void fn_80319240(void *arg0) {
void fn_80317E70(s32,void*,f32,f32,f32,f32,f32);
extern const f32 lbl_803D8050[4];
const f32 *p;
void *model;
f32 cx,cy;
f32 size[2];
HBMColor color;
p=lbl_803D8050;
if(CallSlot18(M2C_FIELD(arg0,void**,0x28))==0)return;
model=M2C_FIELD(arg0,void**,0x2C);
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
#pragma fp_contract reset
}
s32 fn_803194D0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCF) & 1;
}

s32 fn_803194E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

#pragma push
#pragma inline_depth(4)
s32 fn_803193D0(void *arg0) {
    if (!fn_803194D0(arg0)) {
        return 0;
    }
    if (fn_803194E0(arg0) == 0) {
        return 1;
    }
    return fn_803193D0((void *) fn_803194E0(arg0));
}
#pragma push
#pragma inline_depth(4)
s32 fn_803194F0(void *arg0) { void *p=M2C_FIELD(arg0,void **,0x2C); int i; for(i=0;i<5;i++) { if(!fn_803194D0(p)) return 0; p=(void *)fn_803194E0(p); if(!p) return 1; } return fn_803193D0(p); }
#pragma pop
void fn_803195D0(void) {

}

void fn_803195E0(void) {

}

s32 fn_803195F0(void) {
    return 0;
}

void fn_80319600(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

void fn_80319610(void) {

}

s32 fn_80319620(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void fn_80319630(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 4) = arg1;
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

void fn_80319680(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
}

void fn_80319690(s32 arg0,s32 arg1) {
 M2C_UNK fn_802C2F60(s32,s32);
 M2C_UNK fn_802C3C90(s32,s32,s32);
 void fn_803197A0(s32,s32);
 extern void *lbl_804E7338[];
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

void fn_803197A0(s32 arg0,s32 arg1) {
 extern void *lbl_804E7338[];
 extern u8 lbl_804E7278[];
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

void fn_803198B0(void) {
    extern void *lbl_804E7338[];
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

#pragma opt_strength_reduction off
#pragma opt_propagation off
void *fn_80319920(void *arg0, s32 arg1, s32 arg2)
{
  s32 *new_var;
  extern const f32 lbl_803D8060[];
  extern u8 lbl_804E71B0[];
  M2C_UNK OSCreateAlarm(void *);
  u8 *base = lbl_804E71B0;
  s32 offset;
  s32 index;
  u32 a;
  M2C_FIELD(arg0, s32 *, 0) = arg1;
  M2C_FIELD(arg0, u8 *, 0x1C) = 0;
  M2C_FIELD(arg0, f32 *, 4) = lbl_803D8060[0];
  M2C_FIELD(arg0, s32 *, 0x20) = arg2;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  new_var = (s32 *) (((s8 *) arg0) + 0x28);
  *new_var = 0;
  M2C_FIELD(arg0, u8 *, 0x40) = 0;
  M2C_FIELD(arg0, u8 *, 0x41) = 0;
  M2C_FIELD(arg0, u8 *, 0x44) = 1;
  if (arg1 < 4)
  {
    a = (u32) base;
    a = ((u32) base) + 8;
    offset = arg1 * 0x30;
    *((u8 *) (a + arg1)) = 0;
    a = ((u32) base) + 8;
    OSCreateAlarm((u8 *) (a + offset));
    a = ((u32) base) + 0xC8;
    OSCreateAlarm((u8 *) (a + offset));
    index = arg1 * 4;
    a = ((u32) base) + 0x188;
    *((void **) (a + index)) = arg0;
  }
  return arg0;
}
#pragma opt_propagation reset
#pragma opt_strength_reduction reset
void *fn_803199E0(void *arg0, s32 arg1) {
    extern u8 lbl_804E71B8[];
    extern u8 lbl_804E7278[];
    M2C_UNK OSCancelAlarm(void *);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        OSCancelAlarm(lbl_804E71B8 + M2C_FIELD(arg0, s32 *, 0) * 0x30);
        OSCancelAlarm(lbl_804E7278 + M2C_FIELD(arg0, s32 *, 0) * 0x30);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80319A60(void *arg0) {
    M2C_UNK fn_802C2ED0(s32, s32);
    M2C_UNK fn_802C2F60(s32, s32);
    M2C_UNK fn_802C2DB0(s32, void *);
    void fn_80319690(s32,s32);
    void fn_803197A0(s32, s32);
    s32 sp8[4];

    fn_802C7410(0);
    M2C_FIELD(arg0, s32 *, 0x24) = fn_802C2ED0(M2C_FIELD(arg0, s32 *, 0), (s32)fn_80319690);
    fn_802C7410(1);
    M2C_FIELD(arg0, s32 *, 0x28) = fn_802C2F60(M2C_FIELD(arg0, s32 *, 0), (s32)fn_803197A0);
    M2C_FIELD(arg0, u8 *, 0x44) = 1;
    switch (fn_802C2DB0(M2C_FIELD(arg0, s32 *, 0), sp8)) {
    case 0:
        M2C_FIELD(arg0, u8 *, 0x40) = 1;
        break;
    case -1:
        M2C_FIELD(arg0, u8 *, 0x40) = 0;
        break;
    }
}

#pragma push
#pragma dont_inline on
void fn_80319B00(void *arg0) {
    M2C_UNK fn_802C2ED0(s32, s32);
    M2C_UNK fn_802C2F60(s32, s32);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);

    fn_802C3C90(M2C_FIELD(arg0, s32 *, 0), 1, 0);
    fn_802C7410(0);
    fn_802C2ED0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x24));
    fn_802C7410(1);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    fn_802C2F60(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
#pragma pop

#pragma push
#pragma scheduling 750
void fn_80319B80(void *arg0,void *arg1,s32 arg2) {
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
M2C_FIELD(arg0,f32*,8)=M2C_FIELD(p,f32*,0x20);
M2C_FIELD(arg0,f32*,12)=M2C_FIELD(M2C_FIELD(arg1,void**,0),f32*,0x24);
}}
q=M2C_FIELD(arg1,void**,0);
M2C_FIELD(arg0,s32*,0x10)=M2C_FIELD(q,s32*,4);
buttons=M2C_FIELD(q,s32*,0);M2C_FIELD(arg0,s32*,0x14)=buttons;
M2C_FIELD(arg0,s32*,0x18)=M2C_FIELD(q,s32*,8);
if(M2C_FIELD(q,u8*,0x5C)==2 && M2C_FIELD(arg1,u32*,12)==2U) {
a=M2C_FIELD(q,s32*,0x60);b=M2C_FIELD(q,s32*,0x64);c=M2C_FIELD(q,s32*,0x68);
if(a&0x10)M2C_FIELD(arg0,s32*,0x14)=buttons|0x800;
if(b&0x10)M2C_FIELD(arg0,s32*,0x10)|=0x800;
if(c&0x10)M2C_FIELD(arg0,s32*,0x18)|=0x800;
if(a&1024)M2C_FIELD(arg0,s32*,20)|=16;
if(b&1024)M2C_FIELD(arg0,s32*,16)|=16;
if(c&1024)M2C_FIELD(arg0,s32*,24)|=16;
if(a&4096)M2C_FIELD(arg0,s32*,20)|=4096;
if(b&4096)M2C_FIELD(arg0,s32*,16)|=4096;
if(c&4096)M2C_FIELD(arg0,s32*,24)|=4096;
if(a&2048)M2C_FIELD(arg0,s32*,20)|=32768;
if(b&2048)M2C_FIELD(arg0,s32*,16)|=32768;
if(c&2048)M2C_FIELD(arg0,s32*,24)|=32768;
}
}
}
#pragma pop

void fn_80319D10(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void fn_80319D30(void *arg0) {
    extern const f32 lbl_803D8064[];
    extern const f32 lbl_803D8068[];

    M2C_FIELD(arg0, f32 *, 8) = lbl_803D8064[0];
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_803D8068[0];
}

void fn_80319D50(void *arg0) {
    void fn_8031AA20(void *, s32);
    fn_8031AA20(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, s32 *, 0));
}

void fn_80319D60(void *arg0) {

}

void fn_80319D70(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 4) = farg0;
}

void fn_80319D80(void *arg0, s32 arg1) {
    u64 OSGetTime();
    s32 fn_802C3C40(s32);
    void fn_8031AAB0(void *, s32, s32, s8);
    extern const f32 lbl_803D806C[];
    f32 val;

    if (M2C_FIELD(arg0, u8 *, 0x41) == 0) {
        val = M2C_FIELD(arg0, f32 *, 4);
        fn_8031AAB0(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, s32 *, 0), arg1, (s8) (lbl_803D806C[0] * val));
        if (fn_802C3C40(M2C_FIELD(arg0, s32 *, 0)) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x42) == 0) {
                M2C_FIELD(arg0, u64 *, 0x30) = OSGetTime();
            }
            M2C_FIELD(arg0, u8 *, 0x42) = 1;
            M2C_FIELD(arg0, s8 *, 0x43) = 0;
        }
    }
}

s32 fn_80319E20(void *arg0, s32 arg1) {
    s32 fn_8031AB50(s32, s32);

    if (fn_8031AB50(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0)) == 0) {
        return 0;
    }
    return fn_8031AB70(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0), arg1);
}

void fn_80319E80(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x42) = 0;
    M2C_FIELD(arg0, s8 *, 0x43) = 0;
}

#pragma push
#pragma opt_propagation off
#pragma scheduling 750
void fn_80319E90(s32 arg0) {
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
channel = M2C_FIELD(arg0, s32 *, 0);
if (fn_8031AB50(M2C_FIELD(arg0, s32 *, 0x20), channel) == 0) {
if (M2C_FIELD(arg0, u8 *, 0x42)) {
if (!M2C_FIELD(arg0, u8 *, 0x43)) {
M2C_FIELD(arg0, u64 *, 0x38) = OSGetTime();
M2C_FIELD(arg0, u8 *, 0x43) = 1;
} else if (((u32)OSGetTime() - M2C_FIELD(arg0, u32 *, 0x3c)) / (*(u32*)0x800000F8/4/1000) >= 1000) {
M2C_FIELD(arg0, u8 *, 0x42) = 0;
M2C_FIELD(arg0, u8 *, 0x43) = 0;
}
}
} else if (M2C_FIELD(arg0, u8 *, 0x42) && (M2C_FIELD(arg0, u8 *, 0x43) = 0, ((u32)OSGetTime() - M2C_FIELD(arg0, u32 *, 0x34)) / (*(u32*)0x800000F8/4/1000) >= 480000)) {
channel = M2C_FIELD(arg0, s32 *, 0);
M2C_FIELD(arg0, u8 *, 0x42) = 0;
M2C_FIELD(arg0, u8 *, 0x43) = 0;
if (fn_802C3C40(channel) != 0) {
fn_802C3C90(channel, 2, 0);
alarm = lbl_804E7278 + channel * 0x30;
OSSetAlarmUserData(alarm, channel);
OSCancelAlarm(alarm);
OSSetAlarm(alarm, (*(u32*)0x800000F8/4/1000)*1000, (void (*)(void *,void *))fn_803198B0);
M2C_FIELD(arg0, u8 *, 0x41) = 1;
}
} else if (!M2C_FIELD(arg0, u8 *, 0x41) && fn_802C1A60(channel) <= 0x55) {
channel2 = M2C_FIELD(arg0, s32 *, 0);
if (fn_802C3C40(channel2) != 0) {
fn_802C3C90(channel2, 2, 0);
alarm = lbl_804E7278 + channel2 * 0x30;
OSSetAlarmUserData(alarm, channel2);
OSCancelAlarm(alarm);
OSSetAlarm(alarm, (*(u32*)0x800000F8/4/1000)*1000, (void (*)(void *,void *))fn_803198B0);
M2C_FIELD(arg0, u8 *, 0x41) = 1;
}
}
}
#pragma pop
s32 fn_8031A0D0(void *arg0) {
    M2C_UNK fn_8031ABA0(s32, s32);
    return fn_8031ABA0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0));
}

void fn_8031A0E0(void) {

}

void fn_8031A0F0(void *arg0) {
    M2C_UNK fn_802C3350(s32, s32);
    s32 fn_8031AB50(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0) < 4 && M2C_FIELD(arg0, u8 *, 0x44) != 0 &&
        fn_8031AB50(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0)) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 1;
        fn_802C3350(M2C_FIELD(arg0, s32 *, 0), 1);
    }
}

#pragma push
#pragma auto_inline off
void fn_8031A160(void *arg0) {
    M2C_UNK fn_802C3350(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0) < 4 && M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 0;
        fn_802C3350(M2C_FIELD(arg0, s32 *, 0), 0);
    }
}
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_8031A190(void *arg0, s32 arg1) {
    s32 fn_802C3130(s32, s32, void *);
    s32 fn_8031AB50(s32, s32);
    void fn_8031A220(s32, s32);
    s32 chan;

    chan = M2C_FIELD(arg0, s32 *, 0);
    if (chan >= 4) {
        return -2;
    }
    if (fn_8031AB50(M2C_FIELD(arg0, s32 *, 0x20), chan) != 0 || M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        return -2;
    }
    return fn_802C3130(M2C_FIELD(arg0, s32 *, 0), arg1, fn_8031A220);
}
#pragma pop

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

#pragma global_optimizer off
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
#pragma peephole reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
void fn_8031A510(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = -1;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = -1;
}
#pragma pop

void *fn_8031A540(void *arg0, s32 arg1) {
    M2C_UNK OSCreateAlarm(void *);
    s32 ARCInitHandle(s32, void *);
    extern u8 lbl_80422B90[];
    extern void *lbl_804E7348[];
    u8 *p;
    s32 i;

    M2C_FIELD(arg0, void **, 0x1F0) = lbl_80422B90;
    lbl_804E7348[0] = arg0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x1EC) = ARCInitHandle(arg1, (u8 *) arg0 + 0x1D0) != 0;
    } else {
        M2C_FIELD(arg0, u8 *, 0x1EC) = 0;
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
    extern u8 lbl_80422B90[];
    extern void *lbl_804E7348[];
    u8 *p;
    s32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x1F0) = lbl_80422B90;
        lbl_804E7348[0] = NULL;
        M2C_FIELD(arg0, u8 *, 0x1EC) = 0;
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
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            M2C_FIELD(arg0, s32 *, 0x58) = -1;
            arg0[0x5C] = 1;
            arg0[0x62] = 1;
            arg0 += 0x68;
        }
    }
}

#pragma push
#pragma dont_inline on
void fn_8031A790(void *arg0) {
    M2C_UNK OSCancelAlarm(void *);
    s32 i;

    OSCancelAlarm((u8 *)arg0 + 0x1A0);
    for (i = 0; i < 4; i++) {
        OSCancelAlarm(arg0);
        arg0 = (u8 *)arg0 + 0x68;
    }
}
#pragma pop

void fn_8031A7F0(void) {
    s32 OSGetAlarmUserData(void);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    void fn_8031A820(s32, s32);

    fn_802C3C90(OSGetAlarmUserData(), 1, (M2C_UNK) fn_8031A820);
}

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

void fn_8031AA20(void *arg0, s32 arg1) {
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    void fn_8031A820(s32, s32);
    void *ch;

    if (M2C_FIELD(arg0, u8 *, 0x1EC) != 0) {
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

void fn_8031AAB0(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK ARCFastOpen(void *, s32, void *);
    u8 sp8[0x10];
    s32 addr;
    s32 len;
    void *ch;

    if (M2C_FIELD(arg0, u8 *, 0x1EC) != 0) {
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

#pragma global_optimizer off
void *fn_8031ABC0(s32 arg0) {
void fn_8033B3E0(void*,s32);
void fn_8033B340(void*);
extern void *lbl_804E7350[];
s32 count,type;
u8 *base,*scan;
s32 i;
void *obj;
void *list;
void *head;
u8 *manager;
void *next,*prev;
if(arg0==4 || arg0==0x17 || arg0==0x19) {
count=3; base=(u8*)lbl_804E7350[0]+0xB8B0;
} else {
count=4; base=(u8*)lbl_804E7350[0];
}
obj=NULL;
scan=base;
for(i=0;i<count;scan+=0x2E2C,i++) {
if(M2C_FIELD(scan,u8*,0x2E1C)==0) {
obj=base+i*0x2E2C;
M2C_FIELD(obj,u8*,0x2E1C)=1;
break;
}
}
if((s32)obj==0) {
if(arg0==4 || arg0==0x17 || arg0==0x19) {
manager=(u8*)lbl_804E7350[0]; head=manager+0x1433C;
} else {
manager=(u8*)lbl_804E7350[0]; head=manager+0x14334;
}
obj=M2C_FIELD(head,void**,0);
type=M2C_FIELD(obj,s32*,0x2E28);
if(type==4 || type==0x17 || type==0x19) list=manager+0x1433C;
else list=manager+0x14334;
fn_8033B3E0(obj,0);
fn_8033B340(obj);
M2C_FIELD(obj,u8*,0x2E1C)=0;
prev=M2C_FIELD(obj,void**,0x2E24);
if((s32)prev==0) M2C_FIELD(list,void**,0)=M2C_FIELD(obj,void**,0x2E20);
else M2C_FIELD(prev,void**,0x2E20)=M2C_FIELD(obj,void**,0x2E20);
next=M2C_FIELD(obj,void**,0x2E20);
if((s32)next==0) M2C_FIELD(list,void**,4)=M2C_FIELD(obj,void**,0x2E24);
else M2C_FIELD(next,void**,0x2E24)=M2C_FIELD(obj,void**,0x2E24);
M2C_FIELD(obj,void**,0x2E20)=NULL;
M2C_FIELD(obj,void**,0x2E24)=NULL;
M2C_FIELD(obj,u8*,0x2E1C)=1;
}
return obj;
}
#pragma global_optimizer reset
void fn_8031AD60(void) {
    extern void *lbl_804E7350[];
    M2C_UNK OSSendMessage(void *, M2C_UNK, M2C_UNK);
    void (*cb)(void);

    if (lbl_804E7350[0] != NULL) {
        OSSendMessage((u8 *) lbl_804E7350[0] + 0x14680, 1, 0);
        cb = M2C_FIELD(lbl_804E7350[0], void (**)(void), 0x14348);
        if (cb != NULL) {
            cb();
        }
    }
}

s32 fn_8031ADD0(void) {
 void fn_80338960(void);void fn_803396D0(void);void fn_8033B120(void);
 void fn_8033B340(void*);void fn_8033B3E0(void*,s32);
 s32 fn_8033B530(void*);s32 OSReceiveMessage(void*,u32*,s32);
 extern void *lbl_804E7350[];
 void *list; HBMVoice *next,*obj;
 void *list2; HBMVoice *next2,*obj2;
 u32 zero=0; u32 msg=zero;
 for(;;) {
 OSReceiveMessage((u8*)lbl_804E7350[0]+0x14680,&msg,1);
 if(msg==1) {
 fn_8033B120();fn_803396D0();fn_80338960();
 if(lbl_804E7350[0]) {
 {
 obj=M2C_FIELD(lbl_804E7350[0],HBMVoice**,0x14334);
 while(obj) {
 next=obj->next;
 if(obj->active && fn_8033B530(obj)==0 && M2C_FIELD(obj,s32*,0x418)==0) {
 s32 type=obj->type; HBMVoice *p;
 if(type==4||type==23||type==25)list=(u8*)lbl_804E7350[0]+0x1433C;
 else list=(u8*)lbl_804E7350[0]+0x14334;
 fn_8033B3E0(obj,0);fn_8033B340(obj);
 obj->active=zero;
 p=obj->prev;
 if(!p)M2C_FIELD(list,void**,0)=obj->next;else p->next=obj->next;
 p=obj->next;
 if(!p)M2C_FIELD(list,void**,4)=obj->prev;else p->prev=obj->prev;
 obj->next=(HBMVoice*)zero;obj->prev=(HBMVoice*)zero;
 }
 obj=next;
 }
 }
 {
 obj2=M2C_FIELD(lbl_804E7350[0],HBMVoice**,0x1433C);
 while(obj2) {
 next2=obj2->next;
 if(obj2->active && fn_8033B530(obj2)==0 && M2C_FIELD(obj2,s32*,0x418)==0) {
 s32 type=obj2->type; HBMVoice *p;
 if(type==4||type==23||type==25)list2=(u8*)lbl_804E7350[0]+0x1433C;
 else list2=(u8*)lbl_804E7350[0]+0x14334;
 fn_8033B3E0(obj2,0);fn_8033B340(obj2);
 obj2->active=zero;
 p=obj2->prev;
 if(!p)M2C_FIELD(list2,void**,0)=obj2->next;else p->next=obj2->next;
 p=obj2->next;
 if(!p)M2C_FIELD(list2,void**,4)=obj2->prev;else p->prev=obj2->prev;
 obj2->next=(HBMVoice*)zero;obj2->prev=(HBMVoice*)zero;
 }
 obj2=next2;
 }
 }
 }
 continue;
 }
 if(msg==8) break;
 }
 return 0;
}

void fn_8031B010(s32 arg0) {
s32 ARCOpen(void*,s32,void*);
void *fn_8031ABC0(s32);
void fn_8033B2B0(void*,s32,s32,s32,s32);
void fn_8033B3E0(void*,s32);
extern void *lbl_804E7350[];
u8 info[0x18];
s32 resource;
void *obj;
void *list;
void *tail;
if(ARCOpen((u8*)lbl_804E7350[0]+0x1434C,lbl_80422EA0[arg0],info)) resource=ARCGetStartAddrInMem(info);
else resource=0;
if(resource) {
obj=fn_8031ABC0(arg0);
fn_8033B2B0(obj,resource,M2C_FIELD(lbl_804E7350[0],s32*,0x146B4),M2C_FIELD(lbl_804E7350[0],s32*,0x146B8),0);
fn_8033B3E0(obj,1);
M2C_FIELD(obj,s32*,0x2E28)=arg0;
if(arg0==4 || arg0==0x17 || arg0==0x19) list=(u8*)lbl_804E7350[0]+0x1433C;
else list=(u8*)lbl_804E7350[0]+0x14334;
tail=M2C_FIELD(list,void**,4);
if(tail==NULL) {
M2C_FIELD(list,void**,0)=obj;
M2C_FIELD(list,void**,4)=obj;
M2C_FIELD(obj,void**,0x2E20)=NULL;
M2C_FIELD(obj,void**,0x2E24)=NULL;
} else {
M2C_FIELD(tail,void**,0x2E20)=obj;
M2C_FIELD(obj,void**,0x2E24)=M2C_FIELD(list,void**,4);
M2C_FIELD(obj,void**,0x2E20)=NULL;
M2C_FIELD(list,void**,4)=obj;
}
}
}

#pragma global_optimizer off
void fn_8031B150(s32 arg0,s32 buffer,s32 size) {
#pragma dont_inline on
s32 fn_802D3580(void); void fn_802D3590(s32); void fn_8035A4C0(void);
void fn_80337C70(void); void fn_803395D0(void); void fn_8033B0D0(void);
s32 ARCInitHandle(s32,void*); s32 ARCOpen(void*,s32,void*);
void OSInitMessageQueue(void*,void*,s32);
s32 OSCreateThread(void*,void*,s32,void*,u32,s32,s32);
void OSResumeThread(void*); s32 fn_8035C5D0(s32);
s32 fn_8031ADD0(void); s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
extern const f32 lbl_803D8070[]; extern char lbl_803D8084[]; extern void *lbl_804E7350[];
u8 info1[12],info2[12]; s32 irq;
u8 *arg1=(u8*)buffer; u32 arg2=size;
HBMVoice *v;
u32 stackSize;
if(arg2<0x18700) return;
if(!fn_802D3580()) { fn_802D3590(0); fn_8035A4C0(); }
fn_80337C70();fn_803395D0();fn_8033B0D0();
v=(HBMVoice*)arg1;
v[0].active=0; v[0].next=0; v[0].prev=0;
v[1].active=0; v[1].next=0; v[1].prev=0;
v[2].active=0; v[2].next=0; v[2].prev=0;
v[3].active=0; v[3].next=0; v[3].prev=0;
v[4].active=0; v[4].next=0; v[4].prev=0;
v[5].active=0; v[5].next=0; v[5].prev=0;
v[6].active=0; v[6].next=0; v[6].prev=0;
M2C_FIELD(arg1,u32*,0x146B4)=0;M2C_FIELD(arg1,u32*,0x146B8)=0;
M2C_FIELD(arg1,void**,0x146B0)=arg1+0x14700;
M2C_FIELD(arg1,u32*,0x14334)=0;M2C_FIELD(arg1,u32*,0x14338)=0;M2C_FIELD(arg1,u32*,0x1433C)=0;M2C_FIELD(arg1,u32*,0x14340)=0;M2C_FIELD(arg1,u32*,0x14348)=0;
if(!ARCInitHandle(arg0,arg1+0x1434C)) return;
if(!ARCOpen(arg1+0x1434C,(s32)lbl_803D8070,info1)) return;
M2C_FIELD(arg1,s32*,0x146B4)=ARCGetStartAddrInMem(info1);
if(!ARCOpen(arg1+0x1434C,(s32)lbl_803D8084,info2)) return;
M2C_FIELD(arg1,s32*,0x146B8)=ARCGetStartAddrInMem(info2);
OSInitMessageQueue(arg1+0x14680,arg1+0x146A0,4);
stackSize=arg2-0x14700;
if(!OSCreateThread(arg1+0x14368,fn_8031ADD0,0,M2C_FIELD(arg1,u8**,0x146B0)+stackSize,stackSize,4,0)) return;
lbl_804E7350[0]=arg1;
OSResumeThread(arg1+0x14368);
irq=OSDisableInterrupts();
M2C_FIELD(arg1,s32*,0x14348)=fn_8035C5D0((s32)fn_8031AD60);
OSRestoreInterrupts(irq);
}
#pragma global_optimizer reset
#pragma dont_inline on
M2C_UNK fn_8031B350() {
    extern void *lbl_804E7350[];
    void fn_8031B3F0(void);
    M2C_UNK fn_80337E70(void);
    M2C_UNK fn_803396B0(void);
    M2C_UNK fn_8033B100(void);
    M2C_UNK OSJamMessage(void *, M2C_UNK, M2C_UNK);
    M2C_UNK OSJoinThread(void *, M2C_UNK);
    M2C_UNK fn_8035C5D0(s32);

    if (lbl_804E7350[0] != NULL) {
        fn_8031B3F0();
        fn_8035C5D0(M2C_FIELD(lbl_804E7350[0], s32 *, 0x14348));
        OSJamMessage((u8 *) lbl_804E7350[0] + 0x14680, 8, 1);
        OSJoinThread((u8 *) lbl_804E7350[0] + 0x14368, 0);
        fn_8033B100();
        fn_803396B0();
        fn_80337E70();
        lbl_804E7350[0] = NULL;
    }
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_8031B3E0(void) {

}

void fn_8031B3F0(void){
 void fn_8033B3E0(void*,s32);
 void fn_8033B340(void*);
 extern void *lbl_804E7350[];
 if(lbl_804E7350[0]){
 void *list;
 s32 offset,i;
 HBMVoice *obj;
 for(i=0,offset=0;i<4;++i,offset+=0x2E2C){
 obj=(HBMVoice*)((u8*)lbl_804E7350[0]+offset);
 if(obj->active){
 s32 type=obj->type;
 HBMVoice *p;
 if(type==4||type==23||type==25)list=(u8*)lbl_804E7350[0]+0x1433C;
 else list=(u8*)lbl_804E7350[0]+0x14334;
 fn_8033B3E0(obj,0);fn_8033B340(obj);
 obj->active=0;
 p=obj->prev;
 if(!p)M2C_FIELD(list,void**,0)=obj->next;
 else p->next=obj->next;
 p=obj->next;
 if(!p)M2C_FIELD(list,void**,4)=obj->prev;
 else p->prev=obj->prev;
 obj->next=0;obj->prev=0;
 }
 }
 {s32 i; HBMVoice *obj; s32 offset; void *list;
 for(i=0,offset=0;i<3;++i,offset+=0x2E2C){
 obj=(HBMVoice*)((u8*)lbl_804E7350[0]+0xB8B0+offset);
 if(obj->active){
 s32 type=obj->type;
 HBMVoice *p;
 if(type==4||type==23||type==25)list=(u8*)lbl_804E7350[0]+0x1433C;
 else list=(u8*)lbl_804E7350[0]+0x14334;
 fn_8033B3E0(obj,0);fn_8033B340(obj);
 obj->active=0;
 p=obj->prev;
 if(!p)M2C_FIELD(list,void**,0)=obj->next;
 else p->next=obj->next;
 p=obj->next;
 if(!p)M2C_FIELD(list,void**,4)=obj->prev;
 else p->prev=obj->prev;
 obj->next=0;obj->prev=0;
 }
 }
 }
}
}

#pragma opt_lifetimes off
void fn_8031B5C0(f32 vol) {
    typedef struct { u8 pad[0x2E1C]; u8 active; u8 pad2[0xF]; } Elem;
    f64 fn_80224588(f64);
    void fn_8033B540(void *, s32);
    extern void *lbl_804E7350[];
    extern const f32 lbl_803D8070[];
    const f32 *tbl = lbl_803D8070;
    s32 offset;
    s32 db;

    if (lbl_804E7350[0] != NULL) {
        offset = 0;
        if (vol <= tbl[10]) {
            db = -904;
        } else {
            db = tbl[11] * (tbl[12] * (f32)fn_80224588(vol));
        }
        if (db > 60) {
            db = 60;
        }
        if (db < -904) {
            db = -904;
        }
        {
            s32 i;
            for (i = 0, offset = 0; i < 4; i++, offset+=0x2E2C) {
                if ((*(Elem *)((u8 *)lbl_804E7350[0]+offset)).active) {
                    fn_8033B540(&(*(Elem *)((u8 *)lbl_804E7350[0]+offset)), db);
                }
            }
        }
        {
            s32 i;
            for (i = 0, offset = 0; i < 3; i++, offset+=0x2E2C) {
                if ((*(Elem *)((u8 *)lbl_804E7350[0]+0xB8B0+offset)).active) {
                    fn_8033B540(&(*(Elem *)((u8 *)lbl_804E7350[0]+0xB8B0+offset)), db);
                }
            }
        }
    }
}
#pragma opt_lifetimes reset

#pragma pop

void fn_8031B6E0(void) {
    M2C_UNK fn_80337E90();
    fn_80337E90();
}

void *fn_8031B6F0(s32 arg0) {
    void *MEMAllocFromAllocator(s32, s32);
    extern u8 lbl_80422F5C[];

    return MEMAllocFromAllocator(*(s32 *) lbl_80422F5C, arg0);
}

void fn_8031B700(s32 arg0) {
    M2C_UNK MEMFreeToAllocator(s32, s32);
    extern u8 lbl_80422F5C[];

    MEMFreeToAllocator(*(s32 *) lbl_80422F5C, arg0);
}

#pragma opt_common_subs off
void fn_8031B710(const HBMSource8031 *arg0) {
void fn_8031C0A0(s32);
s32 fn_8031C140(void);
void fn_8031C150();
s32 fn_80342050(s32,s32,s32);
void MEMInitAllocatorForExpHeap(void*,s32,s32);
extern u8 lbl_804E7358[];
extern u8 lbl_80422F5C[];
extern s32 lbl_804E73B8[];
s32 mode;
void *ptr;
if(arg0->unk3C) mode=0;
else {mode=2; if(arg0->unk10) mode=1;}
if(mode==1) {
MEMInitAllocatorForExpHeap(lbl_804E7358,fn_80342050(arg0->unk10,arg0->unk2C,0),0x20);
*(void**)lbl_80422F5C=lbl_804E7358;
}
ptr=arg0->unk3C;
if(ptr) mode=0;
else {mode=2; if(arg0->unk10) mode=1;}
switch(mode) {
case 0: {
void *current=arg0->unk3C;
lbl_804E73B8[0]=(s32)ptr;
*(void**)lbl_80422F5C=current;
break;
}
case 1:
lbl_804E73B8[0]=*(s32*)lbl_80422F5C;
break;
case 2:
*(s32*)lbl_80422F5C=lbl_804E73B8[0];
break;
}
fn_8031C0A0((s32)arg0);
fn_8031C140();
fn_8031C150();
}
#pragma opt_common_subs reset
void fn_8031B830(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_8031C0F0(void);
    M2C_UNK fn_80342100(s32);
    extern u8 lbl_80422F5C[];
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
        fn_80342100(M2C_FIELD(*(void **) lbl_80422F5C, s32 *, 4));
    }
}

typedef void Ret8031CBB0;

void fn_8031B8A0(void) {
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK fn_8031C140(void);
    Ret8031CBB0 fn_8031CBB0(M2C_UNK);
    extern u8 lbl_80422F58[];

    OSRegisterVersion(*(s32 *) lbl_80422F58);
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
#pragma opt_strength_reduction off
void *fn_8031BC70(void *arg0, s32 arg1) {
    void fn_80325FB0(void *);
    M2C_UNK OSCreateAlarm(void *);
    void OSInitMutex(void *);
    extern u8 lbl_804E7370[24];
    s32 offset;
    s32 i;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    fn_80325FB0((u8 *)arg0 + 0x258);
    M2C_FIELD(arg0, s32 *, 0x454) = 0;
    M2C_FIELD(arg0, s32 *, 0x458) = 30;
    M2C_FIELD(arg0, s32 *, 0x45c) = 0;
    M2C_FIELD(arg0, u8 *, 0x461) = 0;
    M2C_FIELD(arg0, u8 *, 0x462) = 0;
    M2C_FIELD(arg0, u8 *, 0x463) = 0;
    M2C_FIELD(arg0, u8 *, 0x460) = 1;
    M2C_FIELD(arg0, s32 *, 0x618) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 2;
    M2C_FIELD(arg0, s32 *, 0xb8) = -1;
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
    M2C_FIELD(arg0, s32 *, 0x1c) = 0;
    M2C_FIELD(arg0, s32 *, 0x0) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, u8 *, 0x8e) = 0;
    M2C_FIELD(arg0, s32 *, 0x6c) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, u8 *, 0x8f) = 0;
    M2C_FIELD(arg0, u8 *, 0x90) = 0;
    M2C_FIELD(arg0, u8 *, 0x97) = 0;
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

#pragma opt_common_subs off
M2C_UNK fn_8031BD80(void *arg0, s32 arg1) {
    M2C_UNK OSCancelAlarm(void *);
    M2C_UNK fn_80326030(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
#pragma cplusplus on
        ((HBMRelease2 *) M2C_FIELD(arg0, void **, 0x24C))->s0(-1);
#pragma cplusplus reset
        fn_8031B700((s32) M2C_FIELD(arg0, void **, 0x24C));
#pragma cplusplus on
        ((HBMRelease2 *) M2C_FIELD(arg0, void **, 0x238))->s0(-1);
#pragma cplusplus reset
        fn_8031B700((s32) M2C_FIELD(arg0, void **, 0x238));
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x20) == 0) {
            s32 offset, i;
            for (i = 0, offset = 0; i < 4; i++, offset += 4) {
#pragma cplusplus on
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x23C))->s0(-1);
#pragma cplusplus reset
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x23C));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < M2C_FIELD(arg0, s32 *, 0x10); offset += 4, i++) {
#pragma cplusplus on
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2C0))->s0(-1);
#pragma cplusplus reset
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2C0));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 0xF; i++, offset += 4) {
#pragma cplusplus on
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x418))->s0(-1);
#pragma cplusplus reset
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x418));
            }
        }
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 0x4A; i++, offset += 4) {
#pragma cplusplus on
                ((HBMRelease2 *) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2F0))->s0(-1);
#pragma cplusplus reset
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2F0));
            }
        }
        fn_8031B700((s32) M2C_FIELD(arg0, void **, 0x254));
#pragma cplusplus on
        ((HBMRelease2 *) M2C_FIELD(arg0, void **, 0x250))->s5(-1);
#pragma cplusplus reset
        fn_8031B700((s32) M2C_FIELD(arg0, void **, 0x250));
        {
            s32 i, offset;
            for (i = 0, offset = 0; i < 4; i++, offset += 4) {
                if (M2C_FIELD(arg0, u8 *, 0x94) != 0) {
                    fn_80319B00(M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC));
                }
                fn_803199E0(M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC), -1);
                fn_8031B700((s32) M2C_FIELD((u8 *) arg0 + offset, void **, 0x2AC));
            }
        }
        {
            void *p = M2C_FIELD(arg0, void **, 0x2BC);
#pragma cplusplus on
            ((HBMRelease3 *) p)->s0(-1);
#pragma cplusplus reset
            fn_8031B700((s32) M2C_FIELD(arg0, void **, 0x2BC));
            M2C_FIELD(arg0, void **, 0x2BC) = NULL;
        }
        ((void (*)(s32)) fn_802C1A20)(M2C_FIELD(arg0, s32 *, 0x20C));
        fn_8031B700((s32) M2C_FIELD(arg0, void **, 0xB0));
        fn_8031B700((s32) M2C_FIELD(arg0, void **, 0xB4));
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

void fn_8031C0A0(s32 arg0) {
    extern M2C_UNK lbl_804E7368[24];
    void *fn_8031BC70(void *, s32);
    void *p = fn_8031B6F0(0x7A0);

    if (p != NULL) {
        if (p != NULL) {
            p = fn_8031BC70(p, arg0);
        }
        *(void **) lbl_804E7368 = p;
    }
}

M2C_UNK fn_8031C0F0(void) {
    extern M2C_UNK lbl_804E7368[24];
    M2C_UNK fn_8031BD80(void *, s32);

    fn_8031BD80(*(void **) lbl_804E7368, -1);
    fn_8031B700(*(s32 *) lbl_804E7368);
    *(s32 *) lbl_804E7368 = 0;
}

#pragma dont_inline reset

M2C_UNK fn_8031C140(void) {
    extern M2C_UNK lbl_804E7368[24];
    return (M2C_UNK) *(M2C_UNK **) lbl_804E7368;
}

#pragma cplusplus on
struct VHBM1C150A { virtual void s0(); virtual void *s3(s32, void *, s32); };
struct VHBM1C150B { virtual void s0(); virtual void s3(void *, void *); };
struct VHBM1C150C { virtual void s0(); virtual void s1(); virtual void *s4(void *, void *); };
struct VHBM1C150D {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s17(void *, s32);
};
struct VHBM1C150E {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s16(void *);
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(void *);
};
struct VHBM1C150G {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void *s15(void *, s32);
};
struct VHBM1C150H { virtual void s0(); virtual void *s3(); };
struct VHBM1C150I { virtual void s0(); virtual void s3(void *); };
struct VHBM1C150J {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s28(s32, s32, u16);
};
#pragma cplusplus reset
#pragma push
#pragma dont_inline on
void fn_8031C150(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma inline_depth(0)
void fn_8031C9B0(void *arg0);
#pragma pop
void fn_8031CB20(void *arg0);

#pragma push
#pragma dont_inline on
#pragma opt_common_subs off
Ret8031CBB0 fn_8031CBB0(s32 arg0p);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

void fn_802C52D0(s32, f32);
void fn_80317BF0(void *);
void fn_80319D50(void *);
void fn_80319D70(void *, f32);
#pragma dont_inline on
void fn_8031D050(void *arg0);
#pragma dont_inline reset
void fn_8031D250(void *arg0);

#pragma push
#pragma sdata_threshold 0
void fn_8031D380(u8 *arg0, s32 *arg1);

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma inline_depth(1)
extern "C" void fn_8031D5F0(void *arg0, s32 arg1);
#pragma inline_depth reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset

#pragma pop

#pragma global_optimizer off
void fn_8031F2F0(void *arg0,s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline on
#pragma global_optimizer reset

#pragma dont_inline reset
#pragma global_optimizer off
void fn_8031F500(void *arg0);
#pragma global_optimizer reset
#pragma push
#pragma dont_inline on
void fn_8031F660(void *alarm, void *context);
#pragma pop
#pragma pop
void fn_8031F750(void);

void fn_8031F780(void *alarm, void *context);

void fn_8031F850(s32 arg0, s32 arg1);

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_lifetimes on
#pragma dont_inline on
#pragma opt_lifetimes on
#pragma dont_inline on
#pragma opt_lifetimes on
#pragma dont_inline on
#pragma opt_lifetimes on
#pragma dont_inline on
void fn_8031F890(void *arg0, void *arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_803201F0(void *arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma pop
void fn_80320AA0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_common_subs off
#pragma scheduling 7400
void fn_80320D60(s32 a0, s32 a1, void *a2);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma inline_depth(8)
#pragma opt_lifetimes off
void fn_80321BB0(s32 arg0, s32 arg1);
#pragma opt_lifetimes reset
#pragma pop

#pragma push
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma inline_depth(1)
#pragma opt_propagation off
void fn_80322680(s32 arg0,s32 arg1);
#define I(o) M2C_FIELD(arg0,s32*,o)
#define P(o) M2C_FIELD(arg0,void**,o)
#define PX(o) M2C_FIELD((u8*)arg0+index*4,void**,o)
#define FIND(id,type) FindHBMEntry((const s32*)((const u8*)pool+0x68),id,type)
#define START(o) HBMStartAnimation(P(o))
#define LOOK(name) ((VHBM1C150G*)M2C_FIELD(P(0x238),void**,0x10))->s15((void*)(name),1)
#define STRP() M2C_FIELD((u8*)arg0+M2C_FIELD(obj,s32*,0x1C)*0x18+strOff,u16**,0xBC)
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#undef I
#undef P
#undef PX
#undef FIND
#undef START
#undef LOOK
#undef STRP
#pragma pop

#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_lifetimes off
void fn_803238E0(void *arg0);
#pragma global_optimizer reset
#pragma opt_lifetimes reset
s32 fn_80323B50(void *arg0, void *arg1);

M2C_UNK fn_80323C00(void *arg0);

#pragma cplusplus on
extern "C" void fn_80323C20(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80322680(s32, s32);
extern "C" void fn_80323D50(void *arg0, s32 arg1, u32 arg2, void *arg3);

extern "C" M2C_UNK OSCancelAlarm(void *);
extern "C" void OSSetAlarmUserData(void *, s32);
extern "C" void OSSetAlarm(void *, s64, void (*)(void *, void *));
#pragma push
#pragma opt_common_subs off
#pragma fp_precision single
extern "C" void fn_80323E10(void *arg0);
#pragma fp_precision reset
#pragma pop

#pragma cplusplus reset

M2C_UNK fn_80324000(void *arg0);

u16 fn_80324050(FKey *arg0, u32 n, f32 f);

#pragma fp_contract off
f32 fn_80324140(void *arg0_, u32 n, f32 f);
#pragma fp_contract reset

#pragma dont_inline off

u16 fn_80324310(void *arg0);

void fn_80324320(void *arg0);

void * fn_80324360(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void *MEMAllocFromAllocator(s32, s32);
extern "C" void *memset(void *, int, unsigned long);
#pragma cplusplus on
extern "C" void fn_803243F0(void *arg0, const ResNameList *arg1, ResAccessor *arg2);
#pragma cplusplus off

void fn_80324540(void *arg0, void **arg1, s32 arg2);

void fn_80324640(void *arg0, struct { u8 pad0[4]; u8 list[4]; } *arg1);

#pragma cplusplus on
#pragma push
#pragma dont_inline off
/* The SDK's fast float-to-u8 cast through the paired-single quantiser (GQR2), as in the SS decomp's OSFastCast.h (CC0). */
static inline u8 __OSf32tou8(register f32 arg) {
    f32 a;
    register f32 *ptr = &a;
    u8 r;

    asm {
        psq_st arg, 0(ptr), 1, 2
    }

    r = *(u8 *)ptr;
    return r;
}
extern "C" void fn_80324700(void *arg0,s32 arg1,void *arg2);
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma opt_lifetimes off
void _restgpr_21(void);
void _savegpr_21(void);
void *fn_80328C80(void*);
void *fn_80328CC0(void*);
void fn_80328F10(void*,u8,void*);
void fn_80329000(void*,u8,s16);
void fn_803248E0(u8 *arg0,s32 arg1,u8 *arg2);
#pragma pop

void * fn_80324BC0(struct { u8 pad0[4]; void *next; } *arg0, u32 arg1);

s32 fn_80324C00(char *path, char *name);

#pragma dont_inline on
s32 fn_80324CE0(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 unused);
#pragma dont_inline reset

void * fn_80324E30(struct { u8 pad[0x20]; s32 unk20; s32 unk24; void *next; void *prev; } *arg0);

s32 fn_80324E90(void *arg0, s32 arg1, void *arg2);

void fn_80324F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_80324F30(void *arg0, void *arg1);

void * fn_80324FA0(void *arg0);

void * fn_80324FE0(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80325CD0(u64 *, void *, s32 *);
extern "C" u64 fn_8032B1C0(VNode80325 *);
extern "C" void fn_80325040(VNode80325 *arg0, void *arg1);
#pragma cplusplus reset
void * fn_803250B0(void *arg0, s32 arg1);

void * fn_803250F0(void);
#pragma cplusplus on
extern "C" s32 fn_80318040(VItem80318 *arg0, s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,f32 x,f32 y) {
 s32 result=0;
 s32 id;
 if(arg0->s20()) {
 if(arg0->s21(x,y)) {
 if(arg0->s07(arg1)) {
 arg0->s12(x,y);
 id=arg0->s06();
 M2C_FIELD(arg0,VNode**,0x28)->v11(id,3,arg5);
 } else {
 arg0->s08(arg1,1); arg0->s09();
 id=arg0->s06();
 M2C_FIELD(arg0,VNode**,0x28)->v11(id,1,arg5);
 }
 result=1;
 } else if(arg0->s07(arg1)) {
 arg0->s08(arg1,0); arg0->s10();
 id=arg0->s06();
 M2C_FIELD(arg0,VNode**,0x28)->v11(id,2,arg5);
 }
 }
 return result;
}