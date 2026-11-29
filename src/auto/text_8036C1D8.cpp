/* Functions from 0x8036C1D8 to 0x8036D040, a part of text_8036A5C0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
#include "cls/HyPaletteUnit.h"
#include "cls/HyBase.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8036C6AC: first parameter of HyObjManager_CloneChunk; merged: S8036C778, S8036C820 */
/* S8036C840: first parameter of HyObjManager_CountReleased */
#define S8036C840_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_8036C840_p *f1C;
typedef struct S8036C840 { S8036C840_MEMBERS } S8036C840;
/* S8036CDEC: first parameter of HyPaletteUnit_SetColors */
#define S8036CDEC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    void *f48; \
    void *f4C; \
    u8 f50; \
    u8 p51[0x1]; \
    u16 f52;
typedef struct S8036CDEC { S8036CDEC_MEMBERS } S8036CDEC;
/* HyObjManager: vtable HyObjManager_vtbl (auto/text_8036C1D8.c); ctor/dtor HyObjManager_ctor, HyObjManager_dtor; alloc size 0x30; base IzBase */
#define Obj80439260_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct HyObjManager { Obj80439260_MEMBERS } HyObjManager;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8036C6AC_arg1 T_fn_8036C6AC_arg1;
typedef struct T_fn_8036C778_p T_fn_8036C778_p;
typedef struct T_fn_8036C840_p T_fn_8036C840_p;
typedef struct T_fn_8036C9D0_arg1 T_fn_8036C9D0_arg1;
typedef struct T_fn_8036CB48_arg0 T_fn_8036CB48_arg0;
typedef struct T_fn_8036CB48_arg0_f1C T_fn_8036CB48_arg0_f1C;
typedef struct T8036C5EC_arg1 { u8 p0[0x14]; union { void *f14; struct T8036C5EC_arg1 *f14_1; }; union { void *f18; struct T8036C5EC_arg1 *f18_1; }; u8 p1C[0xC]; s32 f28; } T8036C5EC_arg1;
#define T_fn_8036C6AC_arg1_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_8036C6AC_arg1 { T_fn_8036C6AC_arg1_MEMBERS };
#define T_fn_8036C778_p_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct T_fn_8036C778_p { T_fn_8036C778_p_MEMBERS };
#define T_fn_8036C840_p_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8036C840_p *f18;
struct T_fn_8036C840_p { T_fn_8036C840_p_MEMBERS };
#define T_fn_8036C9D0_arg1_MEMBERS \
    u8 p0[0x3C]; \
    struct TimedList *f3C;
struct T_fn_8036C9D0_arg1 { T_fn_8036C9D0_arg1_MEMBERS };
#define T_fn_8036CB48_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    void *f14; \
    u8 p18[0x8]; \
    s32 f20;
struct T_fn_8036CB48_arg0 { T_fn_8036CB48_arg0_MEMBERS };
#define T_fn_8036CB48_arg0_f1C_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8036CB48_arg0 *f18;
struct T_fn_8036CB48_arg0_f1C { T_fn_8036CB48_arg0_f1C_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8036CB48_arg1 T_fn_8036CB48_arg1;
#define T_fn_8036CB48_arg1_MEMBERS \
    u8 p0[0x18]; \
    void *f18;
struct T_fn_8036CB48_arg1 { T_fn_8036CB48_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern void HyBase_Slot1C();
extern void HyBase_Slot18();
extern void HyBase_Release();

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

;
;
;
;
;

typedef struct ListObj {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    u8 *unk10;
    struct ListObj *unk14;
    struct ListObj *unk18;
    struct ListObj *unk1C;
    u8 pad20[0xC];
    s32 unk2C;
} ListObj;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct ListNode {
    u8 pad0[0x14];
    struct ListNode *prev;
    struct ListNode *next;
    u8 pad1C[0xC];
    s32 state;
} ListNode;

typedef struct ListOwner {
    u8 pad0[0x18];
    ListNode *active;
    ListNode *done;
} ListOwner;

struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { 
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
     };

M2C_UNK HyError(s32, s32);
struct TimedNode : DelObj10 {
    TimedNode *prev;
    TimedNode *next;
    s32 timer;
};
struct TimedList {
    u8 p0[0x14];
    s32 f14;
    u8 p18[0x4];
    TimedNode *head;
    s32 f20;
    u8 p24[0x4];
    s64 count;
};

void *GnkNew(s32);

M2C_UNK GnkDelete(void *);

typedef struct T8036C5EC_next {
    u8 p0[0x14];
    void *f14;
} T8036C5EC_next;
s32 HyObjManager_ClearSystem(void) {
    extern TimedList *gHyObjManager;
    gHyObjManager = 0;
    return 1;
}

s32 HyObjManager_CheckRemaining(void) {
    extern TimedList *gHyObjManager;
    M2C_UNK HyError(s32, s32);

    if (gHyObjManager != NULL) {
        HyError(3, 0x11);
        return 0;
    }
    return 1;
}

s32 HyObjManager_CreateSystem(s32 arg0) {
    extern TimedList *gHyObjManager;
    void *GnkNew(s32);
    M2C_UNK HyError(s32, s32);
    void *HyObjManager_ctor(HyObjManager *, s32);
    HyObjManager *var_r3;

    if (gHyObjManager != NULL) {
        HyError(3, 0x12);
        return 0;
    }
    var_r3 = (HyObjManager *)(GnkNew(0x30));
    if (var_r3 != NULL) {
        var_r3 = (HyObjManager *)(HyObjManager_ctor(var_r3, arg0));
    }
    gHyObjManager = (TimedList *)var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    HyError(4, 0x10);
    return 0;
}

s32 HyObjManager_DestroySystem(void) {
    extern TimedList *gHyObjManager;
    s32 var_r31;

    var_r31 = 0;
    if (gHyObjManager != NULL) {
        SWV_VDELETE((DelObj10 *)gHyObjManager);
        gHyObjManager = (TimedList *)NULL;
        var_r31 = 1;
    } else {
        HyError(3, 0x13);
    }
    return var_r31;
}

s32 HyObjManager_UpdateSystem(void) {
    extern TimedList *gHyObjManager;
    void HyObjManager_FlushDeferred(TimedList *);
    s32 var_r0;

    var_r0 = 0;
    if (gHyObjManager != NULL) {
        HyObjManager_FlushDeferred(gHyObjManager);
        if (gHyObjManager->f20 != 0) {
            gHyObjManager->f20 = 0;
        }
        var_r0 = 1;
    }
    return var_r0;
}

s32 HyObjManager_GetReleasedCountSystem(void) {
    extern TimedList *gHyObjManager;
    s32 HyObjManager_CountReleased(S8036C840 *);
    s32 var_r0;

    var_r0 = 0;
    if (gHyObjManager != NULL) {
        var_r0 = HyObjManager_CountReleased((S8036C840 *)gHyObjManager);
    }
    return var_r0;
}

s32 HyObjManager_GetHeap(void) {
    extern TimedList *gHyObjManager;
    return gHyObjManager->f14;
}

void HyObjManager_RequestGarbageCollect(void) {
    extern TimedList *gHyObjManager;
    if (gHyObjManager != NULL) {
        gHyObjManager->f20 = 1;
    }
}

void fn_8036C3C4(void) {

}

extern void * HyObjManager_vtbl[];
void HyObjManager_FlushDeferred(TimedList *);
s32 HyObjManager_CountReleased(S8036C840 *);
void * HyObjManager_ctor(HyObjManager *arg0, s32 arg1);

void *HyObjManager_ctor(HyObjManager *arg0, s32 arg1) {
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = HyObjManager_vtbl;
    arg0->f0 = 0x4E4D4F48;
    arg0->f14 = (void *)arg1;
    arg0->f18 = (void *)0;
    arg0->f1C = 0;
    arg0->f2C = (void *)0;
    arg0->f28 = 0;
    arg0->f20 = 0;
    return arg0;
}

typedef struct Obj80439260_8036C1D8 {
    u8 p0[0x28];
    s64 f28;
} Obj80439260_8036C1D8;
void *HyObjManager_dtor(HyObjManager *arg0,s32 arg1){
    Obj80439260_8036C1D8 *self = (Obj80439260_8036C1D8 *)arg0;
extern void * HyObjManager_vtbl[];
extern u8 IzBase_vtbl[];
TimedNode *node,*next;
if(arg0){
arg0->f10=HyObjManager_vtbl;
fn_8036C3C4();
node=(TimedNode*)arg0->f1C;
while(node){
next=node->next;
SWV_VDELETE(node);
self->f28--;
node=next;
}
arg0->f1C = (s32)0;
if((s32)arg0->f18 || self->f28!=0)HyError(3,0x14);
if(arg0){arg0->f10=IzBase_vtbl;arg0->f0=0x44414544;}
if(arg1>0)GnkDelete(arg0);
}
return arg0;
}
void HyObjManager_FlushDeferred(TimedList *arg0) {
    TimedList *list = arg0;
    TimedNode *node = list->head;
    TimedNode *next;

    while (node != NULL) {
        next = node->next;
        if (--node->timer < 0) {
            if (node->prev != NULL) {
                node->prev->next = node->next;
            } else {
                list->head = node->next;
            }
            if (node->next != NULL) {
                node->next->prev = node->prev;
            }
            SWV_VDELETE(node);
            list->count--;
        }
        node = next;
    }
}

void HyObjManager_Register(HyObjManager *arg0, T8036C5EC_arg1 *arg1) {
    Obj80439260_8036C1D8 *self = (Obj80439260_8036C1D8 *)arg0;
    T8036C5EC_next *next;

    if (arg1->f28 == 0) {
        arg1->f14 = NULL;
        next = (T8036C5EC_next *)arg0->f18;
        arg1->f18 = next;
        if (next != NULL) {
            next->f14 = arg1;
        }
        arg0->f18 = arg1;
        arg1->f28 = 1;
        self->f28 += 1;
    }
}

void HyObjManager_Unregister(ListOwner *owner, ListNode *node) {
    ListNode *head;

    if (node->state == 1) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            owner->active = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
        node->prev = (ListNode *)NULL;
        head = owner->done;
        node->next = head;
        if (head != NULL) {
            head->prev = node;
        }
        owner->done = node;
        node->state = 2;
    }
}

void *HyObjManager_CloneChunk(TimedList *arg0, T_fn_8036C6AC_arg1 *arg1) {
    M2C_UNK IzHeap_Alloc(s32, s32, s32);
    void *IzMalloc(s32, s32);
    M2C_UNK IzMemCopy(void *, void *, s32);
    void *p;
    s32 size;
    u32 a;
    u32 b;

    b = arg1->f8;
    a = arg1->f4;
    size = SWV_SWAP32(a, (((a >> 24) | ((a >> 8) & (s32)0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000))))
         + SWV_SWAP32(b, (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))));
    if (arg0->f14 != 0) {
        p = (void *)IzHeap_Alloc(arg0->f14, size, 0);
    } else {
        p = IzMalloc(size, 0);
    }
    if (p == NULL) {
        HyError(3, 0x15);
        return NULL;
    }
    IzMemCopy(p, arg1, size);
    return p;
}

void *HyObjManager_AllocContainer(TimedList *arg0, s32 arg1) {
    M2C_UNK IzHeap_Alloc(s32, s32, s32);
    void *IzMalloc(s32, s32);
    M2C_UNK HyError(s32, s32);
    u32 size;
    s32 total;
    T_fn_8036C778_p *p;

    size = (arg1 + 0xF) & ~0xF;
    total = size + 0x10;
    if (arg0->f14 != 0) {
        p = (T_fn_8036C778_p *)IzHeap_Alloc(arg0->f14, total, 0);
    } else {
        p = (T_fn_8036C778_p *)IzMalloc(total, 0);
    }
    if (p == NULL) {
        HyError(3, 0x15);
        return NULL;
    }
    p->f0 = 0x454D5054;
    p->f4 = SWV_SWAP32(size, ((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000)));
    p->f8 = SWV_FOURCC(0x10000000);
    p->fC = 0;
    p->fE = 0;
    return p;
}

void HyObjManager_FreeContainer(TimedList *arg0, s32 arg1) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    void IzFree(s32, s32);
    s32 temp_r3;

    temp_r3 = arg0->f14;
    if (temp_r3 != 0) {
        IzHeap_Free(temp_r3, arg1, 0);
    } else {
        IzFree(arg1, 0);
    }
}

s32 HyObjManager_CountReleased(S8036C840 *arg0) {
    T_fn_8036C840_p *p;
    s32 count;

    count = 0;
    for (p = arg0->f1C; p != NULL; p = p->f18) {
        count++;
    }
    return count;
}

void *HyPalette_ctor(HyPalette *arg0,s32 arg1,s32 arg2,s32 arg3){
extern void * HyPalette_vtbl[];
M2C_UNK HyBase_ctor(void*,s32);
s32 HyPaletteSystem_Get(void);
void *HyPaletteUnit_ctor(HyPaletteUnit *,T_fn_8036CB48_arg0_f1C *,s32,s32,s32);
T_fn_8036CB48_arg0_f1C *resource;
T_fn_8036CB48_arg0 *child;
HyBase_ctor(arg0,0);
arg0->f10=HyPalette_vtbl;
arg0->f0=0x4C415048;
arg0->f3C = (s32)0;
if(arg0->f4&0x40000000)return arg0;
resource=(T_fn_8036CB48_arg0_f1C *)HyPaletteSystem_Get();
if(!resource){HyError(3,0x36);arg0->f4|=0x40000000;return arg0;}
child=(T_fn_8036CB48_arg0 *)GnkNew(0x54);
if(child)child=(T_fn_8036CB48_arg0 *)HyPaletteUnit_ctor((HyPaletteUnit *)child,resource,arg1,arg2,arg3);
arg0->f3C = (s32)child;
if(!child){HyError(3,0x39);arg0->f4|=0x40000000;return arg0;}
if(child->f4&0x40000000){
HyError(3,0x39);
SWV_VDELETE((DelObj10*)arg0->f3C);
arg0->f3C = (s32)0;
arg0->f4|=0x40000000;return arg0;
}
child->f20++;
arg0->f1C=1;
arg0->f4|=0x20000000;
return arg0;
}

void *HyPalette_ctor2(HyPalette *arg0, T_fn_8036C9D0_arg1 *arg1) {
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyError(s32, s32);
    extern void * HyPalette_vtbl[];
    TimedList *temp_r6;

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyPalette_vtbl;
    arg0->f0 = 0x4C415048;
    arg0->f3C = (s32)NULL;
    if ((s32)arg0->f4 & 0x40000000) {
        return arg0;
    }
    temp_r6 = arg1->f3C;
    if (temp_r6 == NULL) {
        HyError(3, 0x3D);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f3C = (s32)temp_r6;
    temp_r6->f20 += 1;
    arg0->f1C = 1;
    arg0->f4 |= 0x20000000;
    return arg0;
}

M2C_UNK HyBase_dtor(void *, s32);

void *HyPalette_dtor(HyPalette *arg0, s32 arg1) {
    extern void * HyPalette_vtbl[];
    TimedList *ref;
    s32 count;

    if (arg0 != NULL) {
        ref = (TimedList *)arg0->f3C;
        arg0->f10 = HyPalette_vtbl;
        if (ref != NULL) {
            count = ref->f20 - 1;
            ref->f20 = count;
            if (count <= 0) {
                SWV_VDELETE((DelObj10 *)arg0->f3C);
            }
            arg0->f3C = (s32)NULL;
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyPalette_Slot10(void) {

}

void HyPalette_Slot0C(void) {

}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void * HyPaletteUnit_ctor(HyPaletteUnit *arg0,T_fn_8036CB48_arg0_f1C *arg1,s32 arg2,s32 arg3,s32 arg4);

void *HyPaletteUnit_ctor(HyPaletteUnit *arg0,T_fn_8036CB48_arg0_f1C *arg1,s32 arg2,s32 arg3,s32 arg4) {
void IzClutInfo_Clear(void *);
s32 IzClutInfo_InitFromPs2(void *,s32,void *);
void *HyPaletteSystem_Alloc(void *,s32);
M2C_UNK IzMemCopy(void *,void *,s32);
extern void * HyPaletteUnit_vtbl[];
s32 size,format;
T_fn_8036CB48_arg0 *p;
T_fn_8036CB48_arg1 *list;
arg0->f4=0;arg0->f8=0;arg0->fC=0;
arg0->f10=HyPaletteUnit_vtbl;
arg0->f0=0x554C5048;
arg0->f1C=(void*)arg1;
arg0->f20=0;
p=arg1->f18;
arg0->f18=p;
if(p) p->f14=arg0;
arg0->f14=0;
list=(T_fn_8036CB48_arg1 *)arg0->f1C;
list->f18=arg0;
arg0->f24=0;arg0->f28=0;arg0->f2C = (void *)0;arg0->f30=0;arg0->f38=0;
IzClutInfo_Clear(arg0->f3C);
if(arg3!=16 && arg3!=256){HyError(3,0x3C);arg0->f4|=0x40000000;return arg0;}
if((u32)arg2==1){size=2;if(arg3==16)format=0;else format=2;}
else if((u32)arg2==2){size=4;if(arg3==16)format=1;else format=3;}
else {HyError(3,0x3B);arg0->f4|=0x40000000;return arg0;}
size*=arg3;
p=(T_fn_8036CB48_arg0 *)HyPaletteSystem_Alloc(arg0->f1C,size);
arg0->f2C=p;
if(!p){HyError(3,0x38);arg0->f4|=0x40000000;return arg0;}
if(arg4)IzMemCopy(p,(void*)arg4,size);
if(!IzClutInfo_InitFromPs2(arg0->f3C,format,arg0->f2C)){arg0->f4|=0x40000000;return arg0;}
arg0->f24=arg3;arg0->f28=arg2;arg0->f30=size;arg0->f38=format;
return arg0;
}
#pragma global_optimizer reset

M2C_UNK HyPaletteUnit_dtor(ListObj *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    void HyPaletteSystem_Free(s32, s32);
    s32 HyPaletteUnit_ClearFlag20000000(void *);
    extern void * HyPaletteUnit_vtbl[];
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->unk10 = (u8 *)HyPaletteUnit_vtbl;
        if (arg0->unk4 & 0x20000000) {
            HyPaletteUnit_ClearFlag20000000(arg0);
        }
        if (arg0->unk2C != 0) {
            HyPaletteSystem_Free((s32) arg0->unk1C, arg0->unk2C);
        }
        if (arg0->unk14 != NULL) {
            arg0->unk14->unk18 = arg0->unk18;
        } else {
            arg0->unk1C->unk18 = arg0->unk18;
        }
        if (arg0->unk18 != NULL) {
            arg0->unk18->unk14 = arg0->unk14;
        }
        if (arg0 != NULL) {
            arg0->unk10 = IzBase_vtbl;
            arg0->unk0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

/* the first two constants of this file's float pool: they precede the int-to-float constant HyPaletteUnit_SetColors creates, so
   they are defined before it, non-const (a visible const initialiser would be folded into a new literal) */
__declspec(section ".sdata2") f32 lbl_805756F8 = 255.0f;  /* 0x805756F8 */
__declspec(section ".sdata2") f32 lbl_805756FC = 0.0078125f;  

s32 HyPaletteUnit_SetColors(S8036CDEC *arg0,void *arg1){
M2C_UNK IzMemCopy(void*,void*,s32);M2C_UNK IzStdMemcpy(void*,s32,s32);void DCFlushRange(void*,u32);s32 HyPaletteUnit_ClearFlag20000000(void*);
u8 first[512],second[512];u8 *p,*q,*pixel;u32 index;u32 i;u8 *base; s32 a; u16 color,result,count; s32 b,g,r;u32 j;u16 *dest;f32 alpha;
u32 flags=arg0->f4;
if(flags&0x40000000)return 0;
if(flags&0x80000000){HyError(3,0x3A);return 0;}
if(arg1){
IzMemCopy(arg0->f48,arg1,((u32)arg0->f50>>3)*arg0->f52);
if(arg0->f50==32){
base=(u8*)arg0->f48;p=first;q=second;
for(i=0;i<(count=arg0->f52);i++){
if(count>16)index=(i&0xE7)|((i<<1)&0x10)|((i>>1)&8);else index=i;
pixel=base+index*4;alpha=lbl_805756F8*(f32)pixel[3];
p[0]=pixel[1];p[1]=pixel[0];p+=2;
#ifdef TARGET_PC
/* PC: the Wii converts with fctiwz and stores the low byte of the integer (alpha 0x80 -> 0xFF). A float -> s8
   conversion of 128..255 is undefined in C: the Windows build (clang-cl) vectorises this loop with saturating packs
   and got 0x7F, so the font's alpha ramp stopped at half (text faint, broken with sharp edges). */
q[0]=(u8)(s32)(alpha*lbl_805756FC);q[1]=pixel[2];q+=2;
#else
q[0]=(s8)(alpha*lbl_805756FC);q[1]=pixel[2];q+=2;
#endif
}
IzStdMemcpy(arg0->f48,(s32)first,(s32)(((u32)arg0->f50>>3)*arg0->f52)/2);
IzStdMemcpy(arg0->f4C,(s32)second,(s32)(((u32)arg0->f50>>3)*arg0->f52)/2);
}else{
dest=(u16*)arg0->f48;
for(j=0;j<arg0->f52;j++){
color=*dest;a=color&0x8000;
if((s32)(((u32)color>>15)&1)>=0xE0){
r=(((u32)color>>7)&0xF8);b=((color<<3)&0xF8);g=(((u32)color>>2)&0xF8);
r|=3;b|=3;g|=3;
result=0x8000|(((r&0xF8)>>3)|(((b&0xF8)<<7)|((g&0xF8)<<2)));
}else{
result=((((((color&0x7C00)>>7)|3)&0xF0)>>4)|((((((color<<3)&0xF8)|3)&0xF0)<<4)|(((((color&0x3E0)>>2)|3)&0xF0))))|((((u8)(a?0xFF:0))>>5)<<12);
}
*dest++=result;
}
}
DCFlushRange(arg0->f48,((u32)arg0->f50>>3)*arg0->f52);
}
if(arg0->f4&0x20000000)HyPaletteUnit_ClearFlag20000000(arg0);
return 1;
}

extern u8 HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);
M2C_UNK IzHeap_Alloc(s32,s32,s32);

s32 HyPaletteSystem_Get(void);

void * HyPaletteSystem_Alloc(void *arg0, s32 arg1);

void HyPaletteSystem_Free(s32 arg0, s32 arg1);

s32 HyPaletteUnit_ClearFlag20000000(void *arg0);

M2C_UNK IzHeap_Free(s32 arg0, s32 arg1, s32 arg2);

void *HyObjManager_vtbl[4] = {
    0, 0, &HyObjManager_dtor, 0
};
void *HyPalette_vtbl[8] = {
    0, 0, &HyPalette_dtor, &HyPalette_Slot0C,
    &HyPalette_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};
void *HyPaletteUnit_vtbl[4] = {
    0, 0, &HyPaletteUnit_dtor, 0
};

#pragma force_active on
TimedList *gHyObjManager = 0;  /* 0x805709F0 */

} /* extern "C" */
