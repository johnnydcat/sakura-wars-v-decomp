/* Functions from 0x800500B0 to 0x80050468, a part of text_8004F900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6838[16];
extern const f32 lbl_805714C8[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_805714C8[1] = {0.0f};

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

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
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

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

/* Constructorestore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_800500B0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    
    u32 raw;
    u32 count;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6838;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x30) = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    raw = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 4);
    count = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    M2C_FIELD(arg0, u32 *, 0x38) = count;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805714C8[0];
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_805714C8[0];
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_805714C8[0];
    if (count != 0) {
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
    return (M2C_UNK) arg0;
}

void *fn_8005015C(void *arg0, s32 arg1) {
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

void fn_800501B4(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK fn_800500B0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_800500B0(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_80050214(void) {
    return 0x25E;
}

void fn_8005021C(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u32 flags;
    u32 raw;
    void *key;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    key = M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4), void ***, 4), void **, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = ReadSwapF32(&M2C_FIELD(key, f32 *, 0));
    raw = M2C_FIELD(key, u32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x44) = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
}

void fn_800502AC(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    void *obj;
    void (*cb)(f32, s32, s32, s32);
    f32 val;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) < -1) {
        return;
    }
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x2C), void ***, 4), void ***, 4)[M2C_FIELD(arg0, s32 *, 0x34)], void **, 4);
    val = fn_80022DB8(arg0, ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0xC)));
    M2C_FIELD(arg0, f32 *, 0x40) = val;
    if (M2C_FIELD(arg0, f32 *, 0x44) <= M2C_FIELD(arg0, f32 *, 0x3C)
        && (f32) (f64) val >= M2C_FIELD(arg0, f32 *, 0x3C)) {
        cb = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x74);
        if (cb != NULL) {
            cb(ReadSwapF32(&M2C_FIELD(obj, f32 *, 0)), 3,
               (s32) ReadSwapF32(&M2C_FIELD(obj, f32 *, 4)),
               (s32) ReadSwapF32(&M2C_FIELD(obj, f32 *, 8)));
        }
        if (++M2C_FIELD(arg0, s32 *, 0x34) >= M2C_FIELD(arg0, u32 *, 0x38)) {
            if (M2C_FIELD(arg0, s32 *, 0x30) != -1) {
                if (--M2C_FIELD(arg0, s32 *, 0x30) < 0) {
                    M2C_FIELD(arg0, u32 *, 0) |= 0x08000000;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x2C), void ***, 4), void ***, 4)[M2C_FIELD(arg0, s32 *, 0x34)], void **, 4);
        M2C_FIELD(arg0, f32 *, 0x3C) += ReadSwapF32(&M2C_FIELD(obj, f32 *, 0));
    }
    M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x40);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtab

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6838-0x803E6878 */
void *lbl_803E6838[16] = {
    0, 0, &fn_8005015C, &fn_8005021C,
    &fn_800502AC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
