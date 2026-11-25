/* Functions from 0x80174E00 to 0x80175DA4, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/GnkTask.h"
#include "cls/S801752C8.h"
#include "cls/S80175A60.h"
#include "cls/Obj803E70C4.h"
#include "cls/GnuCodData.h"
#include "cls/S8019F284.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S801750D8: first parameter of SlgCollisionObj_AddToCell, SlgCollisionObj_RemoveFromCell (merged: same object) */
#define S801750D8_MEMBERS \
    u8 p0[0x74]; \
    struct T_fn_801750D8_temp_r3 *f74;
typedef struct S801750D8 { S801750D8_MEMBERS } S801750D8;
/* SlgCollision: vtable SlgCollision_vtbl (auto/text_80174E00.c); ctor/dtor SlgCollision_ctor; alloc size 0x124; base GnkTask */
typedef struct SlgCollision {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    struct { void *f0; u8 p4[0x10]; } f34;
    struct { u8 p0[0xB8]; void *fB8; } f48;
    struct { u8 p0[0x8]; void *f8; } f104;
    struct Obj80403858_f110 *f110;
    void *f114;
    u8 p118[0x8];
    s32 f120;
} SlgCollision;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct Obj80403858_f110 Obj80403858_f110;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80174ED8_arg1 T_fn_80174ED8_arg1;
typedef struct T_fn_80174ED8_arg2 T_fn_80174ED8_arg2;
typedef struct T_fn_80174ED8_actor T_fn_80174ED8_actor;
typedef struct T_fn_80174ED8_other T_fn_80174ED8_other;
typedef struct T_fn_80174ED8_other_f8C T_fn_80174ED8_other_f8C;
typedef struct T_fn_801750D8_temp_r3 T_fn_801750D8_temp_r3;
typedef struct T_fn_801751E8_e T_fn_801751E8_e;
typedef struct T_fn_80175520_res T_fn_80175520_res;
typedef struct T_fn_80175520_entry T_fn_80175520_entry;
typedef struct T_fn_80175520_obj2 T_fn_80175520_obj2;
typedef struct T_fn_80175520_data T_fn_80175520_data;
typedef struct T_fn_80175520_entry2 T_fn_80175520_entry2;
typedef struct T_fn_80175520_arg1 T_fn_80175520_arg1;
typedef struct T_fn_801757AC_entry T_fn_801757AC_entry;
typedef struct T_fn_801757AC_item T_fn_801757AC_item;
typedef struct T_fn_8017593C_tbl T_fn_8017593C_tbl;
typedef struct T_fn_8017593C_entry T_fn_8017593C_entry;
typedef struct T_fn_8017593C_obj T_fn_8017593C_obj;
typedef struct T_fn_80175BA8_p T_fn_80175BA8_p;
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    void *f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define Obj80403858_f110_MEMBERS \
    u8 p0[0xC]; \
    struct SlgCollision *fC;
struct Obj80403858_f110 { Obj80403858_f110_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    struct Obj80403858_f110 f54; \
    S8019F284 f64;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    void *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80174ED8_arg1_MEMBERS \
    u8 p0[0x78]; \
    u32 f78; \
    u8 p7C[0x4]; \
    s16 f80; \
    s16 f82; \
    s8 f84;
struct T_fn_80174ED8_arg1 { T_fn_80174ED8_arg1_MEMBERS };
#define T_fn_80174ED8_arg2_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80174ED8_arg2 { T_fn_80174ED8_arg2_MEMBERS };
#define T_fn_80174ED8_actor_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC; \
    u8 pB0[0x2A8]; \
    u32 f358; \
    u8 p35C[0x9C]; \
    s32 f3F8;
struct T_fn_80174ED8_actor { T_fn_80174ED8_actor_MEMBERS };
#define T_fn_80174ED8_other_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x34]; \
    struct T_fn_80174ED8_other_f8C *f8C;
struct T_fn_80174ED8_other { T_fn_80174ED8_other_MEMBERS };
#define T_fn_80174ED8_other_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80174ED8_other_f8C { T_fn_80174ED8_other_f8C_MEMBERS };
#define T_fn_801750D8_temp_r3_MEMBERS \
    s32 f0; \
    struct T_fn_801750D8_temp_r3 *f4;
struct T_fn_801750D8_temp_r3 { T_fn_801750D8_temp_r3_MEMBERS };
#define T_fn_801751E8_e_MEMBERS \
    s32 f0; \
    struct T_fn_801751E8_e *f4;
struct T_fn_801751E8_e { T_fn_801751E8_e_MEMBERS };
#define T_fn_80175520_res_MEMBERS \
    u8 p0[0xD0]; \
    u8 fD0[0x34]; \
    void *f104; \
    u32 f108;
struct T_fn_80175520_res { T_fn_80175520_res_MEMBERS };
typedef struct T_fn_80175520_entry { union { s32 f0; struct T_fn_80175520_obj2 **items; }; u32 f4; } T_fn_80175520_entry;
typedef struct T_fn_80175520_obj2 {
    union { void *p0; s32 f0; };
    u8 f4[0x30];
    s32 f34;
    u8 p38[0xC];
    s32 f44;
    u8 p48[0x8];
    u8 f50[0x3C];
    s32 f8C;
    s32 f90;
    s32 f94;
    s32 f98;
} T_fn_80175520_obj2;
#define T_fn_80175520_data_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80175520_data { T_fn_80175520_data_MEMBERS };
#define T_fn_80175520_entry2_MEMBERS \
    union { void *f0; struct T_fn_80175520_obj2 **items; }; \
    u32 f4;
struct T_fn_80175520_entry2 { T_fn_80175520_entry2_MEMBERS };
#define T_fn_80175520_arg1_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    struct T_fn_80175520_data *f18;
struct T_fn_80175520_arg1 { T_fn_80175520_arg1_MEMBERS };
#define T_fn_801757AC_entry_MEMBERS \
    struct T_fn_801757AC_item **f0; \
    u32 f4;
struct T_fn_801757AC_entry { T_fn_801757AC_entry_MEMBERS };
typedef struct T_fn_801757AC_item {
    s32 f0;
    u8 f4[0x30];
    s32 f34;
    u8 p38[0xC];
    s32 f44;
    u8 p48[0x8];
    u8 f50[0x3C];
} T_fn_801757AC_item;
#define T_fn_8017593C_tbl_MEMBERS \
    void **f0; \
    u32 f4;
struct T_fn_8017593C_tbl { T_fn_8017593C_tbl_MEMBERS };
typedef struct T_fn_8017593C_entry {
    u8 p0[0x4];
    u8 f4[0x8C];
    s32 f90;
    u32 f94;
} T_fn_8017593C_entry;
#define T_fn_8017593C_obj_MEMBERS \
    u8 p0[0x3EC]; \
    struct GnuCodData *f3EC;
struct T_fn_8017593C_obj { T_fn_8017593C_obj_MEMBERS };
#define T_fn_80175BA8_p_MEMBERS \
    s32 *f0; \
    u32 f4;
struct T_fn_80175BA8_p { T_fn_80175BA8_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern s32 lbl_8056FF6C;

typedef void Ret801757AC;

extern T_lbl_8056FFE8 *gSlgFreeCursor;
void *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK GnkDeleteArray(s32);

M2C_UNK GnkErrorf(const char *, ...);

void *GnkNew(s32);

M2C_UNK GnkPrintf(const char *, ...);

extern T_lbl_8056FF88 *gSlgMain;

void IzMtx_Copy(void *, s32);

void *SlgCollisionObj_ctor(SlgCollisionObj *arg0, s8 arg1) {
    void Obj803E70C4_ctor(void *);
    extern void *SlgCollisionObj_vtbl[];

    Obj803E70C4_ctor(arg0);
    arg0->f6C = SlgCollisionObj_vtbl;
    arg0->f80 = -1;
    arg0->f82 = -1;
    arg0->f78 = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f84 = arg1;
    arg0->f7C = 0;
    return arg0;
}

void *SlgCollisionObj_ctor2(SlgCollisionObj *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK Obj803E70C4_dtor(void *, s32);
    void SlgCollisionObj_RemoveFromAllCells(SlgCollisionObj *);
    extern void *SlgCollisionObj_vtbl[];

    if (arg0 != NULL) {
        arg0->f6C = SlgCollisionObj_vtbl;
        SlgCollisionObj_RemoveFromAllCells(arg0);
        Obj803E70C4_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 SlgCollisionObj_dtor(SlgCollisionObj *arg0, T_fn_80174ED8_arg1 *arg1, T_fn_80174ED8_arg2 *arg2) {
    s32 kind;
    T_fn_80174ED8_actor *actor;
    T_fn_80174ED8_other *other;
    s32 firstKind;
    s32 mode;
    s32 different;
    s32 result;
    s16 id;
    if (arg0 == (void *)arg1) return 0;
    kind = arg1->f84;
    firstKind = arg0->f84;
    mode = arg2->f10;
    if (kind == 2) {
        if (arg1->f78 & 0x20) return 0;
        if (mode == 1) return 0;
    }
    if (firstKind == 3) {
        if (kind == 2) return 0;
    } else if (firstKind == 0 && arg0->f82 >= 0) {
        S8019F284 *manager = &gSlgWork->f64;
        if (manager->f2C != 0) {
            actor = gSlgFreeCursor ? gSlgFreeCursor->f140 : NULL;
        } else {
            actor = SlgUnits_FindById(manager, arg0->f82);
        }
        if (actor != NULL) {
            if (kind == 2) {
                u32 flags = arg1->f78;
                if (actor->fAC & 0x80) {
                    if (!(flags & 0x12)) return 0;
                } else if (!(flags & 6)) return 0;
            } else if (kind == 0 && arg1->f82 >= 0) {
                other = SlgUnits_FindById(&gSlgWork->f64, arg1->f82);
                if (other != NULL) {
                    if ((actor->f358 & 2) && actor->f3F8 == 7 && (other->f54 & 0x80)) return 0;
                    if ((arg0->f78 & 1) && other != NULL && (actor->fAC & 0x80) && other->f8C->f4 == other) return 0;
                }
            }
        }
    }
    id = arg0->f80;
    result = 1;
    different = 1;
    if (id >= 0 && arg1->f80 >= 0) different = 0;
    if (different == 0 && id == arg1->f80) result = 0;
    return result;
}

s32 SlgCollisionObj_AddToCell(S801750D8 *arg0, s32 arg1) {
    s32 SlgGridCell_AddCollision(s32, void *);
    void *IzHeap_Alloc(s32, M2C_UNK, M2C_UNK);
    extern s32 gSlgMapHeap;
    T_fn_801750D8_temp_r3 *temp_r3;

    if (SlgGridCell_AddCollision(arg1, arg0) == 0) {
        return 0;
    }
    temp_r3 = IzHeap_Alloc(gSlgMapHeap, 8, 0);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->f4 = (void *) arg0->f74;
    temp_r3->f0 = arg1;
    arg0->f74 = temp_r3;
    return 1;
}

void SlgCollisionObj_RemoveFromCell(S801750D8 *arg0, u32 arg1) {
    M2C_UNK SlgGridCell_RemoveCollision(s32, void *);
    M2C_UNK IzHeap_Free(s32, void *, s32);
    extern s32 gSlgMapHeap;
    T_fn_801750D8_temp_r3 *prev;
    T_fn_801750D8_temp_r3 *e;
    T_fn_801750D8_temp_r3 *next;

    prev = NULL;
    e = arg0->f74;
    while (e != NULL) {
        next = e->f4;
        if (((u32)e->f0) == arg1) {
            if (prev != NULL) {
                prev->f4 = next;
            } else {
                arg0->f74 = next;
            }
            SlgGridCell_RemoveCollision(e->f0, arg0);
            IzHeap_Free(gSlgMapHeap, e, 0);
        } else {
            prev = e;
        }
        e = next;
    }
}

void SlgCollisionObj_RemoveFromAllCells(SlgCollisionObj *arg0);
void SlgCollisionObj_RemoveFromAllCells(SlgCollisionObj *arg0) {
    M2C_UNK SlgGridCell_RemoveCollision(s32, void *);
    M2C_UNK IzHeap_Free(s32, void *, s32);
    extern s32 gSlgMapHeap;
    T_fn_801751E8_e *e;
    T_fn_801751E8_e *next;

    e = arg0->f74;
    while (e != NULL) {
        next = e->f4;
        arg0->f74 = next;
        SlgGridCell_RemoveCollision(e->f0, arg0);
        IzHeap_Free(gSlgMapHeap, e, 0);
        e = next;
    }
    arg0->f74 = NULL;
}

void fn_80175260(SlgCollisionObj *arg0) {
    M2C_UNK SlgGrid_UpdateCollisionObj(void *, void *, s32, s32, s32);

    arg0->f78 |= 0x20;
    if (arg0->f70 != NULL) {
        SlgGrid_UpdateCollisionObj(arg0->f70, arg0, 0, 0, 0);
    }
}

void fn_80175294(SlgCollisionObj *arg0) {
    M2C_UNK SlgGrid_UpdateCollisionObj(void *, void *, s32, s32, s32);

    arg0->f78 &= ~0x20;
    if (arg0->f70 != NULL) {
        SlgGrid_UpdateCollisionObj(arg0->f70, arg0, 1, 0, 0);
    }
}

void fn_801752C8(S801752C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SlgGrid_SetAreaEnable(void *, void *, s32, s32);
    M2C_UNK IzModel_SetNodeFlags(s32, s32, s32);
    M2C_UNK IzModel_ClearNodeFlags(s32, s32, s32);
    HyObject *temp_r3;

    if (arg0->f40 == 2) {
        temp_r3 = arg0->f30;
        if (temp_r3 != 0) {
            if (arg2 != 0) {
                IzModel_SetNodeFlags((s32)&temp_r3->f40, arg1, 4);
            } else {
                IzModel_ClearNodeFlags((s32)&temp_r3->f40, arg1, 4);
            }
        }
        if (arg0->f70 != NULL) {
            SlgGrid_SetAreaEnable(arg0->f70, arg0, arg1, arg2 == 0);
        }
    }
}

void fn_80175364(s32 *arg0, u32 arg1) {
    arg0[4] = arg1;
    switch (arg1) {
    case 0:
        arg0[0] = 0;
        arg0[1] = 0;
        break;
    case 1:
        arg0[0] = 1;
        arg0[1] = 1;
        break;
    case 2:
        arg0[0] = 2;
        arg0[1] = 2;
        break;
    case 3:
        arg0[0] = 0x22;
        arg0[1] = 0x22;
        break;
    case 4:
        arg0[0] = 0x42;
        arg0[1] = 2;
        break;
    case 5:
        arg0[0] = 0x10;
        arg0[1] = 0x10;
        break;
    case 6:
        arg0[0] = 1;
        arg0[1] = 0;
        break;
    case 7:
        arg0[0] = 4;
        arg0[1] = 4;
        break;
    }
}

typedef struct Str803C1220 {
    /* 0x000 */ char s0[0x1E]; /* "[SLG][Collision] Initialized." */
    /* 0x01E */ char s1E[0x1A]; /* "[SLG][Collision] Release." */
    /* 0x038 */ char s38[0x30]; /* "[SLG][Collision] Load collision model complete." */
    /* 0x068 */ char s68[0x39]; /* "[Error][SLG][Collision] Fail in loading collision model." */
    /* 0x0A1 */ char sA1[0x2A]; /* "[SLG][Collision] Release collision model." */
    /* 0x0CB */ u8 padCB[0x5];
} Str803C1220;
void *SlgCollision_ctor(SlgCollision *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK CollQuery_ctor(s32);
    M2C_UNK Obj803E70E0_ctor(s32, M2C_UNK);
    M2C_UNK GnkPrintf(const char *, ...);
    extern void *SlgCollision_vtbl[];
    extern const Str803C1220 SlgCollisionStrings;
    extern T_lbl_8056FFBC *gSlgWork;

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, (void *) arg1); /* PC: r4 = arg1 (parent) per asm */
#else
    GnkTask_ctor2(arg0);
#endif
    SlgMsgNode_ctor((s32)&arg0->f34, arg2);
    CollQuery_ctor((s32)&arg0->f48);
    Obj803E70E0_ctor((s32)&arg0->f104, 2);
    arg0->f10 = SlgCollision_vtbl;
    arg0->f34.f0 = &SlgCollision_vtbl[14];
    arg0->f48.fB8 = &SlgCollision_vtbl[19];
    arg0->f104.f8 = &SlgCollision_vtbl[22];
    arg0->f0 = 0x534C4353;
    arg0->f110 = &gSlgWork->f54;
    arg0->f114 = 0;
    arg0->f120 = 0;
    arg0->f110->fC = arg0;
    GnkPrintf(SlgCollisionStrings.s0);
    return arg0;
}

void SlgCollision_Kill(SlgCollision *arg0) {
#ifdef TARGET_PC
    void fn_80175938(SlgCollision *);
#else
    void fn_80175938(void);
#endif
    M2C_UNK GnkPrintf(const char *, ...);
    extern const Str803C1220 SlgCollisionStrings;

#ifdef TARGET_PC
    fn_80175938(arg0);
#else
    fn_80175938();
#endif
    (arg0->f110)->fC = 0;
    GnkPrintf(SlgCollisionStrings.s1E);
    arg0->f18 |= 0x80000000;
}

/* the item allocated with GnkNew(0x9C); its sub-object at +4 is built by SlgCollisionObj_ctor */
/* the model's entry table / item tables are walked by byte offsets: the entry / item slot at a byte offset */
typedef union Ptr80174E00 { u8 *b; s8 *s; T_fn_80175520_entry *e; T_fn_80175520_obj2 **pp; } Ptr80174E00;
static inline T_fn_80175520_entry *EntryAt80174E00(u8 *tbl, s32 off) { Ptr80174E00 u; u.b = tbl; u.s += off; return u.e; }
static inline T_fn_80175520_obj2 **ItemAt80174E00(T_fn_80175520_obj2 **items, s32 off) { Ptr80174E00 u; u.pp = items; u.s += off; return u.pp; }
s32 SlgCollision_LoadModel(S80175A60 *arg0, T_fn_80175520_arg1 *arg1) {
 s32 GnkNewArray(s32);
 M2C_UNK IzMemSet(s32,s32,s32);
 void *SlgCollisionObj_ctor(SlgCollisionObj *,s8);
 void CollCalcBounds(void*,void*);
 void IzMtx_Copy(void*,s32);
 void SlgCollision_AttachField(S80175A60 *,u32);
 void SlgCollision_ReleaseModel(SlgCollision *);
 extern const Str803C1220 SlgCollisionStrings;
 u32 count;
 T_fn_80175520_res *res;
 s32 off2;
 s32 slot;
 s32 slot2;
 s32 off;
 s32 itemoff2;
 s32 itemoff;
 s32 dataoff;
 u32 i;
 u32 j2;
 T_fn_80175520_entry *entry;
 T_fn_80175520_entry2 *entry2;
 u32 j;
 u32 i2;
 s32 alloc, value, size;
 T_fn_80175520_obj2 *obj;
 T_fn_80175520_data *data;
 T_fn_80175520_obj2 *obj2;
 T_lbl_8056FFBC_f50 *module;
 count=gSlgWork->f50->f1C;
 size=count*8;
 alloc=GnkNewArray(size);
 arg0->f114= (u8 *)(alloc);
 if(!alloc) goto fail;
 IzMemSet(alloc,0,size);
 for(i=0,off=0,slot=0;i<count;off+=0x17C,slot+=8,i++) {
 u32 n; u8 *tbl;
 module=gSlgWork->f50;
 if(module) res=(T_fn_80175520_res *)((u8*)module->f20+off); else res=(T_fn_80175520_res *)NULL;
 tbl=arg0->f114;
 entry=(T_fn_80175520_entry *)(tbl+slot);
 n=res->f108;
 entry->f4=n;
 EntryAt80174E00(tbl,slot)->items=NULL;
 if(n) {
 alloc=GnkNewArray(n*4);
 entry->f0=alloc;
 if(!alloc) goto fail;
 IzMemSet(alloc,0,entry->f4*4);
 for(j=0,itemoff=0,dataoff=0;j<entry->f4;itemoff+=4,dataoff+=16,j++) {
 obj=GnkNew(0x9C);
 if(obj) SlgCollisionObj_ctor((SlgCollisionObj *)obj->f4,1);
 *ItemAt80174E00(entry->items,itemoff)=obj;
 obj2=*ItemAt80174E00(entry->items,itemoff);
 data=(T_fn_80175520_data *)((u8*)res->f104+dataoff);
 obj2->p0=NULL;
 obj2->f8C=data->f0;
 obj2->f90=data->f4;
 obj2->f94=data->f8;
 obj2->f98=data->fC;
 }
 }
 }
 {
 for(i2=0,off2=0,slot2=0;i2<count;off2+=0x17C,slot2+=8,i2++) {
 entry2=(T_fn_80175520_entry2 *)(arg0->f114+slot2);
 for(j2=0,itemoff2=0;j2<entry2->f4;itemoff2+=4,j2++) {
 obj2=*ItemAt80174E00(entry2->items,itemoff2);
 data=arg1->f18;
 size=((u32)obj2->f8C);
 if(!data || (u32)size>=arg1->f14) value=0;
 else value=((s32*)data)[size];
 obj2->f0=value;
 obj2->f34=value;
 obj2->f44=2;
 CollCalcBounds(obj2->f50,obj2->f4);
 module=gSlgWork->f50;
 if(module) res=(T_fn_80175520_res *)((u8*)module->f20+off2); else res=(T_fn_80175520_res *)NULL;
 IzMtx_Copy(obj2->f4,(s32)res->fD0);
 }
 }
 }
 arg0->f120=0;
 SlgCollision_AttachField(arg0,0);
 arg0->f4|=0x20000000;
 GnkPrintf(SlgCollisionStrings.s38);
 return 1;
 fail:
 GnkErrorf(SlgCollisionStrings.s68);
 SlgCollision_ReleaseModel((SlgCollision *)arg0);
 return 0;
}

void SlgCollision_ReleaseModel(SlgCollision *arg0);
void SlgCollision_ReleaseModel(SlgCollision *arg0) {
    M2C_UNK GnkDelete(void *);
    void CollCalcBounds(void *, void *);
    void SlgCollision_DetachField(S80175A60 *arg0, u32 arg1);
    void SlgCollision_RemoveObject(S80175A60 *arg0, s32 arg1, s32 arg2);
    extern const Str803C1220 SlgCollisionStrings;
    T_fn_801757AC_item *item2;
    u32 n;
    u32 i;
    T_fn_801757AC_entry *entry;
    u32 j2;
    u32 j;
    T_fn_801757AC_entry *entry2;
    T_fn_801757AC_item *item;
    u32 i2;

    if (!(arg0->f4 & 0x20000000)) {
        return;
    }
    SlgCollision_DetachField((S80175A60 *)arg0, arg0->f120);
    arg0->f120 = 0;
    n = gSlgWork->f50->f1C;
    for (i = 0; i < n; i++) {
        entry = &((T_fn_801757AC_entry *)arg0->f114)[i];
        for (j = 0; j < entry->f4; j++) {
            item = entry->f0[j];
            SlgCollision_RemoveObject((S80175A60 *)arg0, (s32)(item->f4), 1);
            item->f0 = 0;
            item->f34 = 0;
            item->f44 = 2;
            CollCalcBounds(item->f50, item->f4);
        }
    }
    for (i2 = 0; i2 < n; i2++) {
        entry2 = &((T_fn_801757AC_entry *)arg0->f114)[i2];
        for (j2 = 0; j2 < entry2->f4; j2++) {
            item2 = entry2->f0[j2];
            if (item2 != NULL) {
                if (item2 != NULL) {
                    SlgCollisionObj_ctor2((SlgCollisionObj *)item2->f4, -1);
                    GnkDelete(item2);
                }
                entry2->f0[j2] = 0;
            }
        }
        if (entry2->f0 != NULL) {
            GnkDeleteArray(((s32)entry2->f0));
            entry2->f0 = 0;
        }
    }
    if (arg0->f114 != NULL) {
        GnkDeleteArray(((s32)arg0->f114));
        arg0->f114 = NULL;
    }
    arg0->f4 &= ~0x20000000;
    GnkPrintf(SlgCollisionStrings.sA1);
}

#ifdef TARGET_PC
void fn_80175938(SlgCollision *arg0);
void fn_80175938(SlgCollision *arg0) {
    SlgCollision_ReleaseModel(arg0);
}
#else
void fn_80175938(void);
void fn_80175938(void) {
    Ret801757AC SlgCollision_ReleaseModel();
    SlgCollision_ReleaseModel();
}
#endif

void SlgCollision_Phase2Pre(SlgCollision *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    void *SlgUnits_FindById(void *, s32);
    s32 GnuCod_GetNodeMatrix(void *, u32, s32);
    void IzMtx_Copy(void *, s32);
    u8 *list;
    T_fn_8017593C_tbl *tbl;
    u32 i;
    T_fn_8017593C_entry *entry;
    T_fn_8017593C_obj *obj;
    GnuCodData *anim;
    u32 idx;
    s32 res;

    list = arg0->f114;
    if (list != NULL) {
        tbl = (T_fn_8017593C_tbl *)(list + gSlgFlag->f8 * 8);
        for (i = 0; i < tbl->f4; i++) {
            entry = tbl->f0[i];
            obj = (T_fn_8017593C_obj *)SlgUnits_FindById(&gSlgWork->f64, entry->f90);
            if (obj != NULL) {
                anim = obj->f3EC;
                if (anim != NULL) {
                    idx = entry->f94;
                    if ((idx >= anim->f14 ? 1 : anim->f18[idx].f60 >> 31) == 0) {
                        res = GnuCod_GetNodeMatrix(anim, idx, 0);
                        if (res != 0) {
                            IzMtx_Copy(entry->f4, res);
                        }
                    }
                }
            }
        }
    }
}

void SlgCollision_Phase3Pre(void) {

}

static void SlgCollision_OnMsg11(S80175A60 *arg0);

void SlgCollision_ChangeField(S80175A60 *, u32);

void SlgCollision_Procedure(void *arg0, s32 arg1) {
    if (arg1 == 0xB) {
        SlgCollision_OnMsg11(arg0);
    }
}

static void SlgCollision_OnMsg11(S80175A60 *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;

    if (((s32)arg0->f114) != 0) {
        SlgCollision_ChangeField(arg0, gSlgFlag->f8);
    }
}

void SlgCollision_AttachField(S80175A60 *arg0, u32 arg1);
void SlgCollision_DetachField(S80175A60 *arg0, u32 arg1);
#ifdef TARGET_PC
s32 SlgCollision_AddObject(S80175A60 *arg0, s32 arg1, s32 arg2, u32 arg3); /* PC: returns Obj803E70B8_Append's result (tail call) */
#else
void SlgCollision_AddObject(S80175A60 *arg0, s32 arg1, s32 arg2, u32 arg3);
#endif
void SlgCollision_RemoveObject(S80175A60 *arg0, s32 arg1, s32 arg2);

void SlgCollision_ChangeField(S80175A60 *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = arg0->f120;
    if (temp_r0 != arg1) {
        SlgCollision_DetachField(arg0, temp_r0);
        SlgCollision_AttachField(arg0, arg1);
        arg0->f120 = arg1;
    }
}

s32 SlgCollision_QueryInField(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 CollQuery_Begin(s32, void *, s32, s32, s32);
    M2C_UNK fn_801C4258(void *);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF88 *gSlgMain;
    s32 result;
    u32 prev;
    void *p;
    SlgCollision *self = arg0;

    prev = gSlgFlag->f8;
    if (arg1 != prev) {
        SlgCollision_ChangeField(arg0, arg1);
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f8 = arg1;
        }
        fn_801C4258(gSlgMain != NULL ? gSlgMain->f88 : NULL);
    }
    p = arg0;
    if (arg0 != NULL) {
        p = &self->f104;
    }
    result = CollQuery_Begin(arg3, p, arg2, arg4, arg5);
    if (arg1 != prev) {
        SlgCollision_ChangeField(arg0, prev);
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f8 = prev;
        }
        fn_801C4258(gSlgMain != NULL ? gSlgMain->f88 : NULL);
    }
    return result;
}

void SlgCollision_AttachField(S80175A60 *arg0, u32 arg1) {
    T_fn_80175BA8_p *p;
    u32 i;

    p = (T_fn_80175BA8_p *)(arg0->f114 + arg1 * 8);
    for (i = 0; i < p->f4; i++) {
        SlgCollision_AddObject(arg0, p->f0[i] + 4, 1, arg1);
    }
}

void SlgCollision_DetachField(S80175A60 *arg0, u32 arg1) {
    T_fn_80175BA8_p *p;
    u32 i;

    p = (T_fn_80175BA8_p *)(arg0->f114 + arg1 * 8);
    for (i = 0; i < p->f4; i++) {
        SlgCollision_RemoveObject(arg0, p->f0[i] + 4, 1);
    }
}

#ifdef TARGET_PC
s32 SlgCollision_AddObject(S80175A60 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 Obj803E70B8_Append(s32, s32);
    return Obj803E70B8_Append(arg0->f108[arg2], arg1); /* PC: tail call forwards r4 = arg1 and the result */
#else
void SlgCollision_AddObject(S80175A60 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    M2C_UNK Obj803E70B8_Append(s32);
    Obj803E70B8_Append(arg0->f108[arg2]);
#endif
}

void SlgCollision_RemoveObject(S80175A60 *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK Obj803E70B8_Remove(s32, s32);
#else
    M2C_UNK Obj803E70B8_Remove(s32);
#endif

#ifdef TARGET_PC
    Obj803E70B8_Remove(arg0->f108[arg2], arg1); /* PC: tail call forwards r4 = arg1 */
#else
    Obj803E70B8_Remove(arg0->f108[arg2]);
#endif
}

s32 SlgCollision_GetFieldObject(SlgCollision *arg0, s32 arg1, u32 arg2) {
    typedef struct {
        s32 *items;
        u32 count;
    } Table;
    Table *t;

    t = arg0->f114;
    if (t == NULL) {
        return 0;
    }
    t = &t[arg1];
    if (t->count <= arg2) {
        return 0;
    }
    return t->items[arg2] + 4;
}

void *SlgCollision_dtor(SlgCollision *arg0, s32 arg1) {
    M2C_UNK Obj803E70E0_dtor(void *, M2C_UNK);
    M2C_UNK CollQuery_dtor(void *, M2C_UNK);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        Obj803E70E0_dtor(&arg0->f104, 0);
        CollQuery_dtor(&arg0->f48, 0);
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void SlgCollision_dtor_thunk(s32 arg0, s32 arg1) {
    SlgCollision_dtor((SlgCollision *)(arg0 - 0x34), arg1);
}
#else
void SlgCollision_dtor_thunk(s32 arg0) {
    void *SlgCollision_dtor();
    SlgCollision_dtor(arg0 - 0x34);
}
#endif

void SlgCollision_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgCollision_Procedure(void *, s32);
    SlgCollision_Procedure((void *) (arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgCollision_dtor_thunk2(s32 arg0, s32 arg1) {
    SlgCollision_dtor((SlgCollision *)(arg0 - 0x48), arg1);
}
#else
void SlgCollision_dtor_thunk2(s32 arg0) {
    void *SlgCollision_dtor();
    SlgCollision_dtor(arg0 - 0x48);
}
#endif

#ifdef TARGET_PC
void SlgCollision_dtor_thunk3(s32 arg0, s32 arg1) {
    SlgCollision_dtor((SlgCollision *)(arg0 - 0x104), arg1);
}
#else
void SlgCollision_dtor_thunk3(s32 arg0) {
    void *SlgCollision_dtor();

    SlgCollision_dtor(arg0 - 0x104);
}
#endif

/* .data (after fn_80175364's jump table): the class vtables of this file */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();
void * SlgCollision_vtbl[26] = { 0x0, 0x0, (void *)SlgCollision_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgCollision_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgCollision_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgCollision_Kill, 0x0, 0x0, (void *)SlgCollision_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgCollision_Procedure_thunk, 0x0, 0x0, (void *)SlgCollision_dtor_thunk2, 0x0, 0x0, (void *)SlgCollision_dtor_thunk3, (void *)SlgCollision_Procedure };
void * SlgCollisionObj_vtbl[4] = { 0x0, 0x0, (void *)SlgCollisionObj_dtor, 0x0 };

/* data (moved from auto_data/rodata_803C0250.c) */
const Str803C1220 SlgCollisionStrings = {
    "[SLG][Collision] Initialized.",
    "[SLG][Collision] Release.",
    "[SLG][Collision] Load collision model complete.",
    "[Error][SLG][Collision] Fail in loading collision model.",
    "[SLG][Collision] Release collision model."
};
