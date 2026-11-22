/* Functions from 0x8004C920 to 0x8004D0E8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E65B8[16];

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

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_8004C920(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978();
 void fn_80022E60(void *);
 M2C_UNK fn_8004CF88(void *);

 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E65B8;
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK) arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK) arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x3C)=0.0f;
 M2C_FIELD(arg0,s32*,0x40)=0;
 M2C_FIELD(arg0,f32*,0x4C)=0.0f;
 M2C_FIELD(arg0,s32*,0x44)=0;
 fn_8004CF88(arg0);
 return (M2C_UNK) arg0;
}

void *fn_8004C9F8(void *arg0, s32 arg1) {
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

void fn_8004CA50(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004C920(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8004C920(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004CAB0(void) {
    return 0x2C4;
}

void fn_8004CAB8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    s32 fn_80022E70(void *);
    f64 fn_80224580(f32, f32);
    
    void *p; void *q;
    u32 i; u32 count;
    f32 sum; f32 v0; s32 ok; void *obj; u8 *a;
    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) && fn_80022E70(M2C_FIELD(arg0, void **, 0x30))) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30)) {
    q = M2C_FIELD(arg0, void **, 0x2C);
    count = SwapU32_80048E44(M2C_FIELD(q, u32 *, 0x8));
    p = M2C_FIELD(q, void **, 0);
    M2C_FIELD(arg0, f32 *, 0x4C) = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    count = SwapU32_80048E44(M2C_FIELD(p, u32 *, 0));
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        if (SwapU32_80048E44(M2C_FIELD(obj, u32 *, 0x14)) == 0) { ok = 0; break; }
        a = M2C_FIELD(obj, u8 **, 0x8);
        if ((a < (u8 *)0x80760720 || a > (u8 *)0x817E3840) && (a < (u8 *)0x90000800 || a > (u8 *)0x93E00800)) {
            sum += SwapF32p_8004747C(&M2C_FIELD(obj, f32 *, 0x8));
        }
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x4C) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x4C), sum);
            M2C_FIELD(arg0, f32 *, 0x4C) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
    } else { M2C_FIELD(arg0, u32 *, 0) |= 0x40000000; }
}

void fn_8004CC70(void *arg0, f32 farg0) {
    f32 fn_800232F0(void *, s32, s32, f32, f32, f32);
    s32 fn_8004CF88(void *);
    
    u32 u0; f32 v0;
    u32 u1; f32 v1;
    u32 u2; f32 v2;
    u32 u3; f32 v3;
    s32 index;
    u32 start;
    s32 changed;
    u32 raw, mode;
    f32 remain, rawf, curve, duration, r;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    start = M2C_FIELD(arg0, u32 *, 0x40);
    changed = 0;
    while (M2C_FIELD(arg0, f32 *, 0x4C) >= M2C_FIELD(arg0, f32 *, 0x48)) {
        if (SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 0x14)) == 0) {
            M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x3C);
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x4C) -= M2C_FIELD(arg0, f32 *, 0x48);
        if (M2C_FIELD(arg0, u32 *, 0x40) == SwapU32_80048E44(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 4)) - 1) {
            M2C_FIELD(arg0, u32 *, 0x40) = 0;
        } else {
            M2C_FIELD(arg0, u32 *, 0x40)++;
        }
        changed |= fn_8004CF88(arg0);
        if (start == M2C_FIELD(arg0, u32 *, 0x40) && changed == 0) {
            M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
            return;
        }
    }
    remain = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x48) = remain;
    rawf = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 0x8);
    v0 = rawf; u0 = __lwbrx(&v0, 0);
    curve = *(f32 *)&u0;
    if (0.0f == curve) {
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x3C);
        return;
    }
    v3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 0xC); index = __lwbrx(&v3, 0); u3 = index; curve = *(f32 *)&u3;
    mode = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 0x10);
    v2 = rawf; index = __lwbrx(&v2, 0); u2 = index; duration = *(f32 *)&u2;
    v1 = rawf; u1 = __lwbrx(&v1, 0);
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 0x4);
    r = fn_800232F0(arg0, SwapU32_80048E44(raw), SwapU32_80048E44(mode), *(f32 *)&u1 - remain, duration, curve);
    M2C_FIELD(arg0, f32 *, 0x34) = r * (M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0x38)) + M2C_FIELD(arg0, f32 *, 0x38);
}

void fn_8004CE70(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004CEB0(void *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *p;
    void *obj;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = *(void **)((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 4) + off);
        p = M2C_FIELD(p, void **, 4);
        val = M2C_FIELD(p, u32 *, 0);
        obj = M2C_FIELD(arg0, void **, 0x30);
        ((VBase4Update *)obj)->v12( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), M2C_FIELD(arg0, f32 *, 0x34));
        off += 4;
        i += 1;
    }
}

s32 fn_8004CF88(void *arg0);
s32 fn_8004CF88(void *arg0) {
    
    void *list;

    list = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg0, void **, 0x44) = M2C_FIELD(M2C_FIELD(list, void ***, 4)[M2C_FIELD(arg0, s32 *, 0x40)], void **, 4);
    M2C_FIELD(arg0, f32 *, 0x48) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 8));
    M2C_FIELD(arg0, f32 *, 0x3C) = SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x44));
    if (0.0f == M2C_FIELD(arg0, f32 *, 0x48)) {
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x3C);
        return 0;
    }
    return 1;
}

#pragma global_optimizer off
#pragma cplusplus off

void fn_8004D010(void *arg0,s32 arg1,s32 arg2) {
s32 fn_8004CF88(void *);
u32 count, raw;
if(arg1==0) goto first;
if(arg1==1) goto second;
return;
first:
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x44),u32 *,0x18);
if((s32)ABDA_SWAP32(raw)>=0) {
count=*M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 **,4);
if(ABDA_SWAP32(raw)<ABDA_SWAP32(count)) {
M2C_FIELD(arg0,f32 *,0x3C)=M2C_FIELD(arg0,f32 *,0x34);
M2C_FIELD(arg0,u32 *,0x40)=ABDA_SWAP32(raw);
fn_8004CF88(arg0);
}
}
goto done;
second:
if(arg2>=0) {
count=*M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 **,4);
if((u32)arg2<ABDA_SWAP32(count)) {
M2C_FIELD(arg0,s32 *,0x40)=arg2;
M2C_FIELD(arg0,f32 *,0x3C)=M2C_FIELD(arg0,f32 *,0x34);
fn_8004CF88(arg0);
}
}
done:
return;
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

/* .data 0x803E65B8-0x803E65F8 */
void *lbl_803E65B8[16] = {
    0, 0, &fn_8004C9F8, &fn_8004CAB8,
    &fn_8004CC70, &fn_80022C44, &fn_8004CE70, &fn_8004CEB0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8004D010, &fn_800233D8, &fn_80021C54
};
