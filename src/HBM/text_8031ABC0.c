/* Functions from 0x8031ABC0 to 0x8031B6F0, a part of text_8031A2A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804E7350 T_lbl_804E7350;
typedef struct T_lbl_804E7350_f14334 T_lbl_804E7350_f14334;
typedef struct T_lbl_804E7350_f1433C T_lbl_804E7350_f1433C;
typedef struct T_HBMConstructNode_node T_HBMConstructNode_node;
typedef struct T_fn_8031ABC0_obj T_fn_8031ABC0_obj;
typedef struct T_fn_8031ABC0_head T_fn_8031ABC0_head;
typedef struct T_fn_8031ABC0_list T_fn_8031ABC0_list;
typedef struct T_fn_8031ADD0_list T_fn_8031ADD0_list;
typedef struct T_fn_8031ADD0_list2 T_fn_8031ADD0_list2;
typedef struct T_fn_8031B010_list T_fn_8031B010_list;
typedef struct T_fn_8031B3F0_list T_fn_8031B3F0_list;
#define T_lbl_804E7350_MEMBERS \
    u8 p0[0x2E1C]; \
    u8 f2E1C; \
    u8 p2E1D[0x11517]; \
    struct T_lbl_804E7350_f14334 *f14334; \
    u8 p14338[0x4]; \
    struct T_lbl_804E7350_f1433C *f1433C; \
    u8 p14340[0x8]; \
    s32 f14348; \
    u8 p1434C[0x368]; \
    s32 f146B4; \
    s32 f146B8;
struct T_lbl_804E7350 { T_lbl_804E7350_MEMBERS };
#define T_lbl_804E7350_f14334_MEMBERS \
    u8 p0[0x418]; \
    s32 f418;
struct T_lbl_804E7350_f14334 { T_lbl_804E7350_f14334_MEMBERS };
#define T_lbl_804E7350_f1433C_MEMBERS \
    u8 p0[0x418]; \
    s32 f418;
struct T_lbl_804E7350_f1433C { T_lbl_804E7350_f1433C_MEMBERS };
#define T_HBMConstructNode_node_MEMBERS \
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
struct T_HBMConstructNode_node { T_HBMConstructNode_node_MEMBERS };
#define T_fn_8031ABC0_obj_MEMBERS \
    u8 p0[0x2E1C]; \
    u8 f2E1C; \
    u8 p2E1D[0x3]; \
    struct T_fn_8031ABC0_obj *f2E20; \
    struct T_fn_8031ABC0_obj *f2E24; \
    s32 f2E28;
struct T_fn_8031ABC0_obj { T_fn_8031ABC0_obj_MEMBERS };
#define T_fn_8031ABC0_head_MEMBERS \
    struct T_fn_8031ABC0_obj *f0;
struct T_fn_8031ABC0_head { T_fn_8031ABC0_head_MEMBERS };
#define T_fn_8031ABC0_list_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_8031ABC0_list { T_fn_8031ABC0_list_MEMBERS };
#define T_fn_8031ADD0_list_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_8031ADD0_list { T_fn_8031ADD0_list_MEMBERS };
#define T_fn_8031ADD0_list2_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_8031ADD0_list2 { T_fn_8031ADD0_list2_MEMBERS };
#define T_fn_8031B010_list_MEMBERS \
    struct T_fn_8031ABC0_obj *f0; \
    struct T_fn_8031ABC0_obj *f4;
struct T_fn_8031B010_list { T_fn_8031B010_list_MEMBERS };
#define T_fn_8031B3F0_list_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_8031B3F0_list { T_fn_8031B3F0_list_MEMBERS };
const char lbl_803D8070[19] = "wt\\HomeButtonSe.wt";
const char lbl_803D8084[20] = "wt\\HomeButtonSe.pcm";
#pragma push
#pragma force_active on /* only read through lbl_803D8070 by fn_8031B5C0 */
const f32 lbl_803D8098[3] = {0.0f, 10.0f, 20.0f};
#pragma pop
void *lbl_804E7350;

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
typedef struct HBMVoice { u8 pad[0x2E1C]; u8 active; u8 pad2[3]; struct HBMVoice *next,*prev; s32 type; } HBMVoice;

#pragma cplusplus on
struct HBMDrawable {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
virtual void draw(void *);
};
extern "C" { static inline void DrawHBM(void *p,void *ctx) { ((HBMDrawable*)p)->draw(ctx); } }
#pragma cplusplus reset

char *lbl_80422EA0[28] = {
    "midi\\00_home_button.mid",
    "midi\\01_return_app.mid",
    "midi\\02_goto_menu.mid",
    "midi\\03_reset_app.mid",
    "midi\\04_focus.mid",
    "midi\\05_select.mid",
    "midi\\06_cancel.mid",
    "midi\\07_open_controller.mid",
    "midi\\08_close_controller.mid",
    "midi\\09_volume_plus.mid",
    "midi\\10_volume_minus.mid",
    "midi\\11_volume_plus_limit.mid",
    "midi\\12_volume_minus_limit.mid",
    "midi\\13_nothing_done.mid",
    "midi\\14_vibe_on.mid",
    "midi\\15_vibe_off.mid",
    "midi\\16_start_connect_window.mid",
    "midi\\17_connected1.mid",
    "midi\\18_connected2.mid",
    "midi\\19_connected3.mid",
    "midi\\20_connected4.mid",
    "midi\\21_end_connect_window.mid",
    "midi\\22_manual_open.mid",
    "midi\\23_manual_focus.mid",
    "midi\\24_manual_select.mid",
    "midi\\25_manual_scroll.mid",
    "midi\\26_manual_cancel.mid",
    "midi\\27_manual_return_app.mid"
};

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

static u8 lbl_804E6AA8[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];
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
static inline void HBMConstructNode(T_HBMConstructNode_node *node) {
extern s32 lbl_804E71A8[];
node->f0=lbl_80422AD8;
node->f18=0;
node->f1C=0;
node->f20=lbl_804E71A8[0];
node->f24=0;
node->f28=0;
((VNode*)node)->v01();
node->f0=lbl_80422920;
node->f2C=0;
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

s32 fn_802D3580(void);
s32 ARCGetStartAddrInMem(void *arg0);

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void *fn_8031ABC0(s32 arg0) {
void fn_8033B3E0(void*,s32);
void fn_8033B340(void*);
s32 count,type;
u8 *base,*scan;
s32 i;
void *obj;
void *list;
void *head;
u8 *manager;
void *next,*prev;
if(arg0==4 || arg0==0x17 || arg0==0x19) {
count=3; base=(u8*)lbl_804E7350+0xB8B0;
} else {
count=4; base=(u8*)lbl_804E7350;
}
obj=NULL;
scan=base;
for(i=0;i<count;scan+=0x2E2C,i++) {
if(((T_lbl_804E7350 *)scan)->f2E1C==0) {
obj=base+i*0x2E2C;
((T_fn_8031ABC0_obj *)obj)->f2E1C=1;
break;
}
}
if((s32)obj==0) {
if(arg0==4 || arg0==0x17 || arg0==0x19) {
manager=(u8*)lbl_804E7350; head=manager+0x1433C;
} else {
manager=(u8*)lbl_804E7350; head=manager+0x14334;
}
obj=((T_fn_8031ABC0_head *)head)->f0;
type=((T_fn_8031ABC0_obj *)obj)->f2E28;
if(type==4 || type==0x17 || type==0x19) list=manager+0x1433C;
else list=manager+0x14334;
fn_8033B3E0(obj,0);
fn_8033B340(obj);
((T_fn_8031ABC0_obj *)obj)->f2E1C=0;
prev=((T_fn_8031ABC0_obj *)obj)->f2E24;
if((s32)prev==0) ((T_fn_8031ABC0_list *)list)->f0=((T_fn_8031ABC0_obj *)obj)->f2E20;
else ((T_fn_8031ABC0_obj *)prev)->f2E20=((T_fn_8031ABC0_obj *)obj)->f2E20;
next=((T_fn_8031ABC0_obj *)obj)->f2E20;
if((s32)next==0) ((T_fn_8031ABC0_list *)list)->f4=((T_fn_8031ABC0_obj *)obj)->f2E24;
else ((T_fn_8031ABC0_obj *)next)->f2E24=((T_fn_8031ABC0_obj *)obj)->f2E24;
((T_fn_8031ABC0_obj *)obj)->f2E20=NULL;
((T_fn_8031ABC0_obj *)obj)->f2E24=NULL;
((T_fn_8031ABC0_obj *)obj)->f2E1C=1;
}
return obj;
}
#pragma global_optimizer reset

void fn_8031AD60(void) {
    M2C_UNK OSSendMessage(void *, M2C_UNK, M2C_UNK);
    void (*cb)(void);

    if (lbl_804E7350 != NULL) {
        OSSendMessage((u8 *) lbl_804E7350 + 0x14680, 1, 0);
        cb = M2C_FIELD(lbl_804E7350, void (**)(void), 0x14348);
        if (cb != NULL) {
            cb();
        }
    }
}

s32 fn_8031ADD0(void) {
 void fn_80338960(void);void fn_803396D0(void);void fn_8033B120(void);
 void fn_8033B340(void*);void fn_8033B3E0(void*,s32);
 s32 fn_8033B530(void*);s32 OSReceiveMessage(void*,u32*,s32);
 void *list; HBMVoice *next,*obj;
 void *list2; HBMVoice *next2,*obj2;
 u32 zero=0; u32 msg=zero;
 for(;;) {
 OSReceiveMessage((u8*)lbl_804E7350+0x14680,&msg,1);
 if(msg==1) {
 fn_8033B120();fn_803396D0();fn_80338960();
 if(lbl_804E7350) {
 {
 obj=((HBMVoice*)((T_lbl_804E7350 *)lbl_804E7350)->f14334);
 while(obj) {
 next=obj->next;
 if(obj->active && fn_8033B530(obj)==0 && ((T_lbl_804E7350_f14334 *)obj)->f418==0) {
 s32 type=obj->type; HBMVoice *p;
 if(type==4||type==23||type==25)list=(u8*)lbl_804E7350+0x1433C;
 else list=(u8*)lbl_804E7350+0x14334;
 fn_8033B3E0(obj,0);fn_8033B340(obj);
 obj->active=zero;
 p=obj->prev;
 if(!p)((T_fn_8031ADD0_list *)list)->f0=obj->next;else p->next=obj->next;
 p=obj->next;
 if(!p)((T_fn_8031ADD0_list *)list)->f4=obj->prev;else p->prev=obj->prev;
 obj->next=(HBMVoice*)zero;obj->prev=(HBMVoice*)zero;
 }
 obj=next;
 }
 }
 {
 obj2=((HBMVoice*)((T_lbl_804E7350 *)lbl_804E7350)->f1433C);
 while(obj2) {
 next2=obj2->next;
 if(obj2->active && fn_8033B530(obj2)==0 && ((T_lbl_804E7350_f1433C *)obj2)->f418==0) {
 s32 type=obj2->type; HBMVoice *p;
 if(type==4||type==23||type==25)list2=(u8*)lbl_804E7350+0x1433C;
 else list2=(u8*)lbl_804E7350+0x14334;
 fn_8033B3E0(obj2,0);fn_8033B340(obj2);
 obj2->active=zero;
 p=obj2->prev;
 if(!p)((T_fn_8031ADD0_list2 *)list2)->f0=obj2->next;else p->next=obj2->next;
 p=obj2->next;
 if(!p)((T_fn_8031ADD0_list2 *)list2)->f4=obj2->prev;else p->prev=obj2->prev;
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
u8 info[0x18];
s32 resource;
void *obj;
void *list;
void *tail;
if(ARCOpen((u8*)lbl_804E7350+0x1434C,(s32)lbl_80422EA0[arg0],info)) resource=ARCGetStartAddrInMem(info);
else resource=0;
if(resource) {
obj=fn_8031ABC0(arg0);
fn_8033B2B0(obj,resource,((T_lbl_804E7350 *)lbl_804E7350)->f146B4,((T_lbl_804E7350 *)lbl_804E7350)->f146B8,0);
fn_8033B3E0(obj,1);
((T_fn_8031ABC0_obj *)obj)->f2E28=arg0;
if(arg0==4 || arg0==0x17 || arg0==0x19) list=(u8*)lbl_804E7350+0x1433C;
else list=(u8*)lbl_804E7350+0x14334;
tail=((T_fn_8031B010_list *)list)->f4;
if(tail==NULL) {
((T_fn_8031B010_list *)list)->f0=obj;
((T_fn_8031B010_list *)list)->f4=obj;
((T_fn_8031ABC0_obj *)obj)->f2E20=NULL;
((T_fn_8031ABC0_obj *)obj)->f2E24=NULL;
} else {
((T_fn_8031ABC0_obj *)tail)->f2E20=obj;
((T_fn_8031ABC0_obj *)obj)->f2E24=((T_fn_8031B010_list *)list)->f4;
((T_fn_8031ABC0_obj *)obj)->f2E20=NULL;
((T_fn_8031B010_list *)list)->f4=obj;
}
}
}

typedef struct HBMSoundWork_8031B150 {
    HBMVoice voices[7];
    void *list0[2];
    void *list1[2];
    u32 unk14344;
    s32 alarm;
    u8 arc[0x1C];
    u8 thread[0x318];
    u8 queue[0x20];
    void *msgs[4];
    u8 *stack;
    s32 res0;
    s32 res1;
    u8 pad[0x44];
} HBMSoundWork_8031B150;

void fn_8031B150(s32 arg0,void *buffer,u32 size) {
s32 fn_802D3580(void); void fn_802D3590(s32); void fn_8035A4C0(void);
void fn_80337C70(void); void fn_803395D0(void); void fn_8033B0D0(void);
s32 ARCInitHandle(s32,void*); s32 ARCOpen(void*,s32,void*);
void OSInitMessageQueue(void*,void*,s32);
s32 OSCreateThread(void*,void*,s32,void*,u32,s32,s32);
void OSResumeThread(void*); s32 fn_8035C5D0(s32);
s32 fn_8031ADD0(void); s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
u8 info1[12],info2[12]; s32 irq; int i;
HBMSoundWork_8031B150 *w=(HBMSoundWork_8031B150*)buffer;
if(size<0x18700) return;
if(!fn_802D3580()) { fn_802D3590(0); fn_8035A4C0(); }
fn_80337C70();fn_803395D0();fn_8033B0D0();
for(i=0;i<7;i++){ w->voices[i].active=0; w->voices[i].next=0; w->voices[i].prev=0; }
w->res0=0; w->res1=0;
w->stack=(u8*)w+0x14700;
w->list0[0]=0; w->list0[1]=0; w->list1[0]=0; w->list1[1]=0; w->alarm=0;
if(!ARCInitHandle(arg0,w->arc)) return;
if(!ARCOpen(w->arc,(s32)lbl_803D8070,info1)) return;
w->res0=ARCGetStartAddrInMem(info1);
if(!ARCOpen(w->arc,(s32)lbl_803D8084,info2)) return;
w->res1=ARCGetStartAddrInMem(info2);
OSInitMessageQueue(w->queue,w->msgs,4);
if(!OSCreateThread(w->thread,fn_8031ADD0,0,w->stack+size-0x14700,size-0x14700,4,0)) return;
lbl_804E7350=w;
OSResumeThread(w->thread);
irq=OSDisableInterrupts();
w->alarm=fn_8035C5D0((s32)fn_8031AD60);
OSRestoreInterrupts(irq);
}

M2C_UNK fn_8031B350() {
    void fn_8031B3F0(void);
    M2C_UNK fn_80337E70(void);
    M2C_UNK fn_803396B0(void);
    M2C_UNK fn_8033B100(void);
    M2C_UNK OSJamMessage(void *, M2C_UNK, M2C_UNK);
    M2C_UNK OSJoinThread(void *, M2C_UNK);
    M2C_UNK fn_8035C5D0(s32);

    if (lbl_804E7350 != NULL) {
        fn_8031B3F0();
        fn_8035C5D0(((T_lbl_804E7350 *)lbl_804E7350)->f14348);
        OSJamMessage((u8 *) lbl_804E7350 + 0x14680, 8, 1);
        OSJoinThread((u8 *) lbl_804E7350 + 0x14368, 0);
        fn_8033B100();
        fn_803396B0();
        fn_80337E70();
        lbl_804E7350 = NULL;
    }
}

void fn_8031B3E0(void) {

}

void fn_8031B3F0(void);

void fn_8031B3F0(void){
 void fn_8033B3E0(void*,s32);
 void fn_8033B340(void*);
 if(lbl_804E7350){
 void *list;
 s32 offset,i;
 HBMVoice *obj;
 for(i=0,offset=0;i<4;++i,offset+=0x2E2C){
 obj=(HBMVoice*)((u8*)lbl_804E7350+offset);
 if(obj->active){
 s32 type=obj->type;
 HBMVoice *p;
 if(type==4||type==23||type==25)list=(u8*)lbl_804E7350+0x1433C;
 else list=(u8*)lbl_804E7350+0x14334;
 fn_8033B3E0(obj,0);fn_8033B340(obj);
 obj->active=0;
 p=obj->prev;
 if(!p)((T_fn_8031B3F0_list *)list)->f0=obj->next;
 else p->next=obj->next;
 p=obj->next;
 if(!p)((T_fn_8031B3F0_list *)list)->f4=obj->prev;
 else p->prev=obj->prev;
 obj->next=0;obj->prev=0;
 }
 }
 {s32 i; HBMVoice *obj; s32 offset; void *list;
 for(i=0,offset=0;i<3;++i,offset+=0x2E2C){
 obj=(HBMVoice*)((u8*)lbl_804E7350+0xB8B0+offset);
 if(obj->active){
 s32 type=obj->type;
 HBMVoice *p;
 if(type==4||type==23||type==25)list=(u8*)lbl_804E7350+0x1433C;
 else list=(u8*)lbl_804E7350+0x14334;
 fn_8033B3E0(obj,0);fn_8033B340(obj);
 obj->active=0;
 p=obj->prev;
 if(!p)((T_fn_8031B3F0_list *)list)->f0=obj->next;
 else p->next=obj->next;
 p=obj->next;
 if(!p)((T_fn_8031B3F0_list *)list)->f4=obj->prev;
 else p->prev=obj->prev;
 obj->next=0;obj->prev=0;
 }
 }
 }
}
}

void fn_8031B5C0(f32 vol) {
    typedef struct { u8 pad[0x2E1C]; u8 active; u8 pad2[0xF]; } Elem;
    f64 fn_80224588(f64);
    void fn_8033B540(void *, s32);
    const f32 *tbl = (const f32 *)lbl_803D8070;
    s32 offset;
    s32 db;

    if (lbl_804E7350 != NULL) {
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
                if ((*(Elem *)((u8 *)lbl_804E7350+offset)).active) {
                    fn_8033B540(&(*(Elem *)((u8 *)lbl_804E7350+offset)), db);
                }
            }
        }
        {
            s32 i;
            for (i = 0, offset = 0; i < 3; i++, offset+=0x2E2C) {
                if ((*(Elem *)((u8 *)lbl_804E7350+0xB8B0+offset)).active) {
                    fn_8033B540(&(*(Elem *)((u8 *)lbl_804E7350+0xB8B0+offset)), db);
                }
            }
        }
    }
}

void fn_8031B6E0(void) {
    M2C_UNK fn_80337E90();
    fn_80337E90();
}

/* The SDK's fast float-to-u8 cast through the paired-single quantiser (GQR2), as in the SS decomp's OSFastCast.h (CC0). */

