/* Functions from 0x80163DF0 to 0x801645E4, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
typedef struct S_fn_80163FB0_arg0 {
    u8 p0[0x34];
    char f34[0x4];
} S_fn_80163FB0_arg0;
#include "cls/S80163DF0.h"
#include "cls/S801A67E0.h"
#include "cls/GnkTask.h"
#include "cls/GnuParts.h"
#include "cls/Obj803EC830.h"
#include "cls/SlgFile.h"
#include "cpp/GnkTask.hpp"
typedef struct StrPool_803C0808 { char s0[73]; char s49[55]; } StrPool_803C0808;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgArmsSmallNC: vtable SlgArmsSmallNC_vtbl (auto/text_80163DF0.c); ctor/dtor SlgArmsSmallNC_ctor; alloc size 0x5C; base GnkTask */
#define Obj804033D0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    void *f50; \
    u32 f54; \
    s32 f58;
typedef struct SlgArmsSmallNC { Obj804033D0_MEMBERS } SlgArmsSmallNC;
/* pointee structs (pointer analysis, s58) */

typedef struct ResourceUpdate64154 { u32 unk0, flags; u8 pad8[0x40]; s32 state; void *child; void **items; u32 count; s32 *keys; } ResourceUpdate64154;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgWork;

M2C_UNK GnkDeleteArray(s32);


M2C_UNK GnkErrorf(const char *, ...);

void *GnkNew(s32);

M2C_UNK GnkPrintf(const char *, ...);

M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);

s32 SlgArmsSmallNC_FindMaterial(SlgArmsSmallNC *arg0, u32 arg1);
void fn_80164EF0(void *arg0);

void *SlgArmsSmallNCCreateInst(S80163DF0 *arg0, s32 arg1) {
    S801A67E0_f238 *arg0_f238p = arg0->f238;
    s32 GnuSpriteParts_GetActionCount(void *);
    void *SlgArmsSprite_ctor(void *, s32, s32);
    s32 fn_801C173C(void *);
    s32 fn_801CE0D8(s32);
    extern const StrPool_803C0808 SlgArmsSmallNCStrings;
    extern void *gSlgArmsSmallNC;
    extern const f32 lbl_80573150;
    extern const f32 lbl_80573154;
    s32 idx;
    SlgArmsSprite *obj;
    s32 res;
    u32 key = arg0_f238p->f20;

    if (gSlgArmsSmallNC != 0) {
        res = SlgArmsSmallNC_FindMaterial((SlgArmsSmallNC *)gSlgArmsSmallNC, key);
    } else {
        res = 0;
    }
    if (res == 0) {
        GnkPrintf(SlgArmsSmallNCStrings.s0, fn_801CE0D8(arg0->f94));
        return NULL;
    }
    obj = (SlgArmsSprite *)GnkNew(0x200);
    if (obj != NULL) {
        obj = (SlgArmsSprite *)SlgArmsSprite_ctor(obj, res, -1);
    }
    fn_80164EF0(obj);
    obj->fE8 = arg1;
    obj->fF0 |= 0x1000;
    obj->f1F0 = lbl_80573150;
    obj->f1F4 = lbl_80573150;
    obj->f13C |= 0x20;
    idx = fn_801C173C(arg0);
    if (idx >= 0 && idx < GnuSpriteParts_GetActionCount(obj)) {
        SlgArmsSprite_SetAction(obj, idx, 0, -1, lbl_80573154, lbl_80573154);
    }
    return obj;
}

void *SlgArmsSmallNC_ctor(SlgArmsSmallNC *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    void fn_801644C4(SlgArmsSmallNC *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    extern void *SlgArmsSmallNC_vtbl[];
    extern void *gSlgArmsSmallNC;

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1); /* PC: r4 = arg1 forwarded */
#else
    GnkTask_ctor2(arg0);
#endif
    SlgMsgNode_ctor((s32)&arg0->f34, arg2);
    arg0->f10 = SlgArmsSmallNC_vtbl;
    arg0->f34 = &SlgArmsSmallNC_vtbl[14]; /* the SlgMsgNode base's vtable */
    arg0->f0 = 0x4E534153;
    gSlgArmsSmallNC = arg0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = (void *)0;
    arg0->f58 = 0;
    arg0->f54 = 0;
    fn_801644C4(arg0, 1);
    return arg0;
}

void *SlgArmsSmallNC_dtor(S_fn_80163FB0_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsSmallNC_Kill(SlgArmsSmallNC *arg0) {
    void SlgArmsSmallNC_Release(SlgArmsSmallNC *);
    SlgArmsSmallNC_Release(arg0);
    arg0->f18 = (s32) (((s32)arg0->f18) | 0x80000000);
}

void SlgArmsSmallNC_Release(SlgArmsSmallNC *arg0){
u32 i;
GnkTaskV *obj;
u32 flags;
if(arg0->f50!=0){
for(i=0;i<arg0->f54;i++){
obj=((GnkTaskV**)arg0->f50)[i];
if(obj){obj->m800074F8();((GnkTaskV**)arg0->f50)[i]=0;}
}
if(arg0->f50){GnkDeleteArray((s32)arg0->f50);arg0->f50=0;}
}
if((void*)arg0->f58){GnkDeleteArray(arg0->f58);arg0->f58 = 0;}
obj=(GnkTaskV*)arg0->f4C;
arg0->f54=0;
if(obj){obj->m800074F8();arg0->f4C = 0;}
flags=arg0->f4;
arg0->f48=0;
arg0->f4=flags&0xDFFFFFFF;
}

typedef struct T80164154_e {
    u8 p0[0x4];
    u32 f4;
} T80164154_e;
void SlgArmsSmallNC_Phase2Pre(ResourceUpdate64154 *arg0) {
 s32 GnkNewArray(s32);
 s32 GnkGetBufferHeap(void);
 void *GnkTask_New(s32);
 void *GnuSprite_ctor2(void*,void*,s32,s32);
 s32 GnuChunk_GetChild(s32,s32);
 s32 GnuChunk_GetChildId(s32,s32);
 void *SlgFile_ctor(void*,void*,s32,s32);
 void SlgFile_Read(void*,s32,s32);
 s32 SlgMakeStageDir(s32);
 s32 SlgMakeSmallNcPath(s32,s32);
 M2C_UNK IzMemSet(s32,s32,s32);
 extern const StrPool_803C0808 SlgArmsSmallNCStrings;
 extern T_lbl_8056FF68 *gSlgFlag;
 s32 second;
 u32 count, flags;
 s32 ready;
 SlgFile *child;
 void *created;
 s32 index;
 s32 offset;
 s32 manager;
 u32 i;
 s32 next;
 Obj803EC830 *data;
 s32 busy;
 s32 *sys;
 u32 j;
    T80164154_e *self;
 if(arg0->flags&0x40000000) return;
 switch(arg0->state) {
 case 0:
 if(!(arg0->flags&0x10000000)) break;
 sys=(s32*)gSlgWork;
 busy=0;
 if(sys[1]!=0 || sys[2]!=0) busy=1;
 if(busy || !sys[0]) break;
 arg0->state++;
 case 1:
 child=(SlgFile *)GnkTask_New(0x58);
 if(child){
 manager=gSlgFlag->f0;
 second=SlgMakeSmallNcPath(manager,gSlgFlag->f208);
 child=(SlgFile *)SlgFile_ctor(child,arg0,SlgMakeStageDir(manager),second);
 }
 arg0->child=child;
 if(!child) goto error;
 SlgFile_Read(arg0->child,GnkGetBufferHeap(),0);
 arg0->state++;
 case 2:
 child=(SlgFile *)arg0->child;
 if(child->f4&0x80000000) break;
 data=(Obj803EC830 *)child->f3C;
 flags=((u32)data->f10);
 count=SWV_SWAP32(flags, __rlwimi((flags>>8)&0xFF00,flags,8,24,31)|__rlwimi((flags<<8)&0xFF0000,flags,24,0,7));
 arg0->count=count>>1;
 arg0->items=(void**)GnkNewArray((count*2)&~3);
 if(!((s32)arg0->items)) goto error;
 IzMemSet(((s32)arg0->items),0,arg0->count*4);
 arg0->keys=(s32*)GnkNewArray(arg0->count*4);
 if(!((s32)arg0->keys)) goto error;
 for(i=0,index=0,offset=0;i<arg0->count;index+=2,offset+=4,i++){
 next=index+1;
 *(s32 *)((u8 *)arg0->keys+offset)=GnuChunk_GetChildId(((s32)data),index);
 if(GnuChunk_GetChild(((s32)data),index)){
 created=GnkTask_New(0x5C);
 if(created){second=GnuChunk_GetChild(((s32)data),next);created=GnuSprite_ctor2(created,arg0,GnuChunk_GetChild(((s32)data),index),second);}
 *(void **)((u8 *)arg0->items+offset)=created;
 if(!*(void **)((u8 *)arg0->items+offset)) goto error;
 }
 }
 arg0->state++;
 case 3:
 ready=1;
 for(j=0;j<arg0->count;j++){
 child=(SlgFile *)arg0->items[j];
 if(child && !(child->f4&0x20000000)){
    self = (T80164154_e *)arg0->items[j];
 if(self->f4&0x40000000){
 GnkErrorf(SlgArmsSmallNCStrings.s49);SlgArmsSmallNC_Release(((SlgArmsSmallNC *)arg0));
 }
 ready=0;break;
 }
 }
 if(ready){
 child=(SlgFile *)arg0->child;
 if(child){
 ((GnkTaskV*)child)->m800074F8();
 arg0->child=0;
 }
 arg0->flags|=0x20000000;
 arg0->state++;
 }
 break;
 case 5:
 child=(SlgFile *)arg0->child;
 if(!child || !(child->f4&0x80000000)) SlgArmsSmallNC_Release(((SlgArmsSmallNC *)arg0));
 break;
 }
 return;
 error:
 child=(SlgFile *)arg0->child;
 arg0->flags|=0x40000000;
 if(child){
 ((GnkTaskV*)child)->m800074F8();
 arg0->child=0;
 }
}

void fn_801644C4(SlgArmsSmallNC *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->f4 = (s32) ((s32)arg0->f4 | 0x10000000);
        return;
    }
    arg0->f48 = 5;
    arg0->f4 = (s32) ((s32)arg0->f4 & 0xEFFFFFFF);
}

typedef struct Obj804033D0_80163DF0 {
    u8 p0[0x58];
    u32 *f58;
} Obj804033D0_80163DF0;
s32 SlgArmsSmallNC_FindMaterial(SlgArmsSmallNC *arg0, u32 arg1) {
    Obj804033D0_80163DF0 *self = (Obj804033D0_80163DF0 *)arg0;
    s32 *values;
    s32 empty;
    s32 found;
    s32 i;
    u32 key;

    if (!(arg0->f4 & 0x20000000)) {
        return 0;
    }
    values = (s32 *)arg0->f50;
    if (values == NULL || (u32 *)arg0->f58 == NULL) {
        return 0;
    }
    empty = -1;
    found = -1;
    for (i = 0; i < arg0->f54; i++) {
        key = self->f58[i];
        if (key == 0) {
            empty = i;
        } else if (arg1 == key) {
            found = i;
            break;
        }
    }
    if (found >= 0) {
        return values[found];
    }
    if (empty >= 0) {
        return values[empty];
    }
    return 0;
}

void SlgArmsSmallNC_Procedure(SlgArmsSmallNC *arg0, s32 arg1) {
    switch (arg1) {
    case 2:
        fn_801644C4(arg0, (long)0);
        return;
    case 3:
        fn_801644C4(arg0, (long)1);
        return;
    }
}

void SlgArmsSmallNC_dtor_thunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    SlgArmsSmallNC_dtor((S_fn_80163FB0_arg0 *) (arg0 - offsetof(SlgArmsSmallNC, f34)), arg1);
#else
    void *SlgArmsSmallNC_dtor(void *, s32);
    SlgArmsSmallNC_dtor((void *) (arg0 - offsetof(SlgArmsSmallNC, f34)), arg1);
#endif
}

void SlgArmsSmallNC_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgArmsSmallNC_Procedure(SlgArmsSmallNC *, s32);
    SlgArmsSmallNC_Procedure((SlgArmsSmallNC *)((void *) (arg0 - offsetof(SlgArmsSmallNC, f34))), arg1);
}

void * SlgArmsSprite_ctor(void *arg0, s32 arg1, s32 arg2);

void *GnkTask_New(s32);

/* data (moved from auto_data/data_80403330.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();
void *SlgArmsSmallNC_vtbl[20] = {
    0, 0, &SlgArmsSmallNC_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsSmallNC_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsSmallNC_Kill, 0, 0,
    &SlgArmsSmallNC_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgArmsSmallNC_Procedure_thunk, &SlgArmsSmallNC_Procedure
};

/* data (moved from auto_data/sdata2_80573120.c) */
extern const f32 lbl_80573150 = 100.0f;
extern const f32 lbl_80573154 = 0.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const StrPool_803C0808 SlgArmsSmallNCStrings = { "[Slg] SlgArmsSmallNCCreateInst() There is no small nc material.(name=%s)", "[Error][SLG][SmallNC] Failed sprite resource load.\000\000\000\000" };

void *gSlgArmsSmallNC = 0;

} /* extern "C" */
