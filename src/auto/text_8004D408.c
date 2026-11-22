/* Functions from 0x8004D408 to 0x8004DA24, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6638[16];

s32 fn_8038155C();

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compigg9, s32 auct Obj_8002D3C4_Base {
    u32 flags;
};

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_8004D408(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    void fn_80022E60(void *);
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6638;
    fn_80022E60(arg0);
    raw = *M2C_FIELD(M2C_FIELD(arg0, u32 **, 0x2C), u32 **, 0);
    if (ABDA_SWAP32(raw) < 1) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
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
    M2C_UNK fn_8004D408(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8004D408(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004D554(void) {
    return 0x2C2;
}

#pragma global_optimizer off

void fn_8004D55C(void *arg0) {
s32 fn_80022E70(void *);
void fn_8004D894(void *);
f32 fn_80022DB8(void *,u32);

u32 raw;
f32 t,scaled;
M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(arg0,void **,0x1c);
while(M2C_FIELD(arg0,void **,0x30)!=0 && fn_80022E70(M2C_FIELD(arg0,void **,0x30))!=0) {
M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(M2C_FIELD(arg0,void **,0x30),void **,0x1c);
}
if(M2C_FIELD(arg0,void **,0x30)!=0) {
fn_8004D894(arg0);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0x10);
if(ABDA_SWAP32(raw)!=0) {
t=fn_80022DB8(arg0,ABDA_SWAP32(raw));
scaled=0.5f*t;
M2C_FIELD(arg0,f32 *,0x34)=M2C_FIELD(arg0,f32 *,0x3c)*(scaled*t);
}
M2C_FIELD(arg0,u32 *,0)|=0x10000000;
} else M2C_FIELD(arg0,u32 *,0)|=0x40000000;
}

void fn_8004D638(void *arg0, f32 farg0) {
    void fn_8004D894(void *);
    f32 fn_80022DB8(void *, u32);

    u32 raw;
    f32 t, next, delta;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 12);
        if ((s32)ABDA_SWAP32(raw) == 3 && 0.0f != farg0) fn_8004D894(arg0);
        M2C_FIELD(arg0, f32 *, 0x34) += M2C_FIELD(arg0, f32 *, 0x38);
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 16);
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        next = t + farg0;
        delta = next * next - t * t;
        M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x3C) * (0.5f * delta);
        M2C_FIELD(arg0, u32 *, 0) |= 1;
    }
}

#pragma global_optimizer reset

void fn_8004D714(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004D754(void *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 void *data;
 u32 flags;
 u32 off;
 u32 count;
 u32 i;
 u32 val;
 void *obj;
 flags=M2C_FIELD(arg0,u32 *,0);
 if((flags&0x40000000)||!(flags&0x10000000)) return;
 data=M2C_FIELD(arg0,void **,0x2C);
 va=M2C_FIELD(data,f32 *,0x1C);
 raw=M2C_FIELD(data,u32 *,0x14);
 ua=SwapU32p_8004747C(&va);
 va=*(f32 *)&ua;
 vb=M2C_FIELD(data,f32 *,0x18);
 ub=SwapU32p_8004747C(&vb);
 vb=*(f32 *)&ub;
 value=fn_80023768(M2C_FIELD(arg0,f32 *,0x34),((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF),vb,va);
 i = 0;
 off = 0;
 val = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 0);
 count = ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF);
 while (i < count) {
  val = M2C_FIELD((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 4) + off, u32 *, 0);
  val = M2C_FIELD((u8 *) M2C_FIELD((u8 *) val + 4, u32 *, 0), u32 *, 0);
  obj = M2C_FIELD(arg0, void **, 0x30);
  ((VBase4Update *)obj)->v12(((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), value);
  off += 4;
  i += 1;
 }
}
#pragma cplusplus reset
void fn_8004D894(void *arg0);
void fn_8004D894(void *arg0) {

 s32 fn_8038155C();
 f32 fn_8039E128(f32);
 f32 low,high,range,base;
 u16 seed;
 s32 index;
 
 range=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8))-SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 switch((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC))) {
 case 0:
 seed=M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u16*,0x56);
 index=fn_8038155C(fn_80022D94(arg0));
 index+=seed;
 base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 M2C_FIELD(arg0,f32*,0x3C)=range*fn_800233F0(index)+base;
 break;
 case 1:
 low=M2C_FIELD(M2C_FIELD(arg0,void**,0x24),f32*,0x30);
 seed=M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u16*,0x56);
 index=fn_8038155C(low);
 index+=seed;
 base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 M2C_FIELD(arg0,f32*,0x3C)=range*fn_800233F0(index)+base;
 break;
 case 2:
 base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 high=fn_8039E128(range);
 M2C_FIELD(arg0,f32*,0x3C)=high+base; break;
 case 3:
 base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 high=fn_8039E128(range);
 M2C_FIELD(arg0,f32*,0x3C)=high+base; break;
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6638-0x803E6678 */
void *lbl_803E6638[16] = {
    0, 0, &fn_8004D49C, &fn_8004D55C,
    &fn_8004D638, &fn_80022C44, &fn_8004D714, &fn_8004D754,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
