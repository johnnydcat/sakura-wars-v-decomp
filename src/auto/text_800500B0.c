/* Functions from 0x800500B0 to 0x80050468, a part of text_8004F900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6838: vtable lbl_803E6838 (auto/text_800500B0.c); ctor/dtor fn_800500B0; alloc size 0x48 */
#define Obj803E6838_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x18]; \
    void *f20; \
    u8 p24[0x8]; \
    struct Obj803E6838_f2C *f2C; \
    s32 f30; \
    s32 f34; \
    u32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44;
typedef struct Obj803E6838 { Obj803E6838_MEMBERS } Obj803E6838;
/* Obj803E6838_f2C: pointer type inferred from use (tinf): pointee of Obj803E6838.f2C */
#define Obj803E6838_f2C_MEMBERS \
    u32 f0; \
    struct Obj803E6838_f2C_f4 *f4;
typedef struct Obj803E6838_f2C { Obj803E6838_f2C_MEMBERS } Obj803E6838_f2C;
/* Obj803E6838_f2C_f4: pointer type inferred from use (tinf): pointee of Obj803E6838_f2C.f4 */
#define Obj803E6838_f2C_f4_MEMBERS \
    u8 p0[0x4]; \
    void **f4;
typedef struct Obj803E6838_f2C_f4 { Obj803E6838_f2C_f4_MEMBERS } Obj803E6838_f2C_f4;
/* S8005021C_key: pointer type inferred from use (tinf): fn_8005021C:key */
#define S8005021C_key_MEMBERS \
    f32 f0; \
    u8 p4[0x8]; \
    u32 fC;
typedef struct S8005021C_key { S8005021C_key_MEMBERS } S8005021C_key;
/* S800502AC_obj: pointer type inferred from use (tinf): fn_800502AC:obj */
#define S800502AC_obj_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC;
typedef struct S800502AC_obj { S800502AC_obj_MEMBERS } S800502AC_obj;
extern void *lbl_803E6838[16];
extern const f32 lbl_805714C8[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_805714C8[1] = {0.0f};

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

M2C_UNK fn_800500B0(Obj803E6838 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    
    u32 raw;
    u32 count;

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E6838;
    arg0->f0 = 0;
    raw = arg0->f2C->f0;
    arg0->f30 = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    arg0->f34 = 0;
    raw = *(u32 *)arg0->f2C->f4;
    count = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    arg0->f38 = count;
    arg0->f3C = lbl_805714C8[0];
    arg0->f40 = lbl_805714C8[0];
    arg0->f44 = lbl_805714C8[0];
    if (count != 0) {
        return (M2C_UNK) arg0;
    }
    arg0->f0 |= 0x40000000;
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
    M2C_UNK fn_800500B0(Obj803E6838 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_800500B0(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_80050214(void) {
    return 0x25E;
}

void fn_8005021C(Obj803E6838 *arg0) {
    f32 fn_80022DB8(void *, u32);
    u32 flags;
    u32 raw;
    S8005021C_key *key;

    flags = arg0->f0;
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    key = M2C_FIELD(*arg0->f2C->f4->f4, void **, 4);
    arg0->f3C = ReadSwapF32(&key->f0);
    raw = key->fC;
    arg0->f44 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
}

void fn_800502AC(Obj803E6838 *arg0) {
    f32 fn_80022DB8(void *, u32);
    S800502AC_obj *obj;
    void (*cb)(f32, s32, s32, s32);
    f32 val;
    u32 flags;

    flags = arg0->f0;
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (arg0->f30 < -1) {
        return;
    }
    obj = M2C_FIELD(M2C_FIELD((void * *)arg0->f2C->f4, void ***, 4)[arg0->f34], void **, 4);
    val = fn_80022DB8(arg0, ABDA_SWAP32(obj->fC));
    arg0->f40 = val;
    if (arg0->f44 <= arg0->f3C
        && (f32) (f64) val >= arg0->f3C) {
        cb = M2C_FIELD(arg0->f20, void **, 0x74);
        if (cb != NULL) {
            cb(ReadSwapF32(&obj->f0), 3,
               (s32) ReadSwapF32(&obj->f4),
               (s32) ReadSwapF32(&obj->f8));
        }
        if (++arg0->f34 >= arg0->f38) {
            if (arg0->f30 != -1) {
                if (--arg0->f30 < 0) {
                    arg0->f0 |= 0x08000000;
                }
            }
            arg0->f34 = 0;
        }
        obj = M2C_FIELD(M2C_FIELD((void * *)arg0->f2C->f4, void ***, 4)[arg0->f34], void **, 4);
        arg0->f3C += ReadSwapF32(&obj->f0);
    }
    arg0->f44 = arg0->f40;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6838-0x803E6878 */
void *lbl_803E6838[16] = {
    0, 0, &fn_8005015C, &fn_8005021C,
    &fn_800502AC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
