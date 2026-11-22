/* Functions from 0x8014796C to 0x80147DFC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_80401408[];

M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void * fn_80147A28(void *arg0, s32 arg1);
void fn_80147A80(void *arg0);
void fn_80147B04(void *arg0);
void fn_80147B8C(void *arg0);
void fn_80147C84(void *arg0);
void fn_80147DA0(void *arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80401408[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80147A28, (void *)fn_80147B04, (void *)fn_803ABC64, (void *)fn_80147B8C, (void *)fn_803ABC6C, (void *)fn_80147C84, (void *)fn_803ABC74, (void *)fn_80147DA0, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80147A80 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

struct DelObj {
    u8 pad[4];
    virtual ~DelObj();
};

extern "C" const s32 lbl_803BCA40[];

extern "C" M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

extern "C" f32 fn_800B4758(s32);

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma cplusplus off

void *fn_8014796C(void *arg0) {
    M2C_UNK fn_800177E8(void *);
    void *fn_8001BB14(s32);
    void *fn_8001A024(void *, f32);

    void *p;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401408);
    M2C_FIELD(arg0, s32 *, 0) = 0x43414153;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x1B58;
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    p = fn_8001BB14(0xD0);
    if (p != NULL) {
        p = fn_8001A024(p, 1.0f);
    }
    M2C_FIELD(arg0, void **, 0x34) = p;
    if (p != NULL) {
        M2C_FIELD(arg0, u32 *, 0x18) |= 0x0EF08000;
        return arg0;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}

void *fn_80147A28(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80147A80(void *arg0) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x34);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, DelObj **, 0x34) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}
#pragma cplusplus reset

s32 fn_80147AE4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void *p = M2C_FIELD(arg0, void **, 0x34);

    if (p != NULL) {
        return fn_8001AC78(p, arg1, arg2, arg3, 0, 0);
    }
    return 0;
}

void fn_80147B04(void *arg0) {
    M2C_UNK fn_8001AE30(s32);
    s32 fn_8001B544(s32);
    
    M2C_UNK (*temp_r12)(void *);

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000) && !(M2C_FIELD(arg0, f32 *, 0x38) > 0.0f) && (fn_8001B544(M2C_FIELD(arg0, s32 *, 0x34)) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 4) & 1) {
            fn_8001AE30(M2C_FIELD(arg0, s32 *, 0x34));
        }
        temp_r12 = M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x3C);
        if (temp_r12 != NULL) {
            temp_r12(arg0);
            M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x3C) = NULL;
        }
    }
}

void fn_80147B8C(void *arg0) {
M2C_UNK fn_8000FB90(s32);
s32 fn_8000FCE0(void);
M2C_UNK fn_8001A7F8(s32,f32);
M2C_UNK fn_80362BB0(void *);
extern void *lbl_8056FFC8;
extern s32 lbl_805709A0;

f32 dt;
s32 saved;
u32 old;
u32 current;
void *mgr;
if (!(M2C_FIELD(arg0,u32 *,4)&0x40000000) && !(M2C_FIELD(arg0,f32 *,0x38)>0.0f)) {
saved=fn_8000FCE0();
fn_8000FB90(M2C_FIELD(arg0,s32 *,0x44));
mgr=(void *)lbl_805709A0;
current=M2C_FIELD(arg0,u32 *,0x48);
old=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42);
if (current!=old) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)current&0xFFFFULL;
}
if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0xED00000)==0xED00000) dt=0.0f;
else dt=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
fn_8001A7F8(M2C_FIELD(arg0,s32 *,0x34),M2C_FIELD(arg0,f32 *,0x40)*dt);
if (M2C_FIELD(arg0,u32 *,0x48)!=old) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)old&0xFFFFULL;
}
fn_8000FB90(saved);
}
}

void fn_80147C84(void *arg0) {
M2C_UNK fn_8000FB90(s32);
s32 fn_8000FCE0(void);
M2C_UNK fn_8001A974(s32);
M2C_UNK fn_80362BB0(void *);
extern s32 lbl_805709A0;

u32 old;
u32 current;
void *mgr;
s32 saved;
f32 rot;
if (!(M2C_FIELD(arg0,u32 *,4)&0x40000000) && !(M2C_FIELD(arg0,f32 *,0x38)>0.0f)) {
saved=fn_8000FCE0();
fn_8000FB90(M2C_FIELD(arg0,s32 *,0x44));
mgr=(void *)lbl_805709A0;
current=M2C_FIELD(arg0,u32 *,0x48);
old=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42);
if (current!=old) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)current&0xFFFFULL;
}
rot=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),f32 *,0x3C);
if (1.0f!=rot) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),f32 *,0x3C)=1.0f;
}
fn_8001A974(M2C_FIELD(arg0,s32 *,0x34));
if (1.0f!=rot) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),f32 *,0x3C)=rot;
}
if (M2C_FIELD(arg0,u32 *,0x48)!=old) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)old&0xFFFFULL;
}
fn_8000FB90(saved);
}
}

void fn_80147DA0(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern void *lbl_8056FFC8;
    
    f32 step;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        if (M2C_FIELD(arg0, f32 *, 0x38) > 0.0f) {
            if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                step = 0.0f;
            } else {
                step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            }
            M2C_FIELD(arg0, f32 *, 0x38) -= step;
        } else {
            fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x34));
        }
    }
}

