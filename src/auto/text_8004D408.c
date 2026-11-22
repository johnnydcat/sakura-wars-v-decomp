/* Functions from 0x8004D408 to 0x8004DA24, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6638_f2C: object pointed to by Obj803E6638.f2C (pointee struct, s52) */
#define Obj803E6638_f2C_MEMBERS \
    u32 *f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct Obj803E6638_f2C { Obj803E6638_f2C_MEMBERS } Obj803E6638_f2C;
/* Obj803E6638_f28: object pointed to by Obj803E6638.f28 (pointee struct, s52) */
#define Obj803E6638_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E6638_f28 { Obj803E6638_f28_MEMBERS } Obj803E6638_f28;
/* Obj803E6638: vtable lbl_803E6638 (auto/text_8004D408.c); ctor/dtor fn_8004D408; alloc size 0x40 */
#define Obj803E6638_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0x4]; \
    void *f24; \
    struct Obj803E6638_f28 *f28; \
    struct Obj803E6638_f2C *f2C; \
    void *f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E6638 { Obj803E6638_MEMBERS } Obj803E6638;
extern void *lbl_803E6638[16];

s32 fn_8038155C();

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);
struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

f32 fn_80023768(f32 value, s32 mode, f32 min, f32 max);

f32 fn_8039E128(f32);

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

M2C_UNK fn_8004D408(Obj803E6638 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    void fn_80022E60(void *);
    u32 raw;

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6638;
    fn_80022E60(arg0);
    raw = *M2C_FIELD((u32 *)arg0->f2C, u32 **, 0);
    if (ABDA_SWAP32(raw) < 1) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f30 = 0;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
    return (M2C_UNK) arg0;
}

void *fn_8004D49C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004D4F4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004D408(Obj803E6638 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8004D408(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004D554(void) {
    return 0x2C2;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8004D55C(Obj803E6638 *arg0) {
s32 fn_80022E70(void *);
void fn_8004D894(Obj803E6638 *);
f32 fn_80022DB8(void *,u32);

u32 raw;
f32 t,scaled;
arg0->f30=arg0->f1C;
while(arg0->f30!=0 && fn_80022E70(arg0->f30)!=0) {
arg0->f30=M2C_FIELD(arg0->f30,void **,0x1c);
}
if(arg0->f30!=0) {
fn_8004D894(arg0);
raw=arg0->f2C->f10;
if(ABDA_SWAP32(raw)!=0) {
t=fn_80022DB8(arg0,ABDA_SWAP32(raw));
scaled=0.5f*t;
arg0->f34=arg0->f3C*(scaled*t);
}
arg0->f0|=0x10000000;
} else arg0->f0|=0x40000000;
}

void fn_8004D638(Obj803E6638 *arg0, f32 farg0) {
    void fn_8004D894(Obj803E6638 *);
    f32 fn_80022DB8(void *, u32);

    u32 raw;
    f32 t, next, delta;
    if (!(arg0->f0 & 0x40000000)) {
        raw = arg0->f2C->fC;
        if ((s32)ABDA_SWAP32(raw) == 3 && 0.0f != farg0) fn_8004D894(arg0);
        arg0->f34 += arg0->f38;
        raw = arg0->f2C->f10;
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        next = t + farg0;
        delta = next * next - t * t;
        arg0->f38 = arg0->f3C * (0.5f * delta);
        arg0->f0 |= 1;
    }
}

#pragma global_optimizer reset

void fn_8004D714(Obj803E6638 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004D754(Obj803E6638 *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 Obj803E6638_f2C *data;
 u32 flags;
 u32 off;
 u32 count;
 u32 i;
 u32 val;
 void *obj;
 flags=arg0->f0;
 if((flags&0x40000000)||!(flags&0x10000000)) return;
 data=arg0->f2C;
 va=data->f1C;
 raw=data->f14;
 ua=SwapU32p_8004747C(&va);
 va=*(f32 *)&ua;
 vb=data->f18;
 ub=SwapU32p_8004747C(&vb);
 vb=*(f32 *)&ub;
 value=fn_80023768(arg0->f34,((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF),vb,va);
 i = 0;
 off = 0;
 val = M2C_FIELD(arg0->f2C->f0, u32 *, 0);
 count = ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF);
 while (i < count) {
  val = M2C_FIELD((u8 *) M2C_FIELD(arg0->f2C->f0, u32 *, 4) + off, u32 *, 0);
  val = M2C_FIELD((u8 *) M2C_FIELD((u8 *) val + 4, u32 *, 0), u32 *, 0);
  obj = arg0->f30;
  ((VBase4Update *)obj)->v12(((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), value);
  off += 4;
  i += 1;
 }
}
#pragma cplusplus reset
void fn_8004D894(Obj803E6638 *arg0);
void fn_8004D894(Obj803E6638 *arg0) {

 s32 fn_8038155C();
 f32 fn_8039E128(f32);
 f32 low,high,range,base;
 u16 seed;
 s32 index;
 
 range=SwapF32p_8004747C(&arg0->f2C->f8)-SwapF32p_8004747C(&arg0->f2C->f4);
 switch((s32)SwapU32_80048E44(arg0->f2C->fC)) {
 case 0:
 seed=arg0->f28->f56;
 index=fn_8038155C(fn_80022D94(arg0));
 index+=seed;
 base=SwapF32p_8004747C(&arg0->f2C->f4);
 arg0->f3C=range*fn_800233F0(index)+base;
 break;
 case 1:
 low=M2C_FIELD(arg0->f24,f32*,0x30);
 seed=arg0->f28->f56;
 index=fn_8038155C(low);
 index+=seed;
 base=SwapF32p_8004747C(&arg0->f2C->f4);
 arg0->f3C=range*fn_800233F0(index)+base;
 break;
 case 2:
 base=SwapF32p_8004747C(&arg0->f2C->f4);
 high=fn_8039E128(range);
 arg0->f3C=high+base; break;
 case 3:
 base=SwapF32p_8004747C(&arg0->f2C->f4);
 high=fn_8039E128(range);
 arg0->f3C=high+base; break;
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6638-0x803E6678 */
void *lbl_803E6638[16] = {
    0, 0, &fn_8004D49C, &fn_8004D55C,
    &fn_8004D638, &fn_80022C44, &fn_8004D714, &fn_8004D754,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
