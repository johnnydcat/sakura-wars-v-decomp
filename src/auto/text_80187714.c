/* Functions from 0x80187714 to 0x80187CF0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406178.h"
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
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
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
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };

typedef void VOID;

void *fn_8000D760(s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern T_lbl_8056FF88 *lbl_8056FF88;

M2C_UNK fn_801751E8(void *);

typedef struct ReqA {
    s32 a, b, c, d, e, f, g, h;
} ReqA;

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

void fn_8037EEDC(void *, s32, s32);

M2C_UNK fn_80175CB0(s32, u8 *, s32);


M2C_UNK fn_80175CA0(s32, void *, s32, s32);
M2C_UNK fn_80143794(void *, u8 *, s32, s32, s32);

void *fn_80187714(Obj80405118 *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_800A8744(s32);
    extern void *lbl_80405118[];

    fn_8019A248((s32) arg0, arg1);
    fn_800A8744((s32) arg0 + 0x14);
    arg0->f0 = ((u8 *)lbl_80405118);
    arg0->f24 = ((u8 *)lbl_80405118) + 0x14;
    arg0->f3C = 0;
    return arg0;
}

void *fn_80187768(Obj80405118 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800A8784(void *, s32);
    M2C_UNK fn_80187980(Obj80405118 *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern void *lbl_80405118[];

    if (arg0 != NULL) {
        arg0->f0 = ((u8 *)lbl_80405118);
        arg0->f24 = ((u8 *)lbl_80405118) + 0x14;
        fn_80187980(arg0);
        fn_800A8784((u8 *) arg0 + 0x14, 0);
        fn_8019A2F0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_801877E8_deref_offset {
    u8 pad0[0x78];
    s32 f78;
} T_fn_801877E8_deref_offset;
s32 fn_801877E8(Obj80405118 *arg0) {
s32 fn_800A8804(void*);
s32 fn_800A8A70(void*,u32);
s32 fn_800A8AD0(void*,ReqB*,u32,void*);
void fn_8006063C(void*,void*);
void *fn_8000D7B8(s32);
void *fn_8000D760(s32);
void fn_80174E00(void*,s32);
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern s32 lbl_8056FF68;
ReqB value;
u32 count;
u32 offset;
u32 i;
s32 size;
void *p,*entry,*dest,*world;
if(!fn_800A8804((u8*)arg0+0x14)) return 0;
count=arg0->f30;
size=count*4;
p=fn_8000D7B8(size);
arg0->f3C=p;
if(p) {
fn_8037EEDC(p,0,size);
for(i=0,offset=0;i<count;offset+=4,i++) {
p=fn_8000D760(0x88);
if(p) p=((void *(*)(void*,s32))fn_80174E00)(p,2);
*(void**)((u8*)arg0->f3C+offset)=p;
if(!*(void**)((u8*)arg0->f3C+offset)) goto fail;
((T_fn_801877E8_deref_offset *)(*(void**)((u8*)arg0->f3C+offset)))->f78=fn_800A8A70((u8*)arg0+0x14,i);
world=lbl_8056FFBC->f50;
if(world) entry=(u8*)((T_lbl_8056FFBC_f50 *)world)->f20+((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f8*0x17C;
else entry=0;
if(fn_800A8AD0((u8*)arg0+0x14,&value,i,entry ? (u8*)entry+0xD0 : 0)) {
dest=*(void**)((u8*)arg0->f3C+offset);
*(ReqA*)dest=*(ReqA*)&value;
((Obj804038C0 *)dest)->f20=value.i;
((Obj804038C0 *)dest)->f40=1;
fn_8006063C((u8*)dest+0x4C,dest);
}
}
return 1;
}
fail:
return 0;
}
#pragma global_optimizer reset
M2C_UNK fn_80187980(Obj80405118 *arg0) {
    M2C_UNK fn_8000D82C(void *);
    M2C_UNK fn_800A8954(void *);
    M2C_UNK fn_80174E6C(void *, s32);
    s32 zero;
    u32 i;
    u32 count;

    if (((void**)arg0->f3C) != NULL) {
        count = arg0->f30;
        zero = 0;
        for (i = 0; i < count; i++) {
            if (((void**)arg0->f3C)[i] != NULL) {
                fn_80174E6C(((void**)arg0->f3C)[i], 1);
                ((s32*)arg0->f3C)[i] = zero;
            }
        }
        if (arg0->f3C != NULL) {
            fn_8000D82C(arg0->f3C);
            arg0->f3C = NULL;
        }
    }
    fn_800A8954((u8 *) arg0 + 0x14);
}

VOID fn_80187A18(Obj80405118 *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern T_lbl_8056FF88 *lbl_8056FF88;
    s32 fn_801866F0(void *, s32);
    u32 i;
    u32 j;
    u32 count;
    void *obj;
    u32 count2;
    u8 *temp;

    if (((u8**)arg0->f3C) != NULL) {
        count = arg0->f30;
        for (i = 0; i < count; i++) {
            fn_80175CA0(lbl_8056FFBC->f60, ((u8**)arg0->f3C)[i], 1, arg1);
        }
        obj = lbl_8056FF88 != NULL ? lbl_8056FF88->f80 : NULL;
        if (obj != NULL) {
            obj = (void *) fn_801866F0(obj, ((s32 *) lbl_8056FF68)[2]);
            if (obj != NULL) {
                count2 = arg0->f30;
                for (j = 0; j < count2; j++) {
                    temp = ((u8**)arg0->f3C)[j];
                    fn_80143794(obj, temp, 1, 0, 0);
                    ((Obj804038C0 *)temp)->f70 = obj;
                }
            }
        }
    }
}

void fn_80187B08(Obj80405118 *arg0) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern T_lbl_8056FF88 *lbl_8056FF88;
    M2C_UNK fn_801751E8(void *);
    s32 fn_801866F0(void *, s32);
    s32 zero;
    u32 i;
    u32 j;
    u32 count;
    u32 count2;
    u8 *temp;
    void *obj;

    if (((u8**)arg0->f3C) != NULL) {
        count = arg0->f30;
        for (i = 0; i < count; i++) {
            fn_80175CB0(lbl_8056FFBC->f60, ((u8**)arg0->f3C)[i], 1);
        }
        obj = lbl_8056FF88 != NULL ? lbl_8056FF88->f80 : NULL;
        if (obj != NULL && fn_801866F0(obj, ((s32 *) lbl_8056FF68)[2]) != 0) {
            count2 = arg0->f30;
            zero = 0;
            for (j = 0; j < count2; j++) {
                temp = ((u8**)arg0->f3C)[j];
                fn_801751E8(temp);
                ((Obj804038C0 *)temp)->f70 = (void *)zero;
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80187BE0(Obj80405118 *arg0) {
s32 fn_800A8AD0(void*,ReqB*,u32,void*);
void fn_8006063C(void*,void*);
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern s32 lbl_8056FF68;
ReqB value;
u32 offset;
u32 count=arg0->f30;
u32 i;
void *p,*entry,*dest;
for(i=0,offset=0;i<count;offset+=4,i++) {
p=lbl_8056FFBC->f50;
if(p) entry=(u8*)((T_lbl_8056FFBC_f50 *)p)->f20+((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f8*0x17C;
else entry=0;

if(fn_800A8AD0((u8*)arg0+0x14,&value,i,entry ? (u8*)entry+0xD0 : 0)) {
dest=*(void**)((u8*)arg0->f3C+offset);
*(ReqA*)dest=*(ReqA*)&value;
((Obj804038C0 *)dest)->f20=value.i;
((Obj804038C0 *)dest)->f40=1;
fn_8006063C((u8*)dest+0x4C,dest);
}
}
}

void fn_80187CE8(s32 arg0, s32 arg1) {
    void *fn_80187768(Obj80405118 *, s32);
    fn_80187768((void *) (arg0 - 0x14), arg1);
}

M2C_UNK fn_8000D810(void *);

static void fn_80197728(S_fn_80197728_80187714 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

M2C_UNK fn_80174E6C(void *, s32);

M2C_UNK fn_8000D82C(void *);

/* data (moved from auto_data/data_80405078.c) */

extern void fn_800F0240();
void *lbl_80405118[8] = {
    0, 0, &fn_80187768, &fn_8019A3D0,
    &fn_800F0240, 0, 0, &fn_80187CE8
};
