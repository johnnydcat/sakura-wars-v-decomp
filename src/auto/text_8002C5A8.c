/* Functions from 0x8002C5A8 to 0x8002CD30, a part of text_8002AEFC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5620[16];
extern void *lbl_803E5660[16];
extern void *lbl_803E56A0[16];

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VBase4 {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
};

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

static inline void SetSlot_800222C8(void *obj, s32 slot, s32 val) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369EA0(s32, s32, s32);

    fn_80362C34(obj);
    fn_80369EA0(M2C_FIELD(obj, s32 *, 0x180), slot, val);
}

static inline void SetAll_800222C8(void *obj, s32 val) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369E98(s32, s32);

    fn_80362C34(obj);
    fn_80369E98(M2C_FIELD(obj, s32 *, 0x180), val);
}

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

s32 fn_800220F8(void *arg0);

s32 fn_80022134(void *arg0);

s32 fn_80022298(void *arg0);

void fn_800222C8(void *arg0, s32 arg1);

void fn_80022370(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8002246C(s32 arg0, s32 arg1);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

/* Constructor 
/* Restore the surrounding C compilation state. */

#pragma cplusplus on
extern "C" M2C_UNK fn_8002C5A8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5620;
    ((VBase4 *) arg0)->v13();
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

void *fn_8002C604(void *arg0, s32 arg1) {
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

void fn_8002C65C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002C5A8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002C5A8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002C6BC(void) {
    return 0x161;
}

void fn_8002C6C4(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
}

void fn_8002C6D8(void *arg0) {
s32 fn_8002246C(s32,s32);
M2C_UNK fn_80369C7C(s32,f32,f32);
s32 idx;
if ((M2C_FIELD(arg0,s32 *,0)&0x40000000) || (idx=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x4C)) < 0) return;
fn_80369C7C(fn_8002246C(M2C_FIELD(M2C_FIELD(arg0,void **,0x20),s32 *,0x64),idx),M2C_FIELD(arg0,f32 *,0x38),M2C_FIELD(arg0,f32 *,0x3C));
}

void fn_8002C738(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 2U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_8002C758(void *arg0) {

    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
}

void *fn_8002C768(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    
    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5660;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) >= 8) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return arg0;
    }
    return arg0;
}

void *fn_8002C7FC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    
    s32 n;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5660;
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C);
        if (n >= 0 && M2C_FIELD(arg0, s32 *, 0x34) == 0) {
            fn_80022370(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x30), n, M2C_FIELD(arg0, s32 *, 0x38));
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002C894(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002C768(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_8002C768(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002C8F4(void) {
    return 0x15E;
}

void fn_8002C8FC(void *arg0) {
    extern s32 lbl_805709A0;
    s32 fn_8002246C(s32, s32);
    void fn_8002CA8C(void *);
    M2C_UNK fn_80369D3C(void *, M2C_UNK);
    void *h;
    u32 raw;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C) < 0) {
        fn_8002CA8C(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C) < 0) {
            return;
        }
    }
    h = (void *)fn_8002246C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x30) = lbl_805709A0;
    raw = *M2C_FIELD(arg0, u32 **, 0x2C);
    switch ((s32)ABDA_SWAP32(raw)) {
    case 0:
        fn_80369D3C(h, 0);
        SetAll_800222C8(M2C_FIELD(arg0, void **, 0x30), (s32)h);
        return;
    case 1:
        fn_80369D3C(h, 2);
        break;
    case 2:
        fn_80369D3C(h, 4);
        break;
    case 3:
        fn_80369D3C(h, 6);
        break;
    }
    SetSlot_800222C8(M2C_FIELD(arg0, void **, 0x30), M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C), (s32)h);
}

void fn_8002CA14(void *arg0) {

    s32 n;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C);
        if (n < 8) {
            fn_80022370(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x30), n, M2C_FIELD(arg0, s32 *, 0x38));
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
        M2C_FIELD(arg0, s32 *, 0) |= 0x08000000;
    }
}

void fn_8002CA8C(void *arg0);

void fn_8002CA8C(void *arg0) {
    typedef struct {
        u8 pad0[0x20];
        void **unk20;
        u8 pad24[4];
        s32 *unk28;
        u32 *unk2C;
        u8 pad30[8];
        s32 unk38;
    } Self;
    s32 fn_80022134(void *);
    Self *self = (Self *) arg0;
    u32 *hdr;
    s32 n;

    hdr = self->unk2C;
    if (((hdr[0] << 24) | ((hdr[0] << 8) & 0xFF0000) | ((hdr[0] >> 8) & 0xFF00) | (hdr[0] >> 24)) == 0) {
        if (fn_800220F8(self->unk20[0x19]) != 0) {
            self->unk28[0x13] = 9;
        } else {
            self->unk28[0x13] = -1;
        }
    } else {
        n = hdr[1];
        if (((((n >> 24) & 0xFF) | ((n >> 8) & 0xFF00)) | ((n << 24) | ((n << 8) & 0xFF0000))) < 0) {
            self->unk28[0x13] = fn_80022134(self->unk20[0x19]);
        } else {
            self->unk28[0x13] = (hdr[1] << 24) | ((hdr[1] << 8) & 0xFF0000) | ((hdr[1] >> 8) & 0xFF00) | (hdr[1] >> 24);
        }
    }
    fn_800222C8(self->unk20[0x19], self->unk28[0x13]);
    self->unk38 = fn_80022298(self->unk20[0x19]);
}

void *fn_8002CB7C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E56A0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_8002CBC4(void *arg0, s32 arg1) {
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

void fn_8002CC1C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002CB7C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002CB7C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002CC7C(void) {
    return 0x15F;
}

void fn_8002CC84(void *arg0, void *arg1) {
M2C_UNK fn_8039E528(f32 *, void *);
s32 fn_80369D44(void *);
M2C_UNK fn_80369B34(void *, M2C_UNK);
M2C_UNK fn_80369BD8(void *, M2C_UNK);
f32 sp8[4]; void *h; s32 n;
if ((M2C_FIELD(arg0,s32 *,0)&0x40000000) || (n=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x4C))<0) return;
h=(void *)fn_8002246C(M2C_FIELD(M2C_FIELD(arg0,void **,0x20),s32 *,0x64),n);
fn_8039E528(sp8,arg1);
switch(fn_80369D44(h)){
case 2:fn_80369B34(h,(M2C_UNK)sp8);break;
case 4:case 6:fn_80369BD8(h,(M2C_UNK)sp8);break;
}
}

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for 

struct CollisionNode80060E50 { u8 pad

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5620-0x803E56E0 */
void *lbl_803E5620[16] = {
    0, 0, &fn_8002C604, &fn_80022C3C,
    &fn_8002C6C4, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002C6D8, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_8002C738, &fn_8002C758
};
void *lbl_803E5660[16] = {
    0, 0, &fn_8002C7FC, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_8002CA14, &fn_80022C4C,
    &fn_80022D70, &fn_8002C8FC, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E56A0[16] = {
    0, 0, &fn_8002CBC4, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002CC84, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
