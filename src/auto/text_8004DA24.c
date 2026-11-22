/* Functions from 0x8004DA24 to 0x8004DFDC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6678[16];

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

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_8004DA24(void *arg0) {
 void *fn_80022978();
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E6678;
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK)arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x34)=0.0f;
 return (M2C_UNK)arg0;
}

void *fn_8004DAB4(void *arg0, s32 arg1) {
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

void fn_8004DB0C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004DA24();
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_8004DA24(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004DB6C(void) {
    return 0x2C1;
}

void fn_8004DB74(void *arg0) {
    s32 fn_80022E70(void *);
    void fn_8004DE4C(void *);
    f32 fn_80022DB8(void *, u32);
    u32 raw;

    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        fn_8004DE4C(arg0);
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x38) * fn_80022DB8(arg0, ABDA_SWAP32(raw));
        M2C_FIELD(arg0, s32 *, 0) |= 0x10000000;
    } else {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
    }
}

void fn_8004DC2C(void *arg0,f32 farg0) {
void fn_8004DE4C(void *); 
s32 flags; u32 raw;
flags=M2C_FIELD(arg0,s32 *,0);
if(!(flags&0x40000000)) {
if(flags&1) {
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC);
if((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))==3 && 0.0f!=farg0) fn_8004DE4C(arg0);
M2C_FIELD(arg0,f32 *,0x34)=M2C_FIELD(arg0,f32 *,0x38)*farg0+M2C_FIELD(arg0,f32 *,0x34);
}
M2C_FIELD(arg0,s32 *,0)|=1;
}
}

void fn_8004DCCC(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004DD0C(void *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 void *data;
 u32 off;
 u32 count;
 u32 i;
 u32 val;
 void *obj;
 if((M2C_FIELD(arg0,u32 *,0)&0x40000000)||!(M2C_FIELD(arg0,u32 *,0)&0x10000000)) return;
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

void fn_8004DE4C(void *arg0);
void fn_8004DE4C(void *arg0) {
    s32 fn_8038155C();
    f32 fn_800233F0(s32);
    f32 fn_80022D94(void *);
    f32 fn_8039E128(f32);
    void *obj;
    void *other;
    u32 raw;
    s32 type;
    s32 tmp;
    s32 off;
    f32 diff;
    f32 base;
    f32 r;

    diff = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x8)) - SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    switch (type) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x28);
        tmp = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        off = fn_8038155C();
        off += tmp;
        base = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
        M2C_FIELD(arg0, f32 *, 0x38) = diff * fn_800233F0(off) + base;
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        tmp = M2C_FIELD(obj, u16 *, 0x56);
        off = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        off += tmp;
        base = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
        M2C_FIELD(arg0, f32 *, 0x38) = diff * fn_800233F0(off) + base;
        break;
    case 2:
        base = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
        r = fn_8039E128(diff);
        M2C_FIELD(arg0, f32 *, 0x38) = r + base;
        break;
    case 3:
        base = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
        r = fn_8039E128(diff);
        M2C_FIELD(arg0, f32 *, 0x38) = r + base;
        break;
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

/* .data 0x803E6678-0x803E66B8 */
void *lbl_803E6678[16] = {
    0, 0, &fn_8004DAB4, &fn_8004DB74,
    &fn_8004DC2C, &fn_80022C44, &fn_8004DCCC, &fn_8004DD0C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
