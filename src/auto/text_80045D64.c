/* Functions from 0x80045D64 to 0x80046704, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E60B8.h"
extern void *lbl_803E60B8[16];

typedef void Ret803A0F2C;

s32 fn_8038155C();

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

static inline void SetInt3_80044D10(s32 *p,s32 x,s32 y,s32 z) { p[0]=x; p[1]=y; p[2]=z; }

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

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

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

f32 fn_8039E128(f32);

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];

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

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable se

/* vtable setup for lbl_803

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_80045D64(Obj803E60B8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    s32 fn_80046294(void *, s32);

    u32 raw;

    fn_80022978(arg0);
    arg0->f4 = lbl_803E60B8;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f50 = arg0->f54 = arg0->f58 = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    arg0->f70 = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_80046294(arg0, 1);
    return (M2C_UNK) arg0;
}

void *fn_80045E10(void *arg0, s32 arg1) {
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

void fn_80045E68(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80045D64(Obj803E60B8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x78);
    if (ptr != NULL) {
        fn_80045D64(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80045EC8(void) {
    return 0x1D;
}

void fn_80045ED0(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    void *p;
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = ((Obj803E60B8 *)arg0)->f2C;
    raw = M2C_FIELD(q, u32 *, 8);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    ((Obj803E60B8 *)arg0)->f70 = fn_80022DB8(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x30);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x20);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(((Obj803E60B8 *)arg0)->f70 <= sum)) {
            v0 = fn_80224580(((Obj803E60B8 *)arg0)->f70, sum);
            ((Obj803E60B8 *)arg0)->f70 = v0 + sum;
        }
    }
    ((Obj803E60B8 *)arg0)->f0 |= 0x10000000;
}

void fn_80045FF4(void *arg0,f32 farg0) {
s32 fn_80046294(void *,s32);
Ret803A0F2C fn_803A0F2C(void *,void *,void *);

u32 raw,flags,start;
u32 next;
s32 changed;
f32 duration,elapsed,remain,total;
void *data;
flags=((Obj803E60B8 *)arg0)->f0;
if(!(flags&0x40000000)) {
raw=M2C_FIELD(((Obj803E60B8 *)arg0)->f2C,u32*,4);
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=farg0 && (flags&1)) fn_80046294(arg0,0);
changed=0;
start=((Obj803E60B8 *)arg0)->f60;
((Obj803E60B8 *)arg0)->f0|=1;
while((elapsed=((Obj803E60B8 *)arg0)->f70)>=(duration=((Obj803E60B8 *)arg0)->f6C)) {
raw=M2C_FIELD(((Obj803E60B8 *)arg0)->f64,u32*,0x30);
next=ABDA_SWAP32(raw);
if(next==0) {
M2C_FIELD(arg0,Vec4_80048EF0*,0x30)=M2C_FIELD(arg0,Vec4_80048EF0*,0x50);
return;
}
((Obj803E60B8 *)arg0)->f70-=((Obj803E60B8 *)arg0)->f6C;
raw=M2C_FIELD(M2C_FIELD(((Obj803E60B8 *)arg0)->f2C,void**,0),u32*,0);
if(((Obj803E60B8 *)arg0)->f60==ABDA_SWAP32(raw)-1) ((Obj803E60B8 *)arg0)->f60=0;
else ((Obj803E60B8 *)arg0)->f60++;
changed|=fn_80046294(arg0,1);
if(start==((Obj803E60B8 *)arg0)->f60 && !changed) {
((Obj803E60B8 *)arg0)->f0|=0x40000000;
return;
}
}
remain=duration-elapsed;
((Obj803E60B8 *)arg0)->f6C=remain;
((Obj803E60B8 *)arg0)->f70=farg0;
if(0.0f==(total=((Obj803E60B8 *)arg0)->f68)) {
M2C_FIELD(arg0,Vec4_80048EF0*,0x30)=M2C_FIELD(arg0,Vec4_80048EF0*,0x50);
return;
}
data=((Obj803E60B8 *)arg0)->f64;
{
u32 kind,mode;
f32 t;
mode=M2C_FIELD(data,u32*,0x2C);
kind=M2C_FIELD(data,u32*,0x18);
t=fn_800232F0(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,((Obj803E60B8 *)arg0)->f74);
((M2C_UNK (*)(void*,void*,void*,f32))fn_803A0F2C)((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50,t);
}
}
}

void fn_80046220(Obj803E60B8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80046260(Obj803E60B8 *arg0, s32 arg1) {
 M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
 u32 flags = arg0->f0;
 if ((flags & 0x40000000) || !(flags & 0x10000000)) return;
 fn_8039EA48(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
}

s32 fn_80046294(void *arg0, s32 arg1);
s32 fn_80046294(void *arg0, s32 arg1) {
    s32 fn_8038155C();
    f32 fn_80046558(void *, s32, f32, f32);
    void *root;
    void *obj;
    void *other;
    u32 raw;
    s32 kind;
    s32 off;
    s32 result;
    s32 x;
    s32 y;
    u16 base;
    f64 t;

    off = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
    kind = (s32)SwapU32_80048E44(raw);
    switch (kind) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x28);
        base = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        result = fn_8038155C();
        off = result + base;
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        base = M2C_FIELD(obj, u16 *, 0x56);
        result = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        off = result + base;
        break;
    }
    root = *M2C_FIELD(arg0, void ***, 0x2C);
    M2C_FIELD(arg0, Vec4_80048EF0 *, 0x40) = M2C_FIELD(arg0, Vec4_80048EF0 *, 0x50);
    M2C_FIELD(arg0, void **, 0x64) = M2C_FIELD(M2C_FIELD(root, void ***, 4)[M2C_FIELD(arg0, s32 *, 0x60)], void **, 4);
    if (arg1) {
        t = M2C_FIELD(arg0, f32 *, 0x68) = fn_80046558(arg0, off,
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0x1C)),
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0x20)));
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32)t;
    }
    SetInt3_80044D10(&M2C_FIELD(arg0, s32 *, 0x50),
        fn_80381544(182.04445f * fn_80046558(arg0, off + 1,
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0)),
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 4)))),
        fn_80381544(182.04445f * fn_80046558(arg0, off + 2,
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 8)),
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0xC)))),
        fn_80381544(182.04445f * fn_80046558(arg0, off + 3,
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0x10)),
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0x14)))));
    M2C_FIELD(arg0, f32 *, 0x74) = fn_80046558(arg0, off + 4,
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0x24)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0x28)));
    if (0.0f == SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, f32 **, 0x64), f32 *, 0x20))) {
        M2C_FIELD(arg0, Vec4_80048EF0 *, 0x30) = M2C_FIELD(arg0, Vec4_80048EF0 *, 0x50);
        return 0;
    }
    return 1;
}

f32 fn_80046558(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80046558(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 4);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma global_optimizer off

void fn_800465F4(Obj803E60B8 *arg0,s32 arg1,s32 arg2) {
 s32 fn_80046294(void *, s32);
 u32 count;
 u32 raw;
 if(arg1 == 0) goto first;
 if(arg1 == 1) goto second;
 return;
 first:
 raw=M2C_FIELD(arg0->f64,u32 *,0x34);
 if((s32)ABDA_SWAP32(raw)<0) return;
 count=M2C_FIELD(M2C_FIELD(arg0->f2C,void**,0),u32 *,0);
 if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count)) return;
 arg0->f60=ABDA_SWAP32(raw);
 arg0->f50=arg0->f30;
 arg0->f54=arg0->f34;
 arg0->f58=arg0->f38;
 arg0->f5C=arg0->f3C;
 fn_80046294(arg0, 1);
 return;
 second:
 if(arg2<0) return;
 count=M2C_FIELD(M2C_FIELD(arg0->f2C,void**,0),u32 *,0);
 if((u32)arg2>=ABDA_SWAP32(count)) return;
 M2C_FIELD(arg0,s32 *,0x60)=arg2;
 arg0->f50=arg0->f30;
 arg0->f54=arg0->f34;
 arg0->f58=arg0->f38;
 arg0->f5C=arg0->f3C;
 fn_80046294(arg0, 1);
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

/* .data 0x803E60B8-0x803E60F8 */
void *lbl_803E60B8[16] = {
    0, 0, &fn_80045E10, &fn_80045ED0,
    &fn_80045FF4, &fn_80022C44, &fn_80046220, &fn_80046260,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_800465F4, &fn_800233D8, &fn_80021C54
};
