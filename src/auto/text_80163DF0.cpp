/* Functions from 0x80163DF0 to 0x801645E4, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80163DF0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj803EC830.h"
#include "cls/Obj80407188.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj804033D0: vtable lbl_804033D0 (auto/text_80163DF0.c); ctor/dtor fn_80163F20; alloc size 0x5C; base Obj803DFE00 */
#define Obj804033D0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    void *f50; \
    u32 f54; \
    s32 f58;
typedef struct Obj804033D0 { Obj804033D0_MEMBERS } Obj804033D0;
/* pointee structs (pointer analysis, s58) */
typedef struct S80163DF0_f238 S80163DF0_f238;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
#define S80163DF0_f238_MEMBERS \
    u8 p0[0x20]; \
    u32 f20;
struct S80163DF0_f238 { S80163DF0_f238_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x204]; \
    s32 f208;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };

typedef struct ResourceUpdate64154 { u32 unk0, flags; u8 pad8[0x40]; s32 state; void *child; void **items; u32 count; s32 *keys; } ResourceUpdate64154;

extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

M2C_UNK fn_8000D82C(s32);


M2C_UNK fn_8000ED4C(const char *, ...);

void *fn_8000D760(s32);

M2C_UNK fn_8000ECA8(const char *, ...);

M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);

s32 fn_801644F4(Obj804033D0 *arg0, u32 arg1);
void fn_80164EF0(void *arg0);

void *fn_80163DF0(S80163DF0 *arg0, s32 arg1) {
    s32 fn_800B8B4C(void *);
    void *fn_801645E4(void *, s32, s32);
    s32 fn_801C173C(void *);
    s32 fn_801CE0D8(s32);
    extern const char lbl_803C0808[];
    extern void *lbl_8056FF28;
    extern const f32 lbl_80573150;
    extern const f32 lbl_80573154;
    s32 idx;
    Obj80403420 *obj;
    s32 res;
    u32 key = ((S80163DF0_f238 *)arg0->f238)->f20;

    if (lbl_8056FF28 != 0) {
        res = fn_801644F4((Obj804033D0 *)lbl_8056FF28, key);
    } else {
        res = 0;
    }
    if (res == 0) {
        fn_8000ECA8(lbl_803C0808, fn_801CE0D8(arg0->f94));
        return NULL;
    }
    obj = (Obj80403420 *)fn_8000D760(0x200);
    if (obj != NULL) {
        obj = (Obj80403420 *)fn_801645E4(obj, res, -1);
    }
    fn_80164EF0(obj);
    obj->fE8 = arg1;
    ((Obj80403420 *)obj)->fF0 |= 0x1000;
    obj->f1F0 = lbl_80573150;
    obj->f1F4 = lbl_80573150;
    ((Obj80403420 *)obj)->f13C |= 0x20;
    idx = fn_801C173C(arg0);
    if (idx >= 0 && idx < fn_800B8B4C(obj)) {
        fn_80165394(obj, idx, 0, -1, lbl_80573154, lbl_80573154);
    }
    return obj;
}

void *fn_80163F20(Obj804033D0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    void fn_801644C4(Obj804033D0 *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    extern void *lbl_804033D0[];
    extern void *lbl_8056FF28;

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = ((u8 *)lbl_804033D0);
    arg0->f34 = ((u8 *)lbl_804033D0) + 0x38;
    arg0->f0 = 0x4E534153;
    lbl_8056FF28 = arg0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = (void *)0;
    arg0->f58 = 0;
    arg0->f54 = 0;
    fn_801644C4(arg0, 1);
    return arg0;
}

void *fn_80163FB0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80164018(void *arg0) {
    void fn_80164050(void *);
    fn_80164050(arg0);
    ((Obj804033D0 *)arg0)->f18 = (s32) (((s32)((Obj804033D0 *)arg0)->f18) | 0x80000000);
}

void fn_80164050(void *arg0){
u32 i;
Obj803DFE00V *obj;
u32 flags;
if(((Obj804033D0 *)arg0)->f50!=0){
for(i=0;i<((Obj804033D0 *)arg0)->f54;i++){
obj=((Obj803DFE00V**)((Obj804033D0 *)arg0)->f50)[i];
if(obj){obj->m800074F8();((Obj803DFE00V**)((Obj804033D0 *)arg0)->f50)[i]=0;}
}
if(((Obj804033D0 *)arg0)->f50){fn_8000D82C((s32)((Obj804033D0 *)arg0)->f50);((Obj804033D0 *)arg0)->f50=0;}
}
if((void*)((Obj804033D0 *)arg0)->f58){fn_8000D82C(((Obj804033D0 *)arg0)->f58);((Obj804033D0 *)arg0)->f58 = (s32)0;}
obj=(Obj803DFE00V*)((Obj804033D0 *)arg0)->f4C;
((Obj804033D0 *)arg0)->f54=0;
if(obj){obj->m800074F8();((Obj804033D0 *)arg0)->f4C = (s32)0;}
flags=((Obj804033D0 *)arg0)->f4;
((Obj804033D0 *)arg0)->f48=0;
((Obj804033D0 *)arg0)->f4=flags&0xDFFFFFFF;
}

typedef struct T80164154_e {
    u8 p0[0x4];
    u32 f4;
} T80164154_e;
void fn_80164154(ResourceUpdate64154 *arg0) {
 s32 fn_8000D7B8(s32);
 s32 fn_800116AC(void);
 void *fn_8001787C(s32);
 void *fn_800B82D0(void*,void*,s32,s32);
 s32 fn_800BE474(s32,s32);
 s32 fn_800BE4E4(s32,s32);
 void *fn_801CC8E8(void*,void*,s32,s32);
 void fn_801CCE20(void*,s32,s32);
 s32 fn_801CD08C(s32);
 s32 fn_801CD534(s32,s32);
 M2C_UNK fn_8037EEDC(s32,s32,s32);
 extern const char lbl_803C0808[];
 extern void *lbl_8056FF68;
 s32 second;
 u32 count, flags;
 s32 ready;
 void *child;
 void *created;
 s32 index;
 s32 offset;
 s32 manager;
 u32 i;
 s32 next;
 s32 data;
 s32 busy;
 s32 *sys;
 u32 j;
 if(arg0->flags&0x40000000) return;
 switch(arg0->state) {
 case 0:
 if(!(arg0->flags&0x10000000)) break;
 sys=(s32*)lbl_8056FFBC;
 busy=0;
 if(sys[1]!=0 || sys[2]!=0) busy=1;
 if(busy || !sys[0]) break;
 arg0->state++;
 case 1:
 child=fn_8001787C(0x58);
 if(child){
 manager=((T_lbl_8056FF68 *)lbl_8056FF68)->f0;
 second=fn_801CD534(manager,((T_lbl_8056FF68 *)lbl_8056FF68)->f208);
 child=fn_801CC8E8(child,arg0,fn_801CD08C(manager),second);
 }
 arg0->child=child;
 if(!child) goto error;
 fn_801CCE20(arg0->child,fn_800116AC(),0);
 arg0->state++;
 case 2:
 child=arg0->child;
 if(((Obj80407188 *)child)->f4&0x80000000) break;
 data=((Obj80407188 *)child)->f3C;
 flags=((u32)((Obj803EC830 *)data)->f10);
 count=__rlwimi((flags>>8)&0xFF00,flags,8,24,31)|__rlwimi((flags<<8)&0xFF0000,flags,24,0,7);
 arg0->count=count>>1;
 arg0->items=(void**)fn_8000D7B8((count*2)&~3);
 if(!((s32)arg0->items)) goto error;
 fn_8037EEDC(((s32)arg0->items),0,arg0->count*4);
 arg0->keys=(s32*)fn_8000D7B8(arg0->count*4);
 if(!((s32)arg0->keys)) goto error;
 for(i=0,index=0,offset=0;i<arg0->count;index+=2,offset+=4,i++){
 next=index+1;
 M2C_FIELD(arg0->keys,s32*,offset)=fn_800BE4E4(data,index);
 if(fn_800BE474(data,index)){
 created=fn_8001787C(0x5C);
 if(created){second=fn_800BE474(data,next);created=fn_800B82D0(created,arg0,fn_800BE474(data,index),second);}
 M2C_FIELD(arg0->items,void**,offset)=created;
 if(!M2C_FIELD(arg0->items,void**,offset)) goto error;
 }
 }
 arg0->state++;
 case 3:
 ready=1;
 for(j=0;j<arg0->count;j++){
 child=arg0->items[j];
 if(child && !(((Obj80407188 *)child)->f4&0x20000000)){
 if(((T80164154_e *)arg0->items[j])->f4&0x40000000){
 fn_8000ED4C(lbl_803C0808+0x49);fn_80164050(arg0);
 }
 ready=0;break;
 }
 }
 if(ready){
 child=arg0->child;
 if(child){
 ((Obj803DFE00V*)child)->m800074F8();
 arg0->child=0;
 }
 arg0->flags|=0x20000000;
 arg0->state++;
 }
 break;
 case 5:
 child=arg0->child;
 if(!child || !(((Obj80407188 *)child)->f4&0x80000000)) fn_80164050(arg0);
 break;
 }
 return;
 error:
 child=arg0->child;
 arg0->flags|=0x40000000;
 if(child){
 ((Obj803DFE00V*)child)->m800074F8();
 arg0->child=0;
 }
}

void fn_801644C4(Obj804033D0 *arg0, s32 arg1) {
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
s32 fn_801644F4(Obj804033D0 *arg0, u32 arg1) {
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
        key = ((Obj804033D0_80163DF0 *)arg0)->f58[i];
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

void fn_801645AC(void *arg0, s32 arg1) {
    switch (arg1) {
    case 2:
        fn_801644C4((Obj804033D0 *)arg0, (long)0);
        return;
    case 3:
        fn_801644C4((Obj804033D0 *)arg0, (long)1);
        return;
    }
}

void fn_801645D4(s32 arg0, s32 arg1) {
    void *fn_80163FB0(void *, s32);
    fn_80163FB0((void *) (arg0 - 0x34), arg1);
}

void fn_801645DC(s32 arg0, s32 arg1) {
    void fn_801645AC(void *, s32);
    fn_801645AC((void *) (arg0 - 0x34), arg1);
}

void * fn_801645E4(void *arg0, s32 arg1, s32 arg2);

void *fn_8001787C(s32);

/* data (moved from auto_data/data_80403330.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
void *lbl_804033D0[20] = {
    0, 0, &fn_80163FB0, &fn_803ABC60,
    &fn_803ABC64, &fn_80164154, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80164018, 0, 0,
    &fn_801645D4, &fn_8019A3D0, &fn_801645DC, &fn_801645AC
};

/* data (moved from auto_data/sdata2_80573120.c) */
extern const f32 lbl_80573150 = 100.0f;
extern const f32 lbl_80573154 = 0.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C0808[128] = "[Slg] SlgArmsSmallNCCreateInst() There is no small nc material.(name=%s)\000[Error][SLG][SmallNC] Failed sprite resource load.";

void *lbl_8056FF28 = 0;

} /* extern "C" */
