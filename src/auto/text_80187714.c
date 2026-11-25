/* Functions from 0x80187714 to 0x80187CF0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnit.h"
#include "cls/SlgWorkRef.h"
#include "cls/Obj803E70C4.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_80187714: first parameter of fn_80197728 */
#define S_fn_80197728_80187714_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80187714 { S_fn_80197728_80187714_MEMBERS } S_fn_80197728_80187714;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0xC]; \
    s32 f60;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
/* Field80187714: a 0x17C-byte field record of gSlgWork->f50->f20 (indexed by gSlgFlag->f8); GnuCcol_GetShapeWorld takes its 0xD0 block */
typedef struct Field80187714 { u8 p0[0xD0]; u8 fD0[0xAC]; } Field80187714;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    Field80187714 *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };

typedef void VOID;

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

M2C_UNK SlgCollisionObj_RemoveFromAllCells(void *);

typedef struct ReqA {
    s32 a, b, c, d, e, f, g, h;
} ReqA;

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

void IzMemSet(void *, s32, s32);

M2C_UNK SlgCollision_RemoveObject(s32, u8 *, s32);


M2C_UNK SlgCollision_AddObject(s32, void *, s32, s32);
M2C_UNK SlgGrid_UpdateCollisionObj(void *, u8 *, s32, s32, s32);

void *SlgMapCollision_ctor(SlgMapCollision *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK GnuCcol_ctor(s32);
    extern void *SlgMapCollision_vtbl[];

    SlgMsgNode_ctor((s32) arg0, arg1);
    GnuCcol_ctor((s32)arg0->f14);
    arg0->f0 = ((u8 *)SlgMapCollision_vtbl);
    arg0->f24 = &SlgMapCollision_vtbl[5];
    arg0->f3C = 0;
    return arg0;
}

void *SlgMapCollision_dtor(SlgMapCollision *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnuCcol_dtor(void *, s32);
    M2C_UNK SlgMapCollision_Release(SlgMapCollision *);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    extern void *SlgMapCollision_vtbl[];

    if (arg0 != NULL) {
        arg0->f0 = ((u8 *)SlgMapCollision_vtbl);
        arg0->f24 = &SlgMapCollision_vtbl[5];
        SlgMapCollision_Release(arg0);
        GnuCcol_dtor(arg0->f14, 0);
        SlgMsgNode_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */


#ifdef TARGET_PC
s32 SlgMapCollision_Load(SlgMapCollision *arg0, void *arg1) {
#else
s32 SlgMapCollision_Load(SlgMapCollision *arg0) {
#endif
#ifdef TARGET_PC
s32 GnuCcol_Setup(void*, void*);
#else
s32 GnuCcol_Setup(void*);
#endif
s32 GnuCcol_GetShapeAttr(void*,u32);
s32 GnuCcol_GetShapeWorld(void*,ReqB*,u32,void*);
void CollCalcBounds(void*,void*);
void *GnkNewArray(s32);
void *GnkNew(s32);
void SlgCollisionObj_ctor(void*,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
ReqB value;
u32 count;
u32 offset;
u32 i;
s32 size;
void *p; Field80187714 *entry; SlgCollisionObj *dest; T_lbl_8056FFBC_f50 *world;
#ifdef TARGET_PC
if(!GnuCcol_Setup(arg0->f14, arg1) /* PC: r4 = incoming arg1 (chunk) passed through */) return 0;
#else
if(!GnuCcol_Setup(arg0->f14)) return 0;
#endif
count=arg0->f30;
size=count*4;
p=GnkNewArray(size);
arg0->f3C=p;
if(p) {
IzMemSet(p,0,size);
for(i=0,offset=0;i<count;offset+=4,i++) {
p=GnkNew(0x88);
if(p) p=((void *(*)(void*,s32))SlgCollisionObj_ctor)(p,2);
*(void**)((u8*)arg0->f3C+offset)=p;
if(!*(void**)((u8*)arg0->f3C+offset)) goto fail;
(*(SlgCollisionObj **)((u8*)arg0->f3C+offset))->f78=GnuCcol_GetShapeAttr(arg0->f14,i);
world=gSlgWork->f50;
if(world) entry=&world->f20[gSlgFlag->f8];
else entry=0;
if(GnuCcol_GetShapeWorld(arg0->f14,&value,i,entry ? entry->fD0 : 0)) {
dest=*(void**)((u8*)arg0->f3C+offset);
*(ReqA*)dest=*(ReqA*)&value;
dest->f20=value.i;
dest->f40=1;
CollCalcBounds(dest->f4C,dest);
}
}
return 1;
}
fail:
return 0;
}
#pragma global_optimizer reset
M2C_UNK SlgMapCollision_Release(SlgMapCollision *arg0) {
    M2C_UNK GnkDeleteArray(void *);
    M2C_UNK GnuCcol_Clear(void *);
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    s32 zero;
    u32 i;
    u32 count;

    if ((arg0->f3C) != NULL) {
        count = arg0->f30;
        zero = 0;
        for (i = 0; i < count; i++) {
            if (arg0->f3C_a[i] != NULL) {
                SlgCollisionObj_ctor2(arg0->f3C_a[i], 1);
                arg0->f3C_a[i] = (SlgCollisionObj *)zero;
            }
        }
        if (arg0->f3C != NULL) {
            GnkDeleteArray(arg0->f3C);
            arg0->f3C = NULL;
        }
    }
#ifdef TARGET_PC
    return (M2C_UNK)(GnuCcol_Clear(arg0->f14)); /* PC: the PPC returned its r3 */
#else
    GnuCcol_Clear(arg0->f14);
#endif
}

VOID SlgMapCollision_Attach(SlgMapCollision *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    s32 SlgMapSys_GetFieldGrid(void *, s32);
    u32 i;
    u32 j;
    u32 count;
    void *obj;
    u32 count2;
    SlgCollisionObj *temp;

    if ((arg0->f3C) != NULL) {
        count = arg0->f30;
        for (i = 0; i < count; i++) {
            SlgCollision_AddObject(gSlgWork->f60, arg0->f3C_a[i], 1, arg1);
        }
        obj = gSlgMain != NULL ? gSlgMain->f80 : NULL;
        if (obj != NULL) {
            obj = (void *) SlgMapSys_GetFieldGrid(obj, gSlgFlag->f8);
            if (obj != NULL) {
                count2 = arg0->f30;
                for (j = 0; j < count2; j++) {
                    temp = arg0->f3C_a[j];
                    SlgGrid_UpdateCollisionObj(obj, (u8 *)temp, 1, 0, 0);
                    temp->f70 = obj;
                }
            }
        }
    }
}

void SlgMapCollision_Detach(SlgMapCollision *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    M2C_UNK SlgCollisionObj_RemoveFromAllCells(void *);
    s32 SlgMapSys_GetFieldGrid(void *, s32);
    s32 zero;
    u32 i;
    u32 j;
    u32 count;
    u32 count2;
    SlgCollisionObj *temp;
    void *obj;

    if ((arg0->f3C) != NULL) {
        count = arg0->f30;
        for (i = 0; i < count; i++) {
            SlgCollision_RemoveObject(gSlgWork->f60, (u8 *)arg0->f3C_a[i], 1);
        }
        obj = gSlgMain != NULL ? gSlgMain->f80 : NULL;
        if (obj != NULL && SlgMapSys_GetFieldGrid(obj, gSlgFlag->f8) != 0) {
            count2 = arg0->f30;
            zero = 0;
            for (j = 0; j < count2; j++) {
                temp = arg0->f3C_a[j];
                SlgCollisionObj_RemoveFromAllCells(temp);
                temp->f70 = (void *)zero;
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgMapCollision_UpdateTransform(SlgMapCollision *arg0) {
s32 GnuCcol_GetShapeWorld(void*,ReqB*,u32,void*);
void CollCalcBounds(void*,void*);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
ReqB value;
u32 offset;
u32 count=arg0->f30;
u32 i;
T_lbl_8056FFBC_f50 *p; Field80187714 *entry; SlgCollisionObj *dest;
for(i=0,offset=0;i<count;offset+=4,i++) {
p=gSlgWork->f50;
if(p) entry=&p->f20[gSlgFlag->f8];
else entry=0;

if(GnuCcol_GetShapeWorld(arg0->f14,&value,i,entry ? entry->fD0 : 0)) {
dest=*(void**)((u8*)arg0->f3C+offset);
*(ReqA*)dest=*(ReqA*)&value;
dest->f20=value.i;
dest->f40=1;
CollCalcBounds(dest->f4C,dest);
}
}
}

void SlgMapCollision_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgMapCollision_dtor(SlgMapCollision *, s32);
    SlgMapCollision_dtor((void *) (arg0 - 0x14), arg1);
}

M2C_UNK GnkDelete(void *);

static void fn_80197728(S_fn_80197728_80187714 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

const char SlgSoundStrings[];

M2C_UNK SlgCollisionObj_ctor2(void *, s32);

M2C_UNK GnkDeleteArray(void *);

/* data (moved from auto_data/data_80405078.c) */

extern void SlgMsgNode_OnMessage();
void *SlgMapCollision_vtbl[8] = {
    0, 0, &SlgMapCollision_dtor, &SlgMsgNode_BroadcastMessage,
    &SlgMsgNode_OnMessage, 0, 0, &SlgMapCollision_dtor_thunk
};
