/* Functions from 0x80050468 to 0x80050900, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6878[16];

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

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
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

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

void *fn_80050468(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fn_8037D2CC(s32, s32, s32);
    extern s32 lbl_8056FDA0;

    s32 count;
    s32 i;
    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6878;
    count = ABDA_SWAP32(**M2C_FIELD(arg0, u32 ***, 0x2C));
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x30) = count;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (count != 0) {
        s32 p = fn_8037D2CC(lbl_8056FDA0, count * 4, 0);
        M2C_FIELD(arg0, s32 *, 0x40) = p;
        if (p != 0) {
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x30); i++)
                M2C_FIELD(arg0, s32 **, 0x40)[i] = 0;
            return arg0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    return arg0;
}

void *fn_80050540(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E6878;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800505C0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80050468(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x44);
    if (ptr != NULL) {
        fn_80050468(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80050620(void) {
    return 0x25B;
}

void fn_80050628(void *arg0) {
    f32 fn_8036AF70(void *);
    
    void *motion;
    void *track;
    void *table;
    void *node;
    f32 *entry;
    f32 t;
    f32 base;
    s32 i;
    s32 j;
    void (*cb)(s32, s32, s32, f32);

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) ||
        (motion = M2C_FIELD(arg0, void **, 0x24), track = M2C_FIELD(motion, void **, 0x40)) == NULL) {
        return;
    }
    {
        M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(track, f32 *, 0x4C);
        base = fn_8036AF70(M2C_FIELD(motion, void **, 0x40)) - 1.0f;
        if (M2C_FIELD(arg0, f32 *, 0x38) < M2C_FIELD(arg0, f32 *, 0x3C)) {
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x30); i++) {
                table = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0);
                node = M2C_FIELD((u8 *) M2C_FIELD(table, void **, 4) + i * 4, void **, 0);
                entry = M2C_FIELD(node, f32 **, 4);
                if (SwapF32p_8004747C(entry) < 0.0f) {
                    t = base + SwapF32p_8004747C(entry);
                    if (t < 0.0f) {
                        t = 0.0f;
                    }
                } else {
                    t = SwapF32p_8004747C(entry);
                }
                if (!M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x40) + i * 4, s32 *, 0)) {
                    cb = (void (*)(s32, s32, s32, f32)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x74);
                    if (cb) {
                        cb(3, (s32) SwapF32p_8004747C(entry + 1), (s32) SwapF32p_8004747C(entry + 2), t);
                    }
                }
                M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x40) + i * 4, s32 *, 0) = 0;
            }
        }
        for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x30); j++) {
            table = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0);
            node = M2C_FIELD((u8 *) M2C_FIELD(table, void **, 4) + j * 4, void **, 0);
            entry = M2C_FIELD(node, f32 **, 4);
            if (SwapF32p_8004747C(entry) < 0.0f) {
                t = base + SwapF32p_8004747C(entry);
                if (t < 0.0f) {
                    t = 0.0f;
                }
            } else {
                t = SwapF32p_8004747C(entry);
            }
            if (!M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x40) + j * 4, s32 *, 0)
                && M2C_FIELD(arg0, f32 *, 0x38) >= t) {
                cb = (void (*)(s32, s32, s32, f32)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x74);
                if (cb) {
                    cb(3, (s32) SwapF32p_8004747C(entry + 1), (s32) SwapF32p_8004747C(entry + 2), t);
                }
                M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x40) + j * 4, s32 *, 0) = 1;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x38);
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

/* .data 0x803E6878-0x803E68B8 */
void *lbl_803E6878[16] = {
    0, 0, &fn_80050540, &fn_80022C3C,
    &fn_80050628, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
