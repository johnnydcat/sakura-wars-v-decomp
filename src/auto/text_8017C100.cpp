/* Functions from 0x8017C110 to 0x8017EEC0, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj80405078.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* R_fn_8000D760: object returned by fn_8000D760 (s52) */
#define R_fn_8000D760_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x290]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0; \
    u8 p2B4[0xC]; \
    void *f2C0;
typedef struct R_fn_8000D760 { R_fn_8000D760_MEMBERS } R_fn_8000D760;
/* Obj80404750_f2B0: object pointed to by Obj80404750.f2B0 (pointee struct, s52) */
#define Obj80404750_f2B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct Obj80404750_f2B0 { Obj80404750_f2B0_MEMBERS } Obj80404750_f2B0;
/* S8017C1C4: first parameter of fn_8017C1C4; merged with S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4, S8017C1C4 (s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define S8017C1C4_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC; \
    u8 p2BE[0x16]; \
    s32 f2D4;
typedef struct S8017C1C4 { S8017C1C4_MEMBERS } S8017C1C4;
/* S8017C2BC: first parameter of fn_8017C2BC; merged with 13 other structs of this unit with a compatible layout (s52) */
#define S8017C2BC_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8017C2BC { S8017C2BC_MEMBERS } S8017C2BC;
/* S8017D564: first parameter of fn_8017D564; merged with 2 other structs of this unit with a compatible layout (s52) */
#define S8017D564_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x294]; \
    u16 f2BC; \
    u8 p2BE[0x16]; \
    u32 f2D4; \
    u8 p2D8[0x4]; \
    f32 f2DC;
typedef struct S8017D564 { S8017D564_MEMBERS } S8017D564;
/* S8017E66C: first parameter of fn_8017E66C */
#define S8017E66C_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC; \
    u8 p2BE[0x1A]; \
    s32 f2D8;
typedef struct S8017E66C { S8017E66C_MEMBERS } S8017E66C;
/* Obj80404398: vtable lbl_80404398 (auto/text_8017C100.c) */
#define Obj80404398_MEMBERS
typedef struct Obj80404398 { u8 unused; } Obj80404398;
/* Obj80404750: vtable lbl_80404750 (auto/text_8017C100.c) */
#define Obj80404750_MEMBERS \
    u8 p0[0x2B0]; \
    struct Obj80404750_f2B0 *f2B0; \
    u8 p2B4[0x8]; \
    u16 f2BC; \
    u8 p2BE[0x16]; \
    s32 f2D4; \
    s32 f2D8; \
    f32 f2DC; \
    Obj803ECB10 *f2E0;
typedef struct Obj80404750 { Obj80404750_MEMBERS } Obj80404750;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8017C1C4_obj T_fn_8017C1C4_obj;
typedef struct T_fn_8017C2BC_obj T_fn_8017C2BC_obj;
typedef struct T_fn_8017C350_obj T_fn_8017C350_obj;
typedef struct T_fn_8017C3E4_obj T_fn_8017C3E4_obj;
typedef struct T_fn_8017C554_obj T_fn_8017C554_obj;
typedef struct T_fn_8017C630_obj T_fn_8017C630_obj;
typedef struct T_fn_8017C7CC_obj T_fn_8017C7CC_obj;
typedef struct T_fn_8017C928_obj T_fn_8017C928_obj;
typedef struct T_fn_8017CA90_obj T_fn_8017CA90_obj;
typedef struct T_fn_8017CB34_obj T_fn_8017CB34_obj;
typedef struct T_fn_8017CC28_obj T_fn_8017CC28_obj;
typedef struct T_fn_8017CD04_obj T_fn_8017CD04_obj;
typedef struct T_fn_8017CDEC_obj T_fn_8017CDEC_obj;
typedef struct T_fn_8017CFB0_obj T_fn_8017CFB0_obj;
typedef struct T_fn_8017D240_obj T_fn_8017D240_obj;
typedef struct T_fn_8017D334_obj T_fn_8017D334_obj;
typedef struct T_fn_8017D428_obj T_fn_8017D428_obj;
typedef struct T_fn_8017D4C0_obj T_fn_8017D4C0_obj;
typedef struct T_fn_8017D564_obj T_fn_8017D564_obj;
typedef struct T_fn_8017D6BC_obj T_fn_8017D6BC_obj;
typedef struct T_fn_8017D814_obj T_fn_8017D814_obj;
typedef struct T_fn_8017D954_obj T_fn_8017D954_obj;
typedef struct T_fn_8017D9FC_obj T_fn_8017D9FC_obj;
typedef struct T_fn_8017DAA0_obj T_fn_8017DAA0_obj;
typedef struct T_fn_8017DB80_obj T_fn_8017DB80_obj;
typedef struct T_fn_8017DC74_obj T_fn_8017DC74_obj;
typedef struct T_fn_8017DD8C_obj T_fn_8017DD8C_obj;
typedef struct T_fn_8017DFA0_obj T_fn_8017DFA0_obj;
typedef struct T_fn_8017E044_obj T_fn_8017E044_obj;
typedef struct T_fn_8017E0D8_obj T_fn_8017E0D8_obj;
typedef struct T_fn_8017E4C8_obj T_fn_8017E4C8_obj;
typedef struct T_fn_8017E66C_obj T_fn_8017E66C_obj;
typedef struct T_fn_8017E810_obj T_fn_8017E810_obj;
typedef struct T_8017C100_37 T_8017C100_37;
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x10]; \
    s32 f18; \
    u8 p1C[0x20]; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8017C1C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017C1C4_obj { T_fn_8017C1C4_obj_MEMBERS };
#define T_fn_8017C2BC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017C2BC_obj { T_fn_8017C2BC_obj_MEMBERS };
#define T_fn_8017C350_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017C350_obj { T_fn_8017C350_obj_MEMBERS };
#define T_fn_8017C3E4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017C3E4_obj { T_fn_8017C3E4_obj_MEMBERS };
#define T_fn_8017C554_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017C554_obj { T_fn_8017C554_obj_MEMBERS };
#define T_fn_8017C630_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017C630_obj { T_fn_8017C630_obj_MEMBERS };
#define T_fn_8017C7CC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017C7CC_obj { T_fn_8017C7CC_obj_MEMBERS };
#define T_fn_8017C928_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017C928_obj { T_fn_8017C928_obj_MEMBERS };
#define T_fn_8017CA90_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017CA90_obj { T_fn_8017CA90_obj_MEMBERS };
#define T_fn_8017CB34_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017CB34_obj { T_fn_8017CB34_obj_MEMBERS };
#define T_fn_8017CC28_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017CC28_obj { T_fn_8017CC28_obj_MEMBERS };
#define T_fn_8017CD04_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017CD04_obj { T_fn_8017CD04_obj_MEMBERS };
#define T_fn_8017CDEC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017CDEC_obj { T_fn_8017CDEC_obj_MEMBERS };
#define T_fn_8017CFB0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017CFB0_obj { T_fn_8017CFB0_obj_MEMBERS };
#define T_fn_8017D240_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D240_obj { T_fn_8017D240_obj_MEMBERS };
#define T_fn_8017D334_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D334_obj { T_fn_8017D334_obj_MEMBERS };
#define T_fn_8017D428_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D428_obj { T_fn_8017D428_obj_MEMBERS };
#define T_fn_8017D4C0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D4C0_obj { T_fn_8017D4C0_obj_MEMBERS };
#define T_fn_8017D564_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D564_obj { T_fn_8017D564_obj_MEMBERS };
#define T_fn_8017D6BC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D6BC_obj { T_fn_8017D6BC_obj_MEMBERS };
#define T_fn_8017D814_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D814_obj { T_fn_8017D814_obj_MEMBERS };
#define T_fn_8017D954_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D954_obj { T_fn_8017D954_obj_MEMBERS };
#define T_fn_8017D9FC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017D9FC_obj { T_fn_8017D9FC_obj_MEMBERS };
#define T_fn_8017DAA0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017DAA0_obj { T_fn_8017DAA0_obj_MEMBERS };
#define T_fn_8017DB80_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017DB80_obj { T_fn_8017DB80_obj_MEMBERS };
#define T_fn_8017DC74_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017DC74_obj { T_fn_8017DC74_obj_MEMBERS };
#define T_fn_8017DD8C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017DD8C_obj { T_fn_8017DD8C_obj_MEMBERS };
#define T_fn_8017DFA0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017DFA0_obj { T_fn_8017DFA0_obj_MEMBERS };
#define T_fn_8017E044_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017E044_obj { T_fn_8017E044_obj_MEMBERS };
#define T_fn_8017E0D8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017E0D8_obj { T_fn_8017E0D8_obj_MEMBERS };
#define T_fn_8017E4C8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017E4C8_obj { T_fn_8017E4C8_obj_MEMBERS };
#define T_fn_8017E66C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017E66C_obj { T_fn_8017E66C_obj_MEMBERS };
#define T_fn_8017E810_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017E810_obj { T_fn_8017E810_obj_MEMBERS };
#define T_8017C100_37_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C; \
    s32 f40;
struct T_8017C100_37 { T_8017C100_37_MEMBERS };
/* Obj80404780: vtable lbl_80404780 (auto/text_8017C100.c) */
#define Obj80404780_MEMBERS
typedef struct Obj80404780 { u8 unused; } Obj80404780;
extern u32 lbl_80404398[0xEE];
extern void *lbl_80404750[0xC];

static inline s32 AnyPendingSlots8017E0D8(void **slots) {
 s32 i;
 for(i=0;i<4;i++) {if(slots[i] && ((T_8017C100_37 *)slots[i])->f3C==1 && ((T_8017C100_37 *)slots[i])->f40==0)return 1;}
 return 0;
}

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
static inline s32 VariantInt(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32) v->value.f;
    return 0;
}

void *fn_8001787C(s32);
void *fn_801C1D1C(void *,s32,void *);
void fn_8019C7D0(void *,s32,s32);
void fn_800A6BDC(s32,s32,Variant *);
struct VSlotObj {
    virtual void v08();
    virtual void v0C(s32);
};

typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;
typedef struct {
    void *vt;
    u8 pad[0x2BC];
    void *subVt;
    u8 pad2[0x1C];
    void *child;
} Obj_8017E8B0;

void *fn_8017C110(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    R_fn_8000D760 *temp_r3;

    temp_r3 = (R_fn_8000D760 *)fn_8000D760(0x2E4);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        temp_r3->f0 = lbl_80404750;
        temp_r3->f2C0 = (char *) lbl_80404750 + 0x1C;
    }
    return temp_r3;
}

void fn_8017C1C4(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_800160A8(s32);
    M2C_UNK fn_8001595C(void);
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f0 += 1;
    }
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_800160A8(value);
    fn_8001595C();
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017C1C4_obj *)obj)->f8 - 1;
            ((T_fn_8017C1C4_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017C2BC(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017C2BC_obj *)obj)->f8 - 1;
            ((T_fn_8017C2BC_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017C350(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017C350_obj *)obj)->f8 - 1;
            ((T_fn_8017C350_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017C3E4(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000ED4C(const char *, ...);
    s32 fn_800D987C(void);
    M2C_UNK fn_8019ADDC(void);
    M2C_UNK fn_801C4808(s32);
    extern const char lbl_803C1AC0[];
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f0 != 0) {
        fn_8000ED4C(lbl_803C1AC0);
    }
    if (arg0->f10 != 0) {
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        if (value != 1) {
            goto skip;
        }
    }
    if (fn_800D987C() == 0) {
        fn_8000ED4C(lbl_803C1AC0 + 0x28, lbl_803C1AC0 + 0x3A, 0x19F);
        *(s32 *) 0 = -1;
    }
    fn_8019ADDC();
skip:
    ((VSlotObj *) ((s8 *) arg0 + 0x2C0))->v0C(0);
    if (lbl_8056FF88 != 0) {
        param = M2C_FIELD(lbl_8056FF88, s32 *, 0x88);
    } else {
        param = 0;
    }
    fn_801C4808(param);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017C3E4_obj *)obj)->f8 - 1;
            ((T_fn_8017C3E4_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}
void fn_8017C554(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000ED4C(const char *, ...);
    extern const char lbl_803C1AC0[];
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f0 == 0) {
        fn_8000ED4C(lbl_803C1AC0 + 0x55);
    }
    ((VSlotObj *)((s8 *)arg0 + 0x2C0))->v0C(1);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017C554_obj *)obj)->f8 - 1;
            ((T_fn_8017C554_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017C630(S8017C1C4 *arg0) {
    M2C_UNK fn_8019AD9C(s32, s32);
    M2C_UNK fn_801849BC(void *, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF88;
    extern char lbl_8056ED60[8];
    extern void *lbl_8056FC10;
    Variant v;
    void *param, *name, *obj;
    s32 count;

    if (!(arg0->f2D4 & 1)) {
        if (VariantInt((Variant *) ((u8 *) arg0 + 0x14)) >= 0) {
            fn_8019AD9C(VariantInt((Variant *) ((u8 *) arg0 + 0x14)), 1);
        }
        param = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL;
        if (arg0->f38 != 2) {
            name = lbl_8056ED60;
        } else {
            name = arg0->f2C;
            if (name) name = (u8 *) name + 0xC;
            else name = lbl_8056FC10;
        }
        fn_801849BC(param, name);
        arg0->f2D4 |= 1;
        return;
    }
    param = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL;
    if (((Obj80405078 *)param)->f64 == 0) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = ((T_fn_8017C630_obj *)obj)->f8 - 1;
                ((T_fn_8017C630_obj *)obj)->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_8017C7CC(S8017C2BC *arg0) {
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void fn_8000ED4C(const char *, ...);
extern const char lbl_803C1AC0[];
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f4!=0) {
fn_8000ED4C(lbl_803C1AC0+0x79);
b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((s32)arg0 + 0x29C, &b);
if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = ((T_fn_8017C7CC_obj *)obj)->f8-1; ((T_fn_8017C7CC_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
((T_lbl_8056FFBC *)lbl_8056FFBC)->f4=1;
((VSlotObj *)((s8 *)arg0+0x2C0))->v0C(2);
a.obj = NULL; a.value.i = 1; a.type = 0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((s32)arg0 + 0x29C, &a);
if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = ((T_fn_8017C7CC_obj *)obj)->f8-1; ((T_fn_8017C7CC_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

void fn_8017C928(S8017C2BC *arg0) {
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void fn_8000ED4C(const char *, ...);
extern const char lbl_803C1AC0[];
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f4==0) {
fn_8000ED4C(lbl_803C1AC0+0xA9);
b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((s32)arg0 + 0x29C, &b);
if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = ((T_fn_8017C928_obj *)obj)->f8-1; ((T_fn_8017C928_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
((T_lbl_8056FFBC *)lbl_8056FFBC)->f4=0;
((VSlotObj *)((s8 *)arg0+0x2C0))->v0C(3);
a.obj = NULL; a.value.i = 1; a.type = 0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((s32)arg0 + 0x29C, &a);
if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = ((T_fn_8017C928_obj *)obj)->f8-1; ((T_fn_8017C928_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

void fn_8017CA90(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f4;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017CA90_obj *)obj)->f8 - 1;
            ((T_fn_8017CA90_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017CB34(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    u8 fn_8019AD50(s32);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = fn_8019AD50(value);
    v.type = 0;
    obj = v.obj;
    if (obj != NULL) {
        count = ((T_fn_8017CB34_obj *)obj)->f8 - 1;
        ((T_fn_8017CB34_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017CB34_obj *)obj)->f8 - 1;
            ((T_fn_8017CB34_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017CC28(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019AD9C(s32, s32);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8019AD9C(value, 1);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017CC28_obj *)obj)->f8 - 1;
            ((T_fn_8017CC28_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017CD04(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 flag;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    flag = (((T_lbl_8056FFBC *)lbl_8056FFBC)->f18 & (1 << value)) != 0;
    v.obj = NULL;
    v.value.i = flag;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017CD04_obj *)obj)->f8 - 1;
            ((T_fn_8017CD04_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017CDEC(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019CDD4(s32, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 value;
    s32 type;

    if (!(arg0->f2D4 & 1)) {
        type = arg0->f24;
        if (type == 0) value = arg0->f14;
        else if (type == 1) value = (s32)M2C_FIELD(arg0, f32 *, 0x14);
        else value = 0;
        if (((T_lbl_8056FF68 *)lbl_8056FF68)->f4 == value) {
            b.obj = NULL; b.value.i = 1; b.type = 0;
            if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
            b.obj = NULL;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &b);
            if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = ((T_fn_8017CDEC_obj *)obj)->f8 - 1; ((T_fn_8017CDEC_obj *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        } else {
            if (type == 0) value = arg0->f14;
            else if (type == 1) value = (s32)M2C_FIELD(arg0, f32 *, 0x14);
            else value = 0;
            fn_8019CDD4(lbl_8056FF88, value);
            arg0->f2D4 |= 1;
        }
    } else if (M2C_FIELD(lbl_8056FF88, s32 *, 4) & 0x20000000) {
        a.obj = NULL; a.value.i = 1; a.type = 0;
        if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
        a.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &a);
        if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = ((T_fn_8017CDEC_obj *)obj)->f8 - 1; ((T_fn_8017CDEC_obj *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
    }
}

void fn_8017CFB0(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019C804(s32, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF88;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 result;

    if (!(arg0->f2D4 & 1)) {
        result = fn_8019C804(lbl_8056FF88,
                        VariantInt((Variant *) ((u8 *) arg0 + 0x14)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x28)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x3C)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x50)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x64)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x78)), 0);
        arg0->f2D4 |= 1;
        if (result == 0) {
            b.obj = NULL; b.value.i = 1; b.type = 0;
            if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
            b.obj = NULL;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &b);
            if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = ((T_fn_8017CFB0_obj *)obj)->f8 - 1; ((T_fn_8017CFB0_obj *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        }
    } else if (M2C_FIELD(lbl_8056FF88, s32 *, 4) & 0x20000000) {
        a.obj = NULL; a.value.i = 1; a.type = 0;
        if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
        a.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &a);
        if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = ((T_fn_8017CFB0_obj *)obj)->f8 - 1; ((T_fn_8017CFB0_obj *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
    }
}

void fn_8017D240(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019C804(s32, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8019C804(lbl_8056FF88, -1, -1, -1, -1, -1, value, 0);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017D240_obj *)obj)->f8 - 1;
            ((T_fn_8017D240_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D334(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019C804(s32, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8019C804(lbl_8056FF88, -1, -1, -1, value, -1, -1, 0);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017D334_obj *)obj)->f8 - 1;
            ((T_fn_8017D334_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D428(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017D428_obj *)obj)->f8 - 1;
            ((T_fn_8017D428_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D4C0(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = ((T_lbl_8056FF68 *)lbl_8056FF68)->f14;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017D4C0_obj *)obj)->f8 - 1;
            ((T_fn_8017D4C0_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D564(S8017D564 *arg0) {
    M2C_UNK fn_8019CE94(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FFC8;
    
    Variant v;
    void *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(arg0->f2D4 & 1)) {
        kind = arg0->f24;
        if (kind == 0) {
            var_f0 = (f32) arg0->f14;
        } else if (kind == 1) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_f0 = 0.0f;
        }
        arg0->f2DC = var_f0;
        var_f1 = 0.0f;
        fn_8019CE94(lbl_8056FF88, var_f1, arg0->f2DC);
        arg0->f2D4 |= 1;
    }
    if (arg0->f2DC <= 0.0f) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = ((T_fn_8017D564_obj *)obj)->f8 - 1;
                ((T_fn_8017D564_obj *)obj)->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f1 = 0.0f;
        } else {
            var_f1 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        }
        arg0->f2DC = arg0->f2DC - var_f1;
    }
}

void fn_8017D6BC(S8017D564 *arg0) {
    M2C_UNK fn_8019CE94(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FFC8;

    Variant v;
    void *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(arg0->f2D4 & 1)) {
        kind = arg0->f24;
        if (kind == 0) {
            var_f0 = (f32) arg0->f14;
        } else if (kind == 1) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_f0 = 0.0f;
        }
        arg0->f2DC = var_f0;
        var_f1 = 1.0f;
        fn_8019CE94(lbl_8056FF88, var_f1, arg0->f2DC);
        arg0->f2D4 |= 1;
    }
    if (arg0->f2DC <= 0.0f) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = ((T_fn_8017D6BC_obj *)obj)->f8 - 1;
                ((T_fn_8017D6BC_obj *)obj)->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f1 = 0.0f;
        } else {
            var_f1 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        }
        arg0->f2DC = arg0->f2DC - var_f1;
    }
}

void fn_8017D814(S8017D564 *arg0) {
    M2C_UNK fn_8019CE94(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FFC8;
    
    Variant v;
    void *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(arg0->f2D4 & 1)) {
        kind = arg0->f24;
        if (kind == 0) {
            var_f0 = (f32) arg0->f14;
        } else if (kind == 1) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_f0 = 0.0f;
        }
        arg0->f2DC = var_f0;
        arg0->f2D4 |= 1;
    }
    if (arg0->f2DC <= 0.0f) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = ((T_fn_8017D814_obj *)obj)->f8 - 1;
                ((T_fn_8017D814_obj *)obj)->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f1 = 0.0f;
        } else {
            var_f1 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        }
        arg0->f2DC = arg0->f2DC - var_f1;
    }
}

void fn_8017D954(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8036C3AC(void);
    M2C_UNK fn_80373900(void);
    Variant v;
    void *obj;
    s32 count;

    fn_8036C3AC();
    fn_80373900();
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017D954_obj *)obj)->f8 - 1;
            ((T_fn_8017D954_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D9FC(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = ((T_lbl_8056FF68 *)lbl_8056FF68)->fC;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017D9FC_obj *)obj)->f8 - 1;
            ((T_fn_8017D9FC_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017DAA0(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->fC = value;
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017DAA0_obj *)obj)->f8 - 1;
            ((T_fn_8017DAA0_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017DB80(S8017C1C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = ((s32 *) lbl_8056FF68)[value];
    v.type = 0;
    obj = v.obj;
    if (obj != NULL) {
        count = ((T_fn_8017DB80_obj *)obj)->f8 - 1;
        ((T_fn_8017DB80_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017DB80_obj *)obj)->f8 - 1;
            ((T_fn_8017DB80_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017DC74(S8017C1C4 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern s32 lbl_8056FF6C;
extern void *lbl_8056FF68;
Variant v;
void *obj;
s32 count;
s32 index;
s32 value;
if(arg0->f24==0) index=arg0->f14;
else if(arg0->f24==1) index=(s32)M2C_FIELD(arg0,f32 *,0x14);
else index=0;
if(arg0->f38==0) value=arg0->f28;
else if(arg0->f38==1) value=(s32)M2C_FIELD(arg0,f32 *,0x28);
else value=0;
if(lbl_8056FF6C==0) ((s32 *)lbl_8056FF68)[index]=value;
v.obj=NULL;
v.value.i=1;
v.type=0;
if(v.obj!=NULL) {
if(--M2C_FIELD(v.obj,s32 *,8)==0) fn_8037D0E8(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=((T_fn_8017DC74_obj *)obj)->f8-1;
((T_fn_8017DC74_obj *)obj)->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_8017DD8C(S8017C1C4 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_8019FC44(u32,s32,f32);

Variant v; void *obj; s32 count;
s32 a,b,c,d,e; u32 color; f32 amount;
a=VariantInt((Variant*)((u8*)arg0+0x28));
b=VariantInt((Variant*)((u8*)arg0+0x3C));
c=VariantInt((Variant*)((u8*)arg0+0x64));
d=VariantInt((Variant*)((u8*)arg0+0x50));
color=(a&255)|((b&255)<<8)|(((u32)c<<24)|((d&255)<<16));
e=1;
if(arg0->f10>5) e=VariantInt((Variant*)((u8*)arg0+0x78));
if(arg0->f24==0) amount=(f32)arg0->f14;
else if(arg0->f24==1) amount=M2C_FIELD(arg0,f32*,0x14);
else amount=0.0f;
fn_8019FC44(color,e,amount);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--M2C_FIELD(v.obj,s32*,8)==0)fn_8037D0E8(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=((T_fn_8017DD8C_obj *)obj)->f8-1;
((T_fn_8017DD8C_obj *)obj)->f8=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void fn_8017DFA0(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017DFA0_obj *)obj)->f8 - 1;
            ((T_fn_8017DFA0_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017E044(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017E044_obj *)obj)->f8 - 1;
            ((T_fn_8017E044_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017E0D8(Obj80404750 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void *fn_800C83A8(void*,void*,s32,s32,s32);
void fn_800C9F20(void*,s32,s32); s32 fn_800C9FA4(void*); void fn_800C9F70(void*);
void fn_80011F34(s32,f32,f32); void fn_80011E6C(s32); void fn_80011F40(f32);
s32 fn_800D98EC(); void fn_8000ED4C(const char*,...);
s32 fn_800160C8(); M2C_UNK fn_800160A8(s32); M2C_UNK fn_8001595C(); void *fn_800A6B60();
extern void *lbl_8044AE00[4];
extern void *lbl_8056FFC8;
extern void *lbl_8056FFBC;
extern s32 lbl_8056F520;
 extern const char lbl_803C1AC0[];
void **slots; Variant b,a;void *p,*obj; s32 count,busy; f32 dt;
switch(arg0->f2D8){
case 0:
busy=AnyPendingSlots8017E0D8(lbl_8044AE00);
if(busy)break;
p=fn_8001787C(200);if(p)p=fn_800C83A8(p,((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C,0,0,0);
arg0->f2E0=(Obj803ECB10 *)p;if(!p)break;
((VSlotObj*)((u8*)arg0+0x2C0))->v0C(0x55);
lbl_8056F520=0;arg0->f2D8++;
case 1:
p=arg0->f2E0;
if(!(((Obj803ECB10 *)p)->f4&0x20000000))break;
fn_800C9F20(p,5,-1);arg0->f2D8++;
case 2:
if(fn_800C9FA4(arg0->f2E0)!=1 && fn_800C9FA4(arg0->f2E0)!=2)break;
if(fn_800C9FA4(arg0->f2E0)==1)arg0->f2D4=0;
else if(fn_800C9FA4(arg0->f2E0)==2)arg0->f2D4=1;
fn_800C9F70(arg0->f2E0);
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C!=-1){fn_80011F34(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C,0.0f,1.0f);arg0->f2DC=30.0f;}
arg0->f2D8++;
case 3:
p=arg0->f2E0;if(((Obj803ECB10 *)p)->f4&0x80000000)break;
if(arg0->f2DC>0.0f){
if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000){dt=0.0f;}else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
arg0->f2DC-=dt;return;
}
if(p){((Obj803DFE00V*)p)->m800074F8();arg0->f2E0=0;}
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C!=-1){fn_80011E6C(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C);fn_80011F40(1.0f);}
if(fn_800D98EC()==0){fn_8000ED4C(lbl_803C1AC0+0x28,lbl_803C1AC0+0x3A,0x4F1);*(s32*)0=-1;}
if(arg0->f2D4==0){
a.obj=0;a.value.i=2;a.type=0;fn_800A6BDC(1,5,&a);
if(&a.obj!=NULL){obj=a.obj;if(obj){count=((T_fn_8017E0D8_obj *)obj)->f8-1;((T_fn_8017E0D8_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
fn_800160A8(fn_800160C8());
}else if((u32)arg0->f2D4==1)fn_800160A8(1);
p=fn_800A6B60();((Obj803ECB10 *)p)->f18|=0x0EF08000;
fn_8001595C();lbl_8056F520=1;
b.obj=0;b.value.i=1;b.type=0;
if(b.obj!=NULL){if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}b.obj=0;
arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL){obj=b.obj;if(obj){count=((T_fn_8017E0D8_obj *)obj)->f8-1;((T_fn_8017E0D8_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
break;
}
}

void fn_8017E4C8(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000ED4C(const char *, ...);
    void fn_8000ECA8(const char *, ...);
    s32 fn_800D9798(void);
    u32 fn_800D97D4(void);
    s32 fn_8019CEF0(s32, s32);
    extern const char lbl_803C1AC0[];
    extern s32 lbl_8056FF88;
    extern s32 lbl_8056FF6C;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 mgr;
    u32 size;

    mgr = lbl_8056FF88;
    size = fn_8019CEF0(mgr, fn_800D9798() + 0x980) + 0x980;
    if (size > fn_800D97D4()) {
        fn_8000ED4C(lbl_803C1AC0 + 0xD7, size, fn_800D97D4());
        b.obj = NULL; b.value.i = 0; b.type = 0;
        if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
        b.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &b);
        if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = ((T_fn_8017E4C8_obj *)obj)->f8 - 1; ((T_fn_8017E4C8_obj *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
    } else {
        lbl_8056FF6C = 1;
        M2C_FIELD(lbl_8056FF88, s32 *, 4) |= 8;
        fn_8000ECA8(lbl_803C1AC0 + 0x113, size, fn_800D97D4());
        a.obj = NULL; a.value.i = 1; a.type = 0;
        if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
        a.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &a);
        if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = ((T_fn_8017E4C8_obj *)obj)->f8 - 1; ((T_fn_8017E4C8_obj *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
    }
}

void fn_8017E66C(S8017E66C *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern s32 lbl_8056FF88;
extern void *lbl_8056FF68;
Variant b; Variant a;
void *obj,*p,*sub; s32 count;
switch(arg0->f2D8) {
case 0:
a.obj=NULL; a.value.i=1; a.type=0;
fn_800A6BDC(1,5,&a);
if(&a.obj!=NULL) {obj=a.obj; if(obj) {count=((T_fn_8017E66C_obj *)obj)->f8-1;((T_fn_8017E66C_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
p=M2C_FIELD(lbl_8056FF88,void**,0x88);
if(p) {((Obj803DFE00V*)p)->m800074F8();M2C_FIELD(lbl_8056FF88,void**,0x88)=NULL;}
p=fn_8001787C(0xB4);
if(p) {sub=(void*)lbl_8056FF88; if(sub)sub=(u8*)sub+0x34; p=fn_801C1D1C(p,M2C_FIELD(lbl_8056FF88,s32*,0x84),sub);}
M2C_FIELD(lbl_8056FF88,void**,0x88)=p;
if(M2C_FIELD(lbl_8056FF88,void**,0x88)==NULL)break;
fn_8019C7D0((void*)lbl_8056FF88,((T_lbl_8056FF68 *)lbl_8056FF68)->f8,1);
arg0->f2D8++;
case 1:
if(M2C_FIELD(lbl_8056FF88,u32*,4)&0x20000000) {
b.obj=NULL;b.value.i=1;b.type=0;
if(b.obj!=NULL){if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {obj=b.obj; if(obj) {count=((T_fn_8017E66C_obj *)obj)->f8-1;((T_fn_8017E66C_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
break;
}
}

void fn_8017E810(S8017C2BC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;

    ((T_lbl_8056FFBC *)lbl_8056FFBC)->f4C = 1;
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_8017E810_obj *)obj)->f8 - 1;
            ((T_fn_8017E810_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

M2C_UNK fn_8019A2F0(void *, s32);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_80215728(void *, void *, s32, s32);
M2C_UNK fn_80007508();
void *fn_8017E8B0(Obj80404750 *arg0, s32 arg1) {
    Obj_8017E8B0 *p = (Obj_8017E8B0 *) arg0;
    Obj803DFE00V *child;
    void *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        child = (Obj803DFE00V *) p->child;
        p->vt = lbl_80404750;
        p->subVt = (char *) lbl_80404750 + 0x1C;
        if (child != NULL) {
            child->m800074F8();
            p->child = NULL;
        }
        fn_8019A2F0(&p->subVt, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = arg0->f2B0;
                if (obj != NULL) {
                    count = ((Obj80404750_f2B0 *)obj)->f8 - 1;
                    ((Obj80404750_f2B0 *)obj)->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = ((Obj80404750_f2B0 *)obj)->f8 - 1;
                    ((Obj80404750_f2B0 *)obj)->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8017E9C8(Obj80404750 *arg0) {
    arg0->f2D4 = 0;
    arg0->f2D8 = 0;
    arg0->f2E0 = 0;
}

void *fn_8017E9DC(void) {

    return &lbl_80404398;
}

void *fn_8017E9E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

/* pragma state of the code above reset to the defaults */
/* ---- text_8017EA44.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();

extern void fn_8017EEB0(s32);
extern void fn_8017EEB8(s32);
extern void fn_8019A3D0();
/* fn_8017EA44 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table lbl_80404398
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80404398, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;

#pragma readonly_strings on
u32 lbl_80404398[0xEE] = { /* 34 records of 7 words: {tag, n, ptmf (3 words, filled by fn_8017EA44), name, 0} */
    0x40000000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysEndSlg", 0x00000000,
    0x40010000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysIsOpenSelectStartMenu", 0x00000000,
    0x40020800, 0x0000000A, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysSelectStartPoint", 0x00000000,
    0x40030800, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysStartBattle", 0x00000000,
    0x40040000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysEndBattle", 0x00000000,
    0x40050000, 0x00000002, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysExecEvent", 0x00000000,
    0x40060000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysStartEvent", 0x00000000,
    0x40070000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysEndEvent", 0x00000000,
    0x40080000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysIsEvent", 0x00000000,
    0x40090000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysGetEventExecNum", 0x00000000,
    0x400A0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysCheckState", 0x00000000,
    0x400B0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysSwitchMemoryPattern", 0x00000000,
    0x400C0000, 0x00000006, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysRealSwap", 0x00000000,
    0x400D0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysHotSwapGarden", 0x00000000,
    0x400E0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysHotSwapMap", 0x00000000,
    0x400F0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysHotSwapCollision", 0x00000000,
    0x40100000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysGetGlobalTurnNum", 0x00000000,
    0x40110000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysFadeOut", 0x00000000,
    0x40120000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysFadeIn", 0x00000000,
    0x40130000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysWaitTime", 0x00000000,
    0x40140000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysGarbageCollect", 0x00000000,
    0x40150000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysGetBattleCategory", 0x00000000,
    0x40160000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysSetBattleCategory", 0x00000000,
    0x40170000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysAddEventExecNum", 0x00000000,
    0x40180000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysFlagGet", 0x00000000,
    0x40190000, 0x00000002, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysFlagSet", 0x00000000,
    0x401A0800, 0x00000006, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysPolyFade", 0x00000000,
    0x401B0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysGetFieldNo", 0x00000000,
    0x401C0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysDisableEventBoot", 0x00000000,
    0x401D0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysContinue", 0x00000000,
    0x401E0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysSaveUnitSysSuspendParam", 0x00000000,
    0x401F0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysLoadUnitSysSuspendParam", 0x00000000,
    0x40200000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)"slgSysStartEventBootCheck", 0x00000000,
    0x7FFF0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
void *lbl_80404750[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_8017E8B0), (void *)fn_8017E9C8, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017EEB8, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80404780[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_8017E9E8), (void *)((void (*)())fn_8017E9DC), (void *)((void (*)())fn_8017C110), (void *)0x00000000, (void *)0x00000000, (void *)fn_8017EEB0, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80404398_ptmf410 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C1C4 };
static PtmfConst lbl_80404398_ptmf41C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C2BC };
static PtmfConst lbl_80404398_ptmf428 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C350 };
static PtmfConst lbl_80404398_ptmf434 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C3E4 };
static PtmfConst lbl_80404398_ptmf440 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C554 };
static PtmfConst lbl_80404398_ptmf44C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C630 };
static PtmfConst lbl_80404398_ptmf458 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C7CC };
static PtmfConst lbl_80404398_ptmf464 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C928 };
static PtmfConst lbl_80404398_ptmf470 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CA90 };
static PtmfConst lbl_80404398_ptmf47C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CB34 };
static PtmfConst lbl_80404398_ptmf488 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CD04 };
static PtmfConst lbl_80404398_ptmf494 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CDEC };
static PtmfConst lbl_80404398_ptmf4A0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CFB0 };
static PtmfConst lbl_80404398_ptmf4AC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D240 };
static PtmfConst lbl_80404398_ptmf4B8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D334 };
static PtmfConst lbl_80404398_ptmf4C4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D428 };
static PtmfConst lbl_80404398_ptmf4D0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D4C0 };
static PtmfConst lbl_80404398_ptmf4DC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D564 };
static PtmfConst lbl_80404398_ptmf4E8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D6BC };
static PtmfConst lbl_80404398_ptmf4F4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D814 };
static PtmfConst lbl_80404398_ptmf500 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D954 };
static PtmfConst lbl_80404398_ptmf50C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D9FC };
static PtmfConst lbl_80404398_ptmf518 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DAA0 };
static PtmfConst lbl_80404398_ptmf524 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CC28 };
static PtmfConst lbl_80404398_ptmf530 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DB80 };
static PtmfConst lbl_80404398_ptmf53C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DC74 };
static PtmfConst lbl_80404398_ptmf548 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DD8C };
static PtmfConst lbl_80404398_ptmf554 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DFA0 };
static PtmfConst lbl_80404398_ptmf560 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E044 };
static PtmfConst lbl_80404398_ptmf56C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E0D8 };
static PtmfConst lbl_80404398_ptmf578 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E4C8 };
static PtmfConst lbl_80404398_ptmf584 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E66C };
static PtmfConst lbl_80404398_ptmf590 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E810 };

void fn_8017EA44(void) {
    *(Pmf *)((u8 *)lbl_80404398 + 0x8) = *(Pmf *)&lbl_80404398_ptmf410;
    *(Pmf *)((u8 *)lbl_80404398 + 0x24) = *(Pmf *)&lbl_80404398_ptmf41C;
    *(Pmf *)((u8 *)lbl_80404398 + 0x40) = *(Pmf *)&lbl_80404398_ptmf428;
    *(Pmf *)((u8 *)lbl_80404398 + 0x5C) = *(Pmf *)&lbl_80404398_ptmf434;
    *(Pmf *)((u8 *)lbl_80404398 + 0x78) = *(Pmf *)&lbl_80404398_ptmf440;
    *(Pmf *)((u8 *)lbl_80404398 + 0x94) = *(Pmf *)&lbl_80404398_ptmf44C;
    *(Pmf *)((u8 *)lbl_80404398 + 0xB0) = *(Pmf *)&lbl_80404398_ptmf458;
    *(Pmf *)((u8 *)lbl_80404398 + 0xCC) = *(Pmf *)&lbl_80404398_ptmf464;
    *(Pmf *)((u8 *)lbl_80404398 + 0xE8) = *(Pmf *)&lbl_80404398_ptmf470;
    *(Pmf *)((u8 *)lbl_80404398 + 0x104) = *(Pmf *)&lbl_80404398_ptmf47C;
    *(Pmf *)((u8 *)lbl_80404398 + 0x120) = *(Pmf *)&lbl_80404398_ptmf488;
    *(Pmf *)((u8 *)lbl_80404398 + 0x13C) = *(Pmf *)&lbl_80404398_ptmf494;
    *(Pmf *)((u8 *)lbl_80404398 + 0x158) = *(Pmf *)&lbl_80404398_ptmf4A0;
    *(Pmf *)((u8 *)lbl_80404398 + 0x174) = *(Pmf *)&lbl_80404398_ptmf4AC;
    *(Pmf *)((u8 *)lbl_80404398 + 0x190) = *(Pmf *)&lbl_80404398_ptmf4B8;
    *(Pmf *)((u8 *)lbl_80404398 + 0x1AC) = *(Pmf *)&lbl_80404398_ptmf4C4;
    *(Pmf *)((u8 *)lbl_80404398 + 0x1C8) = *(Pmf *)&lbl_80404398_ptmf4D0;
    *(Pmf *)((u8 *)lbl_80404398 + 0x1E4) = *(Pmf *)&lbl_80404398_ptmf4DC;
    *(Pmf *)((u8 *)lbl_80404398 + 0x200) = *(Pmf *)&lbl_80404398_ptmf4E8;
    *(Pmf *)((u8 *)lbl_80404398 + 0x21C) = *(Pmf *)&lbl_80404398_ptmf4F4;
    *(Pmf *)((u8 *)lbl_80404398 + 0x238) = *(Pmf *)&lbl_80404398_ptmf500;
    *(Pmf *)((u8 *)lbl_80404398 + 0x254) = *(Pmf *)&lbl_80404398_ptmf50C;
    *(Pmf *)((u8 *)lbl_80404398 + 0x270) = *(Pmf *)&lbl_80404398_ptmf518;
    *(Pmf *)((u8 *)lbl_80404398 + 0x28C) = *(Pmf *)&lbl_80404398_ptmf524;
    *(Pmf *)((u8 *)lbl_80404398 + 0x2A8) = *(Pmf *)&lbl_80404398_ptmf530;
    *(Pmf *)((u8 *)lbl_80404398 + 0x2C4) = *(Pmf *)&lbl_80404398_ptmf53C;
    *(Pmf *)((u8 *)lbl_80404398 + 0x2E0) = *(Pmf *)&lbl_80404398_ptmf548;
    *(Pmf *)((u8 *)lbl_80404398 + 0x2FC) = *(Pmf *)&lbl_80404398_ptmf554;
    *(Pmf *)((u8 *)lbl_80404398 + 0x318) = *(Pmf *)&lbl_80404398_ptmf560;
    *(Pmf *)((u8 *)lbl_80404398 + 0x334) = *(Pmf *)&lbl_80404398_ptmf56C;
    *(Pmf *)((u8 *)lbl_80404398 + 0x350) = *(Pmf *)&lbl_80404398_ptmf578;
    *(Pmf *)((u8 *)lbl_80404398 + 0x36C) = *(Pmf *)&lbl_80404398_ptmf584;
    *(Pmf *)((u8 *)lbl_80404398 + 0x388) = *(Pmf *)&lbl_80404398_ptmf590;
}

/* ---- moved from auto/text_8017EEB0.c (functions 0x8017EEB0-0x8017EEC0: same original file) ---- */
void fn_8017EEB0(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017E9E8)(arg0 - 4);
}

void fn_8017EEB8(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017E8B0)(arg0 - 0x2C0);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B313C)(void) = (void (*)(void))fn_8017EA44;
#pragma force_active reset
/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C1AC0[336] = "[Error][SLG][Script] Already in battle.\000[SLG][Halt] %d %d\000slg_event_scr_inst_sys.cpp\000[Error][SLG][Script] Not in battle.\000[Error][SLG][Script] Already exec scirpt event.\000[Error][SLG][Script] Don't exec scirpt event.\000[Error][SLG][Save] Failed write. size: 0x%08X limit: 0x%08X\000[SLG][Save] Success write. size: 0x%08X limit: 0x%08X";

} /* extern "C" */
