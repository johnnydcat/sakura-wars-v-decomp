/* Functions from 0x8019A698 to 0x8019AB38, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80405DF0.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019A698: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_8019A698_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019A698 { S_Actor_SetPosFrom_8019A698_MEMBERS } S_Actor_SetPosFrom_8019A698;
/* S_fn_80197728_8019A698: first parameter of fn_80197728 */
#define S_fn_80197728_8019A698_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8019A698 { S_fn_80197728_8019A698_MEMBERS } S_fn_80197728_8019A698;

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

void fn_8019AA40(void *, s32);

M2C_UNK fn_80362BB0(void *);

extern s32 lbl_805709A0;


static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

static void fn_80197728(S_fn_80197728_8019A698 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8019A698(Obj80405DF0 *arg0) {
 M2C_UNK fn_800BE000(s32);
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_803633CC(s32,s32,s32,s32);
 extern s32 lbl_805709A0;
 extern s32 lbl_8056FF68;
 extern void *lbl_8056FFBC;
 s32 ctx;
 s32 flags;
 u16 value;
 s32 ready;
 void *p;
 u32 mask;
 if(!(arg0->f4&0x40000000)) {
 ctx=lbl_805709A0;
 if(arg0->f48&4) fn_800BE000(arg0->f64);
 if(M2C_FIELD(lbl_8056FFBC,s32*,0xC)==0) {
 ready=0;
 if(arg0->f48&8) ready=1;
 else {
 p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(p) {p=(u8*)M2C_FIELD(p,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;
 if(p && M2C_FIELD(p,s32*,0)==0) ready=1;}
 }
 if(ready) {
 p=((S80362BB0 *)ctx)->f120; flags=M2C_FIELD(p,s32*,0x10); value=M2C_FIELD(p,u16*,0x42);
 fn_80362BB0((void *)ctx);
 fn_8035E06C(((s32)((S80362BB0 *)ctx)->f120),-1,8);
 if(arg0->f7C) {
 fn_80362BB0((void *)ctx); M2C_FIELD(((S80362BB0 *)ctx)->f120,u16*,0x42)=0x157C;
 fn_803633CC(ctx,arg0->f50,0,1);
 }
 fn_80362BB0((void *)ctx); M2C_FIELD(((S80362BB0 *)ctx)->f120,u16*,0x42)=0x1770;
 fn_803633CC(ctx,arg0->f50,0,1);
 fn_80362BB0((void *)ctx); mask=0xFFFF; M2C_FIELD(((S80362BB0 *)ctx)->f120,u16*,0x42)=value & mask;
 fn_80362BB0((void *)ctx);fn_8035E06C(((s32)((S80362BB0 *)ctx)->f120),0,flags);
 }
 }
 }
}
#pragma pop

M2C_UNK fn_8001BA88(s32, s32, s32);
void fn_8019A814(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *) arg0 + i * 4, Obj80406E20V **, 0x6C) != NULL) {
            M2C_FIELD((u8 *) arg0 + i * 4, Obj80406E20V **, 0x6C)->m803ABC68();
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x6C) = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

s32 fn_8019A894(Obj80405DF0 *arg0) {
void *fn_8000D760(s32);
void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
s32 enabled,width,height;
void *obj;
fn_8019A814(arg0);
enabled=0; width=0; height=0;
if(arg0->f78==0) {
width=64; height=64; enabled=1;
}
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,0);
arg0->f6C = (s32)obj;
if(!obj) goto fail;
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,0);
arg0->f70 = (s32)obj;
if(!obj) goto fail;
if(enabled) {
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,1);
arg0->f74 = (s32)obj;
if(!obj) goto fail;
}
fn_8001BA88(arg0->f6C,arg0->f70,arg0->f74);
return 1;
fail:
fn_8019A814(arg0);
return 0;
}
void fn_8019A9DC(Obj80405DF0 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void *temp;
    void *entry;

    switch (arg1) {
    case 4:
        fn_8019AA40(arg0, 0);
        return;
    case 5:
        fn_8019AA40(arg0, 1);
        return;
    case 0xB:
        temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (temp != NULL) {
            entry = (void *) (M2C_FIELD(temp, s32 *, 0x20) + (M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C));
        } else {
            entry = NULL;
        }
        arg0->f7C = M2C_FIELD(entry, s32 *, 0x158);
        return;
    }
}

void fn_8019AA40(void *arg0, s32 arg1) {
    M2C_UNK fn_8000FC58(s32, s32);
    extern const s32 lbl_803C24D0[][4];
    s32 i;

    for (i = 0; i < 4; i++) {
        fn_8000FC58(i, lbl_803C24D0[arg1][i]);
    }
}

void fn_8019AA9C(void *arg0) {
    M2C_UNK fn_8036C3AC(void);
    M2C_UNK fn_80373900(void);

    fn_8036C3AC();
    fn_80373900();
}

M2C_UNK fn_8019AAC0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_8019AB28(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019AAC0(s32, s32);
    fn_8019AAC0(arg0 - 0x34, arg1);
}

void fn_8019AB30(s32 arg0, s32 arg1) {
    void fn_8019A9DC(Obj80405DF0 *, s32);
    fn_8019A9DC((Obj80405DF0 *)(arg0 - 0x34), arg1);
}

void fn_801B3A84(void *arg0, s32 arg1);

} /* extern "C" */
