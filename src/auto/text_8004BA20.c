/* Functions from 0x8004BA20 to 0x8004BDE8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E64F8[16];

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

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

void fn_800233D8(void);

/* Constructor uses the offsm

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void *fn_8004BA20(void *arg0) {
 void *fn_80022978();
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E64F8;
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x34)=0.0f;
 return arg0;
}

void *fn_8004BAB0(void *arg0, s32 arg1) {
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

void fn_8004BB08(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004BA20();
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004BA20(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004BB68(void) {
    return 0x2BD;
}

void fn_8004BB70(void *arg0) {
    s32 fn_80022E70(void *);

    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
    }
}

void fn_8004BBF0(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u32 raw;
    f32 t;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        M2C_FIELD(arg0, f32 *, 0x34) = t * SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4));
    }
}

void fn_8004BC68(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004BCA8(void *arg0) {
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
 va=M2C_FIELD(data,f32 *,0x14);
 raw=M2C_FIELD(data,u32 *,0xC);
 ua=SwapU32p_8004747C(&va);
 va=*(f32 *)&ua;
 vb=M2C_FIELD(data,f32 *,0x10);
 ub=SwapU32p_8004747C(&vb);
 vb=*(f32 *)&ub;
 value=fn_80023768(M2C_FIELD(arg0,f32 *,0x34),((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF),vb,va);
 i = 0;
 off = 0;
 val = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 0);
 count = ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF);
 while (i < count) {
  obj = M2C_FIELD(arg0, void **, 0x30);
  val = M2C_FIELD((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 4) + off, u32 *, 0);
  val = M2C_FIELD((u8 *) M2C_FIELD((u8 *) val + 4, u32 *, 0), u32 *, 0);
  ((VBase4Update *)obj)->v12(((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), value);
  off += 4;
  i += 1;
 }
}

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable 

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E64F8-0x803E6538 */
void *lbl_803E64F8[16] = {
    0, 0, &fn_8004BAB0, &fn_8004BB70,
    &fn_8004BBF0, &fn_80022C44, &fn_8004BC68, &fn_8004BCA8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
