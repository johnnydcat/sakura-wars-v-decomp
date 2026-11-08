/* Functions from 0x800988B0 to 0x80098DB0, found by decomp-toolkit. */
#include "common.h"
extern const f64 lbl_80571B48;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline f32 IntToFloatB7C(s32 value) {
    union { f64 d; u32 words[2]; } bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = (u32)value ^ 0x80000000;
    return (f32)(bits.d - lbl_80571B48);
}
#pragma pop

typedef struct {
    u8 pad[0x18];
    u8 *unk18;
    u8 sub1C[0x114];
    u8 sub[0xA0];
    s32 unk1D0;
} Obj800988B0;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Msg800988B0;

extern u8 lbl_803EB1E8[];
#pragma push
#pragma inline all
#pragma inline_max_size 1000
static inline s32 GetUnk8_988BE0(Msg800988B0 *m) { return m->unk8; }
#pragma pop

Obj800988B0 *fn_800988B0(Obj800988B0 *arg0) {
    M2C_UNK fn_80096928(void *);
    M2C_UNK fn_800BBE38(s32);
    M2C_UNK fn_800B9868(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_800BC1CC(s32, s32);
    extern u8 lbl_803EB228[];
    extern u8 lbl_803EB120[];

    fn_80096928(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EB228;
    fn_800BBE38((s32) arg0->sub1C);
    fn_800B9868((s32) arg0->sub, 1, 1);
    arg0->unk18 = lbl_803EB120;
    fn_800BC1CC((s32) arg0->sub1C, (s32) arg0->sub);
    return arg0;
}

s32 fn_8009891C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(s32);
    M2C_UNK fn_8009695C(s32, M2C_UNK);
    M2C_UNK fn_800B9988(s32, M2C_UNK);
    M2C_UNK fn_800BBE84(s32, M2C_UNK);
    if (arg0 != 0) {
        fn_800B9988(arg0 + 0x130, -1);
        fn_800BBE84(arg0 + 0x1C, -1);
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80098990(Obj800988B0 *arg0, const Msg800988B0 *arg1) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    extern const char lbl_803B8948[];
    s32 unk8;

    unk8 = arg1->unk8;
    arg0->unk1D0 = M2C_FIELD(unk8, s32 *, 0x38);
    if (arg0->unk1D0 == 0) {
        fn_8000ED4C(lbl_803B8948);
        return 0;
    }
    fn_800BC29C((s32) arg0->sub, arg0->unk1D0, M2C_FIELD(arg1, s32 *, 0xC));
    fn_800BC65C((s32) arg0->sub, arg0->unk1D0, M2C_FIELD(arg1, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x10C) = M2C_FIELD(arg0, s32 *, 0x10C) & ~0x8000;
    return 1;
}

s32 fn_80098A1C(Obj800988B0 *arg0, const Msg800988B0 *arg1) {
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);

    fn_800BC29C((s32) arg0->sub, arg0->unk1D0, arg1->unk8);
    fn_800BC65C((s32) arg0->sub, arg0->unk1D0, arg1->unk8);
    return 1;
}

s32 fn_80098A74(void *arg0, void *arg1) {
    extern const f32 lbl_80571B44;

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
    case 1:
        M2C_FIELD(arg0, s32 *, 0x10C) = M2C_FIELD(arg0, s32 *, 0x10C) | 0x8000;
        M2C_FIELD(arg0, f32 *, 0x1C4) = lbl_80571B44;
        M2C_FIELD(arg0, s32 *, 0x134) = M2C_FIELD(arg0, s32 *, 0x134) | 0x1000;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x134) = M2C_FIELD(arg0, s32 *, 0x134) & ~0x1000;
        break;
    case 3:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x10C) = M2C_FIELD(arg0, s32 *, 0x10C) & ~0x8000;
        break;
    }
    return 1;
}

s32 fn_80098AE0(void *arg0) {
    u16 flag;

    flag = M2C_FIELD(arg0, s32 *, 0x134) & 0x1000;
    return flag == 0;
}

s32 fn_80098AF4(Obj800988B0 *arg0, const Msg800988B0 *arg1) {
    M2C_UNK fn_800BB240(void *, s32);
    extern const f32 lbl_80571B44;

    fn_800BB240(arg0->sub, arg1->unk8);
    M2C_FIELD(arg0, f32 *, 0x1C4) = lbl_80571B44;
    M2C_FIELD(arg0, s32 *, 0x134) = M2C_FIELD(arg0, s32 *, 0x134) | 0x1000;
    return 0;
}

s32 fn_80098B40(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x134) = (s32) (M2C_FIELD(arg0, s32 *, 0x134) & 0xFFFFEFFF);
    return 0;
}

s32 fn_80098B54(s32 arg0) {
    M2C_UNK fn_800B9C4C(s32);
    fn_800B9C4C(arg0 + 0x130);
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_80098B7C(void *arg0, void *arg1) {
M2C_UNK fn_800BB284(void *,s32,f32,f32);
f32 x=(f32)M2C_FIELD(arg1,s32*,8);
f32 y=(f32)M2C_FIELD(arg1,s32*,12);
fn_800BB284((u8*)arg0+0x130,1,x,y);
return 1;
}
extern "C" s32 fn_80098BE0(Obj800988B0 *arg0, Msg800988B0 *arg1);
#pragma push
#pragma global_optimizer off
extern "C" s32 fn_80098BE0(Obj800988B0 *arg0, Msg800988B0 *arg1) {
    M2C_UNK fn_800BC29C(void *, s32, s32);
    s32 v = GetUnk8_988BE0(arg1);
    s32 w = arg0->unk1D0;
    fn_800BC29C(&arg0->sub, w, v);
    return 1;
}
#pragma pop

#pragma cplusplus reset

void fn_80096048(void *, void *, s32);
void *fn_8000D7B8(u32);
void *fn_8000D760(u32);
void *fn_800B071C(void *, void *);
void fn_8037EDD0(void *, void *, u32);
void *fn_80098C14(void *arg0, void *arg1, void *arg2, s32 arg3) {
    u32 a;
    u32 b;
    u32 size;
    void *mem;
    void *obj;

    fn_80096048(arg0, arg1, arg3);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EB1E8;
    b = M2C_FIELD(arg2, u32 *, 8);
    a = M2C_FIELD(arg2, u32 *, 4);
    size = (((a << 24) & 0xFF000000) | ((a << 8) & 0xFF0000) | ((a >> 8) & 0xFF00) | ((a >> 24) & 0xFF))
         + (((b << 24) & 0xFF000000) | ((b << 8) & 0xFF0000) | ((b >> 8) & 0xFF00) | ((b >> 24) & 0xFF));
    mem = fn_8000D7B8(size);
    M2C_FIELD(arg0, void **, 0x38) = mem;
    if (mem != NULL) {
        fn_8037EDD0(mem, arg2, size);
        obj = fn_8000D760(8);
        if (obj != NULL) {
            obj = fn_800B071C(obj, M2C_FIELD(arg0, void **, 0x38));
        }
        M2C_FIELD(arg0, void **, 0x3C) = obj;
        M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    } else {
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    }
    return arg0;
}

void *fn_80098CFC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800960FC(void *, s32);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EB1E8;
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_8000D810(M2C_FIELD(arg0, s32 *, 0x3C));
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x38));
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
        }
        fn_800960FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

extern u8 lbl_803EB1E8[];
s32 fn_80098D98(M2C_UNK arg0, s32 arg1) {
    return arg1 == 3;
}

s32 fn_80098DA8(s32 arg0) {
    return arg0 + 0x1C;
}
