/* homebutton::gui (HBMGUIManager.cpp of homebuttonLib), 0x80317E70-0x80319688, with its vtables and RTTI (.data) and
 * PaneManager::suIDCounter (.bss). A C file whose functions are C++ (extern "C", under their mangled names) on the
 * hbmgui class views below; the vtables stay hand-written (a real C++ port emits a weak gui::Interface vtable that
 * datareloc flags). */
#include "common.h"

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
/* homebutton::gui and the nw4hbm::lyt parts it uses, as the game has them: layouts after doldecomp/ogws
   include/homebuttonMiniLib/HBMGUIManager.h (CC0); this HBM's Manager has delComponent after addComponent, so its
   later virtuals sit one slot further on. Declared in namespace hbmgui (only for typing and virtual calls: the
   functions below define the real homebutton::gui members under their mangled names, with C linkage). */
namespace hbmgui {
struct VEC3 { f32 x, y, z; };
/* nw4hbm::ut::List */
struct List { void *headObject; void *tailObject; u16 numObjects; u16 offset; };
/* nw4hbm::ut::LinkListNode / LinkList<T> */
struct LinkListNode { LinkListNode *mNext; LinkListNode *mPrev; };
struct LinkList { u32 mSize; LinkListNode mNode; };
struct RuntimeTypeInfo { const RuntimeTypeInfo *mParentTypeInfo; };
struct DrawInfo;
/* nw4hbm::lyt::Pane */
struct Pane {
    virtual void v00(); virtual const RuntimeTypeInfo *GetRuntimeTypeInfo() const;
    /* 0x04 */ LinkListNode mLink;
    /* 0x0C */ Pane *mpParent;
    /* 0x10 */ LinkList mChildList;
    u8 pad1C[0x4C - 0x1C];
    /* 0x4C */ struct { f32 width, height; } mSize;
    u8 pad54[0x84 - 0x54];
    /* 0x84 */ f32 mGlbMtx[3][4];
    u8 padB4[0xCF - 0xB4];
    /* 0xCF */ u8 mFlag;
};
/* a Pane seen from its mLink (what a PaneList's nodes point at) */
struct PaneLink { LinkListNode mLink; Pane *mpParent; LinkList mChildList; };
/* nw4hbm::lyt::Layout */
struct Layout { void *vtable; u8 pad04[0xC]; /* 0x10 */ Pane *mpRootPane; };
struct Manager;
struct EventHandler {
    virtual void onEvent(u32 uID, u32 uEvent, void *pData);
    virtual void setManager(Manager *pManager);
    /* 0x04 */ Manager *mpManager;
};
struct Interface {
    virtual void create(); virtual void init(); virtual void calc(); virtual void draw(f32 (*mtx)[4]); virtual void draw();
    virtual void destroy(s32 flags); /* the destructor */
};
struct Component : Interface {
    virtual u32 getID(); virtual int isPointed(int n); virtual void setPointed(int n, bool b); virtual void onPoint();
    virtual void offPoint(); virtual void onDrag(f32, f32); virtual void onMove(f32 x, f32 y); virtual void onTrig(u32 flag, VEC3 *pPos);
    virtual void setDraggingButton(u32 button); virtual s32 updateKPAD(int, const void *, f32, f32, void *);
    virtual s32 update(int i, u32 trig, u32 hold, u32 release, void *pData, f32 x, f32 y);
    virtual s32 isTriggerTarger(); virtual void setTriggerTarget(s32 target); virtual void setManager(Manager *pManager);
    virtual s32 isVisible(); virtual s32 contain(f32 x, f32 y);
    /* 0x04 */ bool mabPointed[8];
    /* 0x0C */ VEC3 mDragStartPos;
    /* 0x18 */ u8 mbDragging;
    /* 0x1C */ u32 muDraggingButton;
    /* 0x20 */ u32 muID;
    /* 0x24 */ u8 mbTriggerTarger;
    /* 0x28 */ Manager *mpManager;
};
struct PaneComponent : Component {
    virtual void setPane(Pane *pPane); virtual Pane *getPane();
    /* 0x2C */ Pane *mpPane;
};
/* Manager's mIDToComponent entries and PaneManager's mPaneToComponent entries */
struct IDToComponent { u32 muID; Component *mpComponent; LinkListNode mLink; };
struct PaneToComponent { Pane *mpPane; PaneComponent *mpComponent; LinkListNode mLink; };
struct Manager : Interface {
    virtual void addComponent(Component *pComponent); virtual void delComponent(Component *pComponent);
    virtual Component *getComponent(u32 uID); virtual s32 updateKPAD(int, const void *, f32, f32, void *);
    virtual s32 update(int i, u32 trig, u32 hold, u32 release, void *pData, f32 x, f32 y);
    virtual void onEvent(u32 uID, u32 uEvent, void *pData); virtual void setAllComponentTriggerTarget(s32 target);
    virtual void setEventHandler(EventHandler *pEventHandler);
    /* 0x04 */ EventHandler *mpEventHandler;
    /* 0x08 */ List mIDToComponent;
    /* 0x14 */ s32 mpAllocator; /* MEMAllocator * */
};
struct PaneManager : Manager {
    virtual void createLayoutScene(const Layout &rLayout); virtual void addLayoutScene(const Layout &rLayout);
    virtual void delLayoutScene(const Layout &rLayout); virtual PaneComponent *getPaneComponentByPane(Pane *pPane);
    virtual const DrawInfo *getDrawInfo(); virtual void setDrawInfo(const DrawInfo *pDrawInfo);
    virtual void setAllBoundingBoxComponentTriggerTarget(s32 target);
    virtual void walkInChildren(LinkList &rPaneList); virtual void delInChildren(LinkList &rPaneList);
    /* 0x18 */ List mPaneToComponent;
    /* 0x24 */ const DrawInfo *mpDrawInfo;
};
} /* namespace hbmgui */
#pragma cplusplus reset

typedef union HBMColor { u32 word; struct { u8 r,g,b,a; } c; } HBMColor;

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

extern "C" s32 update__Q310homebutton3gui9ComponentFiffUlUlUlPv(hbmgui::Component *self, s32 i,u32 trig,u32 hold,u32 release,void *pData,f32 x,f32 y) {
 s32 result=0;
 s32 id;
 if(self->isVisible()) {
 if(self->contain(x,y)) {
 if(self->isPointed(i)) {
 self->onMove(x,y);
 id=self->getID();
 self->mpManager->onEvent(id,3,pData);
 } else {
 self->setPointed(i,1); self->onPoint();
 id=self->getID();
 self->mpManager->onEvent(id,1,pData);
 }
 result=1;
 } else if(self->isPointed(i)) {
 self->setPointed(i,0); self->offPoint();
 id=self->getID();
 self->mpManager->onEvent(id,2,pData);
 }
 }
 return result;
}

extern "C" s32 isVisible__Q310homebutton3gui9ComponentFv(void) {
    return 1;
}

extern "C" u8 isPointed__Q310homebutton3gui9ComponentFi(hbmgui::Component *self, s32 n) {
    return self->mabPointed[n];
}

extern "C" void onMove__Q310homebutton3gui9ComponentFff(void) {

}

extern "C" void onEvent__Q310homebutton3gui7ManagerFUlUlPv(hbmgui::Manager *self, u32 uID, u32 uEvent, void *pData) {
    hbmgui::EventHandler *handler = self->mpEventHandler;

    if (handler != NULL) {
        handler->onEvent(uID, uEvent, pData);
    }
}

extern "C" void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void) {

}

extern "C" s32 getID__Q310homebutton3gui9ComponentFv(hbmgui::Component *self) {
    return self->muID;
}

extern "C" void setPointed__Q310homebutton3gui9ComponentFib(hbmgui::Component *self, s32 n, bool b) {
    self->mabPointed[n] = b;
}

extern "C" void onPoint__Q310homebutton3gui9ComponentFv(void) {

}

extern "C" void offPoint__Q310homebutton3gui9ComponentFv(void) {

}

#pragma cplusplus on
extern "C" {
void *List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(hbmgui::List *, void *);
void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(hbmgui::List *, void *);
void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(hbmgui::List *, void *);
void *List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(hbmgui::List *, u16);
M2C_UNK MEMFreeToAllocator(s32, s32);
void *MEMAllocFromAllocator(s32, s32);
M2C_UNK fn_8000D810(void *);
void *fn_8000D760(s32);
}
extern "C" hbmgui::Manager *__dt__Q310homebutton3gui7ManagerFv(hbmgui::Manager *self, s32 flags) {
    void *p;

    if (self != NULL) {
        *(void **)self = __vt__Q310homebutton3gui7Manager;
        for (p = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mIDToComponent, NULL); p != NULL; p = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mIDToComponent, NULL)) {
            List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&self->mIDToComponent, p);
            if (self->mpAllocator != 0) {
                MEMFreeToAllocator(self->mpAllocator, (s32)p);
            } else {
                fn_8000D810(p);
            }
        }
        if (flags > 0) {
            fn_8000D810(self);
        }
    }
    return self;
}
extern "C" void init__Q310homebutton3gui7ManagerFv(hbmgui::Manager *self) {
    u32 i;

    for (i = 0; i < self->mIDToComponent.numObjects; i++) {
        ((hbmgui::IDToComponent *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->mIDToComponent, i))->mpComponent->init();
    }
}

extern "C" void init__Q310homebutton3gui9ComponentFv(hbmgui::Component *self) {
    self->mbDragging = 0;
    self->mabPointed[0] = 0;
    self->mabPointed[1] = 0;
    self->mabPointed[2] = 0;
    self->mabPointed[3] = 0;
    self->mabPointed[4] = 0;
    self->mabPointed[5] = 0;
    self->mabPointed[6] = 0;
    self->mabPointed[7] = 0;
}

extern "C" void addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(hbmgui::Manager *self, hbmgui::Component *pComponent) {
    s32 id;
    hbmgui::IDToComponent *p;

    id = pComponent->getID();
    pComponent->setManager(self);
    if (self->mpAllocator != 0) {
        p = (hbmgui::IDToComponent *)MEMAllocFromAllocator(self->mpAllocator, sizeof(hbmgui::IDToComponent));
        if (p != NULL) {
            p->muID = id;
            p->mpComponent = pComponent;
        }
        List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&self->mIDToComponent, p);
    } else {
        p = (hbmgui::IDToComponent *)fn_8000D760(sizeof(hbmgui::IDToComponent));
        if (p != NULL) {
            p->muID = id;
            p->mpComponent = pComponent;
        }
        List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&self->mIDToComponent, p);
    }
}

extern "C" void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(hbmgui::Component *self, hbmgui::Manager *pManager) {
    self->mpManager = pManager;
}

extern "C" void delComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(hbmgui::Manager *self, hbmgui::Component *pComponent) {
    hbmgui::IDToComponent *p;

    for (p = (hbmgui::IDToComponent *)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mIDToComponent, NULL); p != NULL; p = (hbmgui::IDToComponent *)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mIDToComponent, p)) {
        if (p->mpComponent == pComponent) {
            break;
        }
    }
    List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&self->mIDToComponent, p);
    if (self->mpAllocator != 0) {
        MEMFreeToAllocator(self->mpAllocator, (s32) p);
    } else {
        fn_8000D810(p);
    }
}

extern "C" hbmgui::Component *getComponent__Q310homebutton3gui7ManagerFUl(hbmgui::Manager *self, u32 uID) {
    return ((hbmgui::IDToComponent *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->mIDToComponent, uID))->mpComponent;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
extern "C" s32 update__Q310homebutton3gui7ManagerFiffUlUlUlPv(hbmgui::Manager *self,s32 i_,u32 trig,u32 hold,u32 release,void *pData,f32 x,f32 y) {
hbmgui::VEC3 a,b;
s32 result=0;
hbmgui::Component *selected=0;
u32 i=0;
hbmgui::IDToComponent *entry;
for(;i<self->mIDToComponent.numObjects;i++) {
entry=(hbmgui::IDToComponent *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->mIDToComponent,(u16)i);
if(entry->mpComponent->update(i_,trig,hold,release,pData,x,y)) {
if(entry->mpComponent->isTriggerTarger())selected=entry->mpComponent;
result=1;
}
}
if(selected) {
if(trig) {selected->onTrig(trig,&a); self->onEvent(selected->getID(),0,pData);}
if(release) {selected->onTrig(release,&b); self->onEvent(selected->getID(),5,pData);}
}
return result;
}
#pragma global_optimizer reset

extern "C" u8 isTriggerTarger__Q310homebutton3gui9ComponentFv(hbmgui::Component *self) {
    return self->mbTriggerTarger;
}

extern "C" void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(hbmgui::Component *self, u32 flag, hbmgui::VEC3 *pPos) {
    if (flag & self->muDraggingButton) {
        self->mDragStartPos.x = (f32) pPos->x;
        self->mDragStartPos.y = (f32) pPos->y;
        self->mDragStartPos.z = (f32) pPos->z;
        self->mbDragging = 1;
    }
}

extern "C" void calc__Q310homebutton3gui7ManagerFv(hbmgui::Manager *self) {
    u32 i;

    for (i = 0; i < self->mIDToComponent.numObjects; i++) {
        ((hbmgui::IDToComponent *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->mIDToComponent, i))->mpComponent->calc();
    }
}

extern "C" void calc__Q310homebutton3gui9InterfaceFv(void) {

}

extern "C" void draw__Q310homebutton3gui7ManagerFv(hbmgui::Manager *self) {
    u32 i;

    for (i = 0; i < self->mIDToComponent.numObjects; i++) {
        ((hbmgui::IDToComponent *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->mIDToComponent, i))->mpComponent->draw();
    }
}

extern "C" void draw__Q310homebutton3gui9InterfaceFv(void) {

}

extern "C" void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(hbmgui::Manager *self, s32 target) {
    u32 i;

    for (i = 0; i < self->mIDToComponent.numObjects; i++) {
        ((hbmgui::IDToComponent *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->mIDToComponent, i))->mpComponent->setTriggerTarget(target);
    }
}

extern "C" void setTriggerTarget__Q310homebutton3gui9ComponentFb(hbmgui::Component *self, s8 target) {
    self->mbTriggerTarger = target;
}

extern "C" hbmgui::PaneManager *__dt__Q310homebutton3gui11PaneManagerFv(hbmgui::PaneManager *self,s32 flags) {
hbmgui::PaneToComponent *p;
hbmgui::PaneComponent *child;
if(self) {
*(void **)self=__vt__Q310homebutton3gui11PaneManager;
for(p=(hbmgui::PaneToComponent *)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mPaneToComponent,0);p;p=(hbmgui::PaneToComponent *)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mPaneToComponent,0)) {
List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&self->mPaneToComponent,p);
if(self->mpAllocator) {
MEMFreeToAllocator(self->mpAllocator,(s32)p->mpComponent);
MEMFreeToAllocator(self->mpAllocator,(s32)p);
} else {
child=p->mpComponent;
if(child) child->destroy(1);
fn_8000D810(p);
}
}
if(self) {
void *q;
*(void **)self=__vt__Q310homebutton3gui7Manager;
for(q=List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mIDToComponent,0);q;q=List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mIDToComponent,0)) {
List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&self->mIDToComponent,q);
if(self->mpAllocator) MEMFreeToAllocator(self->mpAllocator,(s32)q);
else fn_8000D810(q);
}
}
if(flags>0) fn_8000D810(self);
}
return self;
}

extern "C" void *__dt__Q310homebutton3gui13PaneComponentFv(void *self, s32 flags) {
    if ((self != NULL) && (flags > 0)) {
        fn_8000D810(self);
    }
    return self;
}

extern "C" void *__dt__Q310homebutton3gui9ComponentFv(void *self, s32 flags) {
    if ((self != NULL) && (flags > 0)) {
        fn_8000D810(self);
    }
    return self;
}

extern "C" void createLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(hbmgui::PaneManager *self, const hbmgui::Layout *pLayout) {

    suIDCounter__Q310homebutton3gui11PaneManager = 0;
    self->walkInChildren(pLayout->mpRootPane->mChildList);
}

extern "C" void addLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(hbmgui::PaneManager *self, const hbmgui::Layout *pLayout) {
    self->walkInChildren(pLayout->mpRootPane->mChildList);
}

static inline bool HBMIsDerivedFrom(const hbmgui::RuntimeTypeInfo *t, const void *type) { for(;t;t=t->mParentTypeInfo){ if(t==(const hbmgui::RuntimeTypeInfo *)type) return 1; } return 0; }
static inline hbmgui::Pane *HBMDynamicCast(hbmgui::Pane *obj, const void *type) { return HBMIsDerivedFrom(obj->GetRuntimeTypeInfo(),type)?obj:(hbmgui::Pane *)0; }

#pragma push
/* PaneManager::walkInChildren */
extern "C" void fn_80318BB0(hbmgui::PaneManager *arg0,hbmgui::LinkList *arg1){
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void *tC8;
void *tD8;
hbmgui::PaneComponent *node;
hbmgui::PaneManager *self;
hbmgui::LinkListNode *link;
hbmgui::LinkListNode *end;
void *t29;
hbmgui::PaneToComponent *entry;
hbmgui::Pane *obj;
hbmgui::PaneToComponent *p;
s32 id;
s32 zero;
void *tAD8;
tAD8=__vt__Q310homebutton3gui9Component;
t29=__vt__Q310homebutton3gui13PaneComponent;
tC8=typeInfo__Q36nw4hbm3lyt7Picture;
tD8=typeInfo__Q36nw4hbm3lyt6Window;
link=arg1->mNode.mNext;
self=arg0;
end=&arg1->mNode;
while(link!=end){
zero=0;
if(self->mpAllocator){
node=(hbmgui::PaneComponent *)MEMAllocFromAllocator(self->mpAllocator,sizeof(hbmgui::PaneComponent));
entry=(hbmgui::PaneToComponent *)MEMAllocFromAllocator(self->mpAllocator,sizeof(hbmgui::PaneToComponent));
if(node){id=suIDCounter__Q310homebutton3gui11PaneManager;*(void **)node=tAD8;
node->mbDragging=zero;node->muDraggingButton=zero;node->muID=id;
node->mbTriggerTarger=zero;node->mpManager=(hbmgui::Manager *)zero;
node->init();
*(void **)node=t29;node->mpPane=(hbmgui::Pane *)zero;}
if(entry){entry->mpPane=(hbmgui::Pane *)((u8 *)link-4);entry->mpComponent=node;}
}else{
node=(hbmgui::PaneComponent *)fn_8000D760(sizeof(hbmgui::PaneComponent));
if(node){id=suIDCounter__Q310homebutton3gui11PaneManager;*(void **)node=tAD8;
node->mbDragging=zero;node->muDraggingButton=zero;node->muID=id;
node->mbTriggerTarger=zero;node->mpManager=(hbmgui::Manager *)zero;
node->init();
*(void **)node=t29;node->mpPane=(hbmgui::Pane *)zero;}
p=(hbmgui::PaneToComponent *)fn_8000D760(sizeof(hbmgui::PaneToComponent));
if(p){p->mpPane=(hbmgui::Pane *)((u8 *)link-4);p->mpComponent=node;}
entry=p;
}
List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&self->mPaneToComponent,entry);
suIDCounter__Q310homebutton3gui11PaneManager++;
obj=(hbmgui::Pane *)((u8 *)link-4);
node->setPane(obj);
if(HBMDynamicCast(obj,tC8))node->setTriggerTarget(1);
if(HBMDynamicCast(obj,tD8))node->setTriggerTarget(1);
self->addComponent(node);
self->walkInChildren(obj->mChildList);
link=link->mNext;
}
}
#pragma pop

extern "C" void setPane__Q310homebutton3gui13PaneComponentFPQ36nw4hbm3lyt4Pane(hbmgui::PaneComponent *self, hbmgui::Pane *pPane) {
    self->mpPane = pPane;
}

extern "C" void *GetRuntimeTypeInfo__Q36nw4hbm3lyt4PaneCFv(void) {
    extern u8 typeInfo__Q36nw4hbm3lyt4Pane[720];

    return &typeInfo__Q36nw4hbm3lyt4Pane;
}

extern "C" void delLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(hbmgui::PaneManager *self, const hbmgui::Layout *pLayout) {
    self->delInChildren(pLayout->mpRootPane->mChildList);
}

/* PaneManager::delInChildren */
extern "C" void fn_80318E90(hbmgui::PaneManager *self, hbmgui::LinkList *pPaneList) {
struct It {hbmgui::PaneLink *p;} it=*(It *)&pPaneList->mNode.mNext;
hbmgui::Pane *key;
hbmgui::PaneToComponent *p;
while(it.p!=(hbmgui::PaneLink *)&pPaneList->mNode) {
p=(hbmgui::PaneToComponent *)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mPaneToComponent,NULL);
key=(hbmgui::Pane *)((u8 *)it.p-4);
while(p!=NULL) {
if(p->mpPane==key)break;
p=(hbmgui::PaneToComponent *)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(&self->mPaneToComponent,p);
}
self->delComponent(p->mpComponent);
List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(&self->mPaneToComponent,p);
suIDCounter__Q310homebutton3gui11PaneManager--;
if(self->mpAllocator!=0) {
MEMFreeToAllocator(self->mpAllocator,(s32)p->mpComponent);
MEMFreeToAllocator(self->mpAllocator,(s32)p);
} else {
hbmgui::PaneComponent *child=p->mpComponent;
if(child)child->destroy(1);
fn_8000D810(p);
}
self->delInChildren(it.p->mChildList);
it.p=(hbmgui::PaneLink *)it.p->mLink.mNext;
}
}

extern "C" hbmgui::PaneComponent *getPaneComponentByPane__Q310homebutton3gui11PaneManagerFPQ36nw4hbm3lyt4Pane(hbmgui::PaneManager *self, hbmgui::Pane *pPane) {
    u32 i;

    for (i = 0; i < self->mIDToComponent.numObjects; i++) { /* the SDK counts the other list here */
        hbmgui::PaneToComponent *e = (hbmgui::PaneToComponent *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->mPaneToComponent, i);
        if (e->mpPane == pPane) {
            return e->mpComponent;
        }
    }
    return 0;
}

extern "C" void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(hbmgui::PaneManager *self, s32 target) {
    extern u8 typeInfo__Q36nw4hbm3lyt8Bounding[720];
    hbmgui::PaneToComponent *e;
    hbmgui::Pane *obj;
    const hbmgui::RuntimeTypeInfo *ti = (const hbmgui::RuntimeTypeInfo *) typeInfo__Q36nw4hbm3lyt8Bounding;
    u32 i;
    const hbmgui::RuntimeTypeInfo *t;
    int found;

    for (i = 0; i < self->mIDToComponent.numObjects; i++) { /* the SDK counts the other list here */
        e = (hbmgui::PaneToComponent *) List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(&self->mPaneToComponent, i);
        obj = e->mpPane;
        for (t = obj->GetRuntimeTypeInfo(); t != NULL; t = t->mParentTypeInfo) {
            if (t == ti) {
                found = 1;
                goto done;
            }
        }
        found = 0;
    done:
        obj = found ? obj : (hbmgui::Pane *) 0;
        if (obj != 0) {
            e->mpComponent->setTriggerTarget(target);
        }
    }
}

extern "C" {
void PSMTXInverse(const void *,void *);
void PSMTXMultVec(void *,void *,void *);
void GetPaneRect__Q36nw4hbm3lyt4PaneCFRCQ36nw4hbm3lyt8DrawInfo(void *,hbmgui::Pane *,const hbmgui::DrawInfo *);
}
extern "C" s32 contain__Q310homebutton3gui13PaneComponentFff(hbmgui::PaneComponent *self,f32 x,f32 y) {
 f32 matrix[12];
 f32 point[3];
 f32 rect[4];
 f32 input[3];
 const hbmgui::DrawInfo *drawInfo;
 hbmgui::PaneManager *manager=(hbmgui::PaneManager *)self->mpManager;
 if(manager==NULL) return 0;
 drawInfo=manager->getDrawInfo();
 if(drawInfo==0) return 0;
 PSMTXInverse(self->mpPane->mGlbMtx,matrix);
 input[0]=x;input[1]=y;input[2]=lbl_803D8050.f[0];
 PSMTXMultVec(matrix,input,point);
 GetPaneRect__Q36nw4hbm3lyt4PaneCFRCQ36nw4hbm3lyt8DrawInfo(rect,self->mpPane,drawInfo);
 if(rect[0]<=point[0] && point[0]<=rect[2] && rect[3]<=point[1] && point[1]<=rect[1]) return 1;
 return 0;
}

extern "C" const hbmgui::DrawInfo *getDrawInfo__Q310homebutton3gui11PaneManagerFv(hbmgui::PaneManager *self) {
    return self->mpDrawInfo;
}

extern "C" void drawLine___Q210homebutton3guiFfffffUcR8_GXColor(s32,void*,f32,f32,f32,f32,f32);
extern "C" void draw__Q310homebutton3gui13PaneComponentFv(hbmgui::PaneComponent *self) {
const f32 *p;
hbmgui::Pane *model;
f32 cx,cy;
f32 size[2];
HBMColor color;
p=lbl_803D8050.f;
if(((hbmgui::PaneManager *)self->mpManager)->getDrawInfo()==0)return;
model=self->mpPane;
cx=model->mGlbMtx[0][3];
cy=model->mGlbMtx[1][3];
size[0]=model->mSize.width;
size[1]=model->mSize.height;
color.word=lbl_803D8050.u[1];
if(self->mabPointed[0]){color.c.r=0;color.c.b=255;}
{f32 dh,dw;dw=size[0]*p[2];dh=size[1]*p[2];drawLine___Q210homebutton3guiFfffffUcR8_GXColor(8,&color,cx-dw,cy-dh,cx+dw,cy-dh,p[0]);}
{f32 dh,dw,scale;dw=size[0];scale=p[2];dw*=scale;dh=size[1]*scale;drawLine___Q210homebutton3guiFfffffUcR8_GXColor(8,&color,cx+dw,cy-dh,cx+dw,cy+dh,p[0]);}
{f32 dh,dw;dw=size[0]*p[2];dh=size[1]*p[2];drawLine___Q210homebutton3guiFfffffUcR8_GXColor(8,&color,cx+dw,cy+dh,cx-dw,cy+dh,p[0]);}
{f32 dh,dw,scale;dw=size[0];scale=p[2];dw*=scale;dh=size[1]*scale;drawLine___Q210homebutton3guiFfffffUcR8_GXColor(8,&color,cx-dw,cy+dh,cx-dw,cy-dh,p[0]);}
}
extern "C" s32 IsVisible__Q36nw4hbm3lyt4PaneCFv(hbmgui::Pane *arg0);
extern "C" hbmgui::Pane *GetParent__Q36nw4hbm3lyt4PaneCFv(hbmgui::Pane *arg0);

extern "C" s32 is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane(hbmgui::Pane *arg0) {
    if (!(arg0->mFlag & 1)) return 0;
    if ((arg0 = arg0->mpParent) == 0) return 1;
    if (!(arg0->mFlag & 1)) return 0;
    if ((arg0 = arg0->mpParent) == 0) return 1;
    if (!(arg0->mFlag & 1)) return 0;
    if ((arg0 = arg0->mpParent) == 0) return 1;
    if (!(arg0->mFlag & 1)) return 0;
    if ((arg0 = arg0->mpParent) == 0) return 1;
    if (!IsVisible__Q36nw4hbm3lyt4PaneCFv(arg0)) {
        return 0;
    }
    if (GetParent__Q36nw4hbm3lyt4PaneCFv(arg0) == 0) {
        return 1;
    }
    return is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane(GetParent__Q36nw4hbm3lyt4PaneCFv(arg0));
}

extern "C" s32 IsVisible__Q36nw4hbm3lyt4PaneCFv(hbmgui::Pane *arg0) {
    return arg0->mFlag & 1;
}

extern "C" hbmgui::Pane *GetParent__Q36nw4hbm3lyt4PaneCFv(hbmgui::Pane *arg0) {
    return arg0->mpParent;
}

extern "C" s32 isVisible__Q310homebutton3gui13PaneComponentFv(hbmgui::PaneComponent *self) { hbmgui::Pane *p=self->mpPane; int i; for(i=0;i<5;i++) { if(!IsVisible__Q36nw4hbm3lyt4PaneCFv(p)) return 0; p=GetParent__Q36nw4hbm3lyt4PaneCFv(p); if(!p) return 1; } return is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane(p); }

extern "C" void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void) {

}

extern "C" void create__Q310homebutton3gui9InterfaceFv(void) {

}

extern "C" s32 update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void) {
    return 0;
}

extern "C" void setDraggingButton__Q310homebutton3gui9ComponentFUl(hbmgui::Component *self, u32 button) {
    self->muDraggingButton = button;
}

extern "C" void onDrag__Q310homebutton3gui9ComponentFff(void) {

}

extern "C" hbmgui::Pane *getPane__Q310homebutton3gui13PaneComponentFv(hbmgui::PaneComponent *self) {
    return self->mpPane;
}

extern "C" void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(hbmgui::Manager *self, hbmgui::EventHandler *pEventHandler) {
    self->mpEventHandler = pEventHandler;
    if (pEventHandler != NULL) {
        pEventHandler->setManager(self);
    }
}

extern "C" void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(hbmgui::EventHandler *self, hbmgui::Manager *pManager) {
    self->mpManager = pManager;
}

extern "C" s32 update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void) {
    return 0;
}

extern "C" void setDrawInfo__Q310homebutton3gui11PaneManagerFPCQ36nw4hbm3lyt8DrawInfo(hbmgui::PaneManager *self, const hbmgui::DrawInfo *pDrawInfo) {
    self->mpDrawInfo = pDrawInfo;
}
#pragma cplusplus reset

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
