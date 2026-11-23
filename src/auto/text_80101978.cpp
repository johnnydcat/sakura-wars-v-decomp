/* Functions from 0x80101978 to 0x80102848, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406808.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/S801B69D8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80101E0C_r: first parameter of object behind fn_80101E0C:r, fn_80101FCC:arg0, fn_80102074:temp_r3, fn_80102074:temp_r3_11 (+2 more) (inferred from its accesses, s51), object behind fn_801024F8:arg1 (inferred from its accesses, s51) */
#define T80101E0C_r_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    u8 p6E[0x26]; \
    s32 f94; \
    u8 p98[0xEC]; \
    s32 f184; \
    u8 p188[0x250]; \
    f32 f3D8; \
    u8 p3DC[0x88]; \
    S801B69D8 *f464;
typedef struct T80101E0C_r { T80101E0C_r_MEMBERS } T80101E0C_r;
/* S80101978: first parameter of fn_80101978 */
#define S80101978_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S80101978 { S80101978_MEMBERS } S80101978;
/* Obj803FA46C: vtable lbl_803FA46C (auto/text_80101978.c) */
#define Obj803FA46C_MEMBERS \
    u8 p0[0x4C]; \
    Obj80406808 *f4C; \
    u8 p50[0x20]; \
    T80101E0C_r *f70; \
    s32 f74; \
    s32 f78;
typedef struct Obj803FA46C { Obj803FA46C_MEMBERS } Obj803FA46C;
/* Obj803FA4C0: vtable lbl_803FA4C0 (auto/text_80101978.c) */
#define Obj803FA4C0_MEMBERS \
    u8 p0[0x8C]; \
    struct Obj803FA4C0_f8C *f8C; \
    u8 p90[0x14]; \
    u32 fA4; \
    u8 pA8[0x174]; \
    struct Obj803FA4C0_f21C *f21C; \
    u8 p220[0x24C]; \
    struct Obj803FA4C0_f46C *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct Obj803FA4C0 { Obj803FA4C0_MEMBERS } Obj803FA4C0;
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803FA4C0_f8C Obj803FA4C0_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FA4C0_f21C Obj803FA4C0_f21C;
typedef struct Obj803FA4C0_f46C Obj803FA4C0_f46C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803FA4C0_f21C_f18 Obj803FA4C0_f21C_f18;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80101E0C_entry T_fn_80101E0C_entry;
typedef struct T_fn_80102074_var_r3 T_fn_80102074_var_r3;
typedef struct T_fn_80102074_temp_r30 T_fn_80102074_temp_r30;
typedef struct T_fn_80102074_temp_r5_2 T_fn_80102074_temp_r5_2;
typedef struct T_fn_80102074_temp_r5_2_f18 T_fn_80102074_temp_r5_2_f18;
typedef struct T_fn_80102074_var_r3_2 T_fn_80102074_var_r3_2;
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x38]; \
    s32 f3C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803FA4C0_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FA4C0_f8C { Obj803FA4C0_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FA4C0_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FA4C0_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803FA4C0_f21C { Obj803FA4C0_f21C_MEMBERS };
#define Obj803FA4C0_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FA4C0_f46C { Obj803FA4C0_f46C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803FA4C0_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FA4C0_f21C_f18 { Obj803FA4C0_f21C_f18_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x200]; \
    s32 f200; \
    u8 p204[0x4C]; \
    s16 f250;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80101E0C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80101E0C_entry { T_fn_80101E0C_entry_MEMBERS };
#define T_fn_80102074_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80102074_var_r3 { T_fn_80102074_var_r3_MEMBERS };
#define T_fn_80102074_temp_r30_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80102074_temp_r30 { T_fn_80102074_temp_r30_MEMBERS };
#define T_fn_80102074_temp_r5_2_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80102074_temp_r5_2_f18 *f18; \
    void *f1C;
struct T_fn_80102074_temp_r5_2 { T_fn_80102074_temp_r5_2_MEMBERS };
#define T_fn_80102074_temp_r5_2_f18_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80102074_temp_r5_2_f18 { T_fn_80102074_temp_r5_2_f18_MEMBERS };
#define T_fn_80102074_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80102074_var_r3_2 { T_fn_80102074_var_r3_2_MEMBERS };

extern void *lbl_803FA410[];
extern void *lbl_803FA46C[];
extern void *lbl_803FA4C0[];

extern T_lbl_8056FFBC *lbl_8056FFBC;

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

extern T_lbl_8056FF88 *lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

M2C_UNK fn_801BFC14(s32);

s32 fn_800F453C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void *fn_80101978(S80101978 *arg0, S80101978 *arg1) {
    f32 fn_80381560(s32);
            
    f32 f30;
    f32 f29;
    f32 f31;
    s16 t;

    f30 = -1.0f;
    f29 = f30;
    if (arg0 != NULL) {
        if (arg0->f6C <= 0) {
            f30 = 0.0f;
        } else {
            t = arg0->f6E;
            f31 = fn_80381560(arg0->f6C);
            f30 = fn_80381560(t) / f31;
            if (f30 > 1.0f) {
                f30 = 1.0f;
            }
            if (f30 < 0.0f) {
                f30 = 0.0f;
            }
        }
    }
    if (arg1 != NULL) {
        if (arg1->f6C <= 0) {
            f29 = 0.0f;
        } else {
            t = arg1->f6E;
            f31 = fn_80381560(arg1->f6C);
            f29 = fn_80381560(t) / f31;
            if (f29 > 1.0f) {
                f29 = 1.0f;
            }
            if (f29 < 0.0f) {
                f29 = 0.0f;
            }
        }
    }
    if (f30 > 0.0f && f29 > 0.0f) {
        if (f30 < f29) {
            return arg0;
        }
        return arg1;
    }
    if (f30 > 0.0f && f29 < 0.0f) {
        return arg0;
    }
    if (f29 > 0.0f && f30 < 0.0f) {
        return arg1;
    }
    return NULL;
}

s32 fn_80101B00(void) {
    s32 fn_8019F2E8(s32, s32, s32);
    f32 fn_80381560(s32);
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
            
    f32 ratio;
    f32 denom;
    s16 t;
    void *obj;
    S80101978 *actor;

    if (lbl_8056FF68->f0 == 0) {
        actor = (S80101978 *)(void *) fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3F0, 0);
        if (actor == NULL) {
            actor = (S80101978 *)(void *) fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3E8, 0);
        }
    } else {
        actor = (S80101978 *)(void *) fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3F5, 0);
        if (actor != NULL) {
            if (actor->f6C <= 0) {
                ratio = 0.0f;
            } else {
                t = actor->f6E;
                denom = fn_80381560(actor->f6C);
                ratio = fn_80381560(t) / denom;
                if (ratio > 1.0f) {
                    ratio = 1.0f;
                }
                if (ratio < 0.0f) {
                    ratio = 0.0f;
                }
            }
        }
        obj = fn_80101978(actor, (S80101978 *)NULL);
        obj = fn_80101978((S80101978 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3F0, 0), (S80101978 *)obj);
        obj = fn_80101978((S80101978 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3EA, 0), (S80101978 *)obj);
        obj = fn_80101978((S80101978 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3F3, 0), (S80101978 *)obj);
        obj = fn_80101978((S80101978 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3EF, 0), (S80101978 *)obj);
        obj = fn_80101978((S80101978 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3F1, 0), (S80101978 *)obj);
        obj = fn_80101978((S80101978 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3F2, 0), (S80101978 *)obj);
        obj = fn_80101978((S80101978 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3E9, 0), (S80101978 *)obj);
        actor = (S80101978 *)fn_80101978((S80101978 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3EC, 0), (S80101978 *)obj);
    }
    if (actor->f6C <= 0) {
        ratio = 0.0f;
    } else {
        t = actor->f6E;
        denom = fn_80381560(actor->f6C);
        ratio = fn_80381560(t) / denom;
        if (ratio > 1.0f) {
            ratio = 1.0f;
        }
        if (ratio < 0.0f) {
            ratio = 0.0f;
        }
    }
    if (ratio > 0.949999988f) {
        actor = (S80101978 *)NULL;
    }
    return (s32) actor;
}

void *fn_80101D5C(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    
    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803FA4C0;
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FA4C0) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

void *fn_80101DA8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = lbl_803FA410;
        temp_r3->f34 = ((u8 *)lbl_803FA410) + 0x38;
    }
    return temp_r3;
}

s32 fn_80101E0C(Obj803FA4C0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80101FCC(void *, void *, s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 old;
    s32 var_r4;
    u32 idx;
    Obj803FA4C0_f21C *tbl;
    T_fn_80101E0C_entry *entry;
    void *r;

    old = arg0->f4CC;
    if (arg0->f8C->f4 == arg0 && lbl_8056FFBC->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9 || arg1 == 11) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (old != arg0->f4CC) {
        if (old >= 0) {
            fn_801B3A84((s32)arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                idx = fn_801B2D10(arg0, 0x43);
                tbl = arg0->f21C;
                if (idx >= tbl->f18->f8) {
                    entry = (T_fn_80101E0C_entry *)NULL;
                } else {
                    entry = (T_fn_80101E0C_entry *)(tbl->f1C + idx * 0xC);
                }
                if (entry != NULL) {
                    if (entry->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = entry->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            r = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (r != NULL) {
                fn_801B3040(r, arg0->f46C->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 11:
        r = fn_8001787C(0x7C);
        if (r != NULL) {
            return (s32) fn_80101FCC(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    case 5:
        arg0->fA4 &= ~3;
        break;
    }
    return 0;
}

void *fn_80101FCC(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80199648(void *);

    fn_80199648(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803FA46C;
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FA46C) + 0x38;
    *(s32 *)((char *)arg0 + 0x70) = 0;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 0x22;
    return arg0;
}

void fn_8010202C(Obj803FA46C *arg0) {
    M2C_UNK fn_801996B0(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(((s32)arg0->f4C), 0x4E20);
    fn_801B3A84(((s32)arg0->f4C), 0x4E21);
    fn_801996B0(arg0);
}

typedef struct T_fn_80102074_temp_r3_9 {
    u8 pad0[0x3DC];
    f32 f3DC;
} T_fn_80102074_temp_r3_9;
void fn_80102074(Obj803FA46C *arg0) {
M2C_UNK fn_8019F2E8(s32, s32, s32); M2C_UNK fn_801B4074(s32,s32,s32,s32); s32 fn_80102468(s32,void*); s32 fn_801024F8(s32,void*); f32 fn_80381560(s32);
void fn_80199718(void*); void fn_801C11E8(void*);void fn_801C0774(void*);void fn_801B6AC4(void*);
s32 fn_801B69D8(void*);void fn_801C04AC(void*,s32,s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32); M2C_UNK fn_801B3040(void*,s32,s32);
void fn_801C123C(void*);

extern T_lbl_8056FF88 *lbl_8056FF88;
extern T_lbl_8056FF68 *lbl_8056FF68;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    Obj80406808 *temp_r29;
    Obj80406808 *temp_r29_2;
    T_fn_80102074_temp_r30 *temp_r30;
    void *temp_r3;
    Obj80406E20V *temp_r3_10;
    T80101E0C_r *temp_r3_11;
    Obj80406E20V *temp_r3_12;
    Obj80406808 *temp_r3_4;
    T_lbl_8056FFBC_f50 *temp_r3_5;
    void *temp_r3_6;
    T80101E0C_r *temp_r3_7;
    Obj80406808 *temp_r3_8;
    void *temp_r3_9;
    T_lbl_8056FFBC_f50 *temp_r4;
    T_fn_80102074_temp_r5_2 *temp_r5;
    T_fn_80102074_temp_r5_2 *temp_r5_2;
    T_fn_80102074_var_r3 *var_r3;
    T_fn_80102074_var_r3_2 *var_r3_2;
    T_lbl_8056FF88_f9C *var_r3_3;

    fn_80199718(arg0);
    temp_r30 = (T_fn_80102074_temp_r30 *)fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 0x3E8, 0);
    temp_r0 = arg0->f74;
    switch (temp_r0) {                              /* irregular */
    case 0:
        temp_r3 = (void*)fn_80101B00();
        arg0->f70 = (T80101E0C_r *)temp_r3;
        if (temp_r3 != NULL) {
            arg0->f74 = 1;
        } else { arg0->f74=3; return; }
        case 1:
            temp_r29 = arg0->f4C;
            if ((void *) temp_r29->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3_2 = fn_801B2D10(temp_r29, 0x13);
                temp_r5 = (T_fn_80102074_temp_r5_2 *)temp_r29->f21C;
                if (temp_r3_2 >= (u32) temp_r5->f18->f8) {
                    var_r3 = 0;
                } else {
                    var_r3 = (T_fn_80102074_var_r3 *)((u8*)temp_r5->f1C + (temp_r3_2 * 0xC));
                }
                if (var_r3 != NULL) {
                    if ((s32) var_r3->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            if (var_r4 != 0) {
                if ((temp_r3 = fn_801B3700(arg0->f4C, var_r4, 0x4E20, 0)) != 0) {
                    fn_801B3040(temp_r3, temp_r30->f90, -1);
                    fn_801B3A84((s32)arg0->f4C, 0x2B5C);
                    temp_r29_2 = arg0->f4C;
                    if ((void *) temp_r29_2->f21C == NULL) {
                        var_r4_2 = 0;
                    } else {
                        temp_r3_3 = fn_801B2D10(temp_r29_2, 0x44);
                        temp_r5_2 = (T_fn_80102074_temp_r5_2 *)temp_r29_2->f21C;
                        if (temp_r3_3 >= (u32) temp_r5_2->f18->f8) {
                            var_r3_2 = 0;
                        } else {
                            var_r3_2 = (T_fn_80102074_var_r3_2 *)((u8*)temp_r5_2->f1C + (temp_r3_3 * 0xC));
                        }
                        if (var_r3_2 != NULL) {
                            if ((s32) var_r3_2->f9 == 0) {
                                var_r4_2 = 0;
                            } else {
                                var_r4_2 = var_r3_2->f4;
                            }
                        } else {
                            var_r4_2 = 0;
                        }
                    }
                    temp_r3 = fn_801B3700(arg0->f4C, var_r4_2, 0x4E21, 1);
                    fn_801B3040(temp_r3, temp_r30->f90, -1);
                    fn_801B4074((s32)arg0->f4C, 0x4E20, fn_80102468((s32)arg0, arg0->f70), 1);
                    fn_801B4074((s32)arg0->f4C, 0x4E21, fn_801024F8((s32)arg0, arg0->f70), 1);
                    temp_r3_4 = (Obj80406808 *)arg0->f4C;
                    fn_801BFED8(temp_r3_4, temp_r3_4->f7E);
                    if (lbl_8056FF88 != NULL) {
                        var_r3_3 = lbl_8056FF88->f9C;
                    } else {
                        var_r3_3 = 0;
                    }
                    fn_801A0C20(var_r3_3->f48, 0x14, 0, 1, -1, 0.0f);
                    arg0->f74 = 2;
                    arg0->f78 = 0;
                }
            case 2:
                temp_r0_2 = arg0->f78 + 1;
                arg0->f78 = temp_r0_2;
                if (temp_r0_2 > 0x14) {
                    temp_r3_5 = lbl_8056FFBC->f50;
                    if (temp_r3_5 == NULL) {
                        var_r4_3 = 0;
                    } else {
                        var_r4_3 = temp_r3_5->f200;
                    }
                    temp_r3_6 = arg0->f4C;
                    ((Obj80406808 *)temp_r3_6)->fA0 = (s32) (((Obj80406808 *)temp_r3_6)->fA0 + var_r4_3);
                    temp_f31 = fn_80381560(arg0->f70->f6C);
 temp_f31 *= 0.25f;
                    fn_801C11E8(arg0->f70);
                    temp_r3_7 = arg0->f70;
                    temp_r3_7->f3D8 = (f32) (temp_r3_7->f3D8 + temp_f31);
                    fn_801C0774(arg0->f70);
                    fn_801B6AC4(arg0->f70->f464);
                    arg0->f74 = 3;
                    temp_r3_8 = arg0->f4C;
                    temp_r3_8->fA4 = (s32) (temp_r3_8->fA4 | 1);
                    temp_r3_9 = arg0->f4C;
                    temp_r4 = lbl_8056FFBC->f50;
                    temp_f1 = (f32) -temp_r4->f250;
                    ((T_fn_80102074_temp_r3_9 *)temp_r3_9)->f3DC = (f32) (((T_fn_80102074_temp_r3_9 *)temp_r3_9)->f3DC + temp_f1);
                    fn_801C0774(arg0->f4C);
                    temp_r3_10 = (Obj80406E20V *)arg0->f4C;
                    
temp_r3_10->m8019A3D0(0x23);

                case 3:
                    temp_r3_11 = arg0->f70;
                    if (temp_r3_11 != NULL) {
                        if (((s32) temp_r3_11->f464 == 0) || (fn_801B69D8(temp_r3_11->f464) != 0)) {
                            fn_801C123C(arg0->f70);
                            goto block_43;
                        }
                    } else {
block_43:
                        temp_r3_12 = (Obj80406E20V *)arg0->f4C;
                        
temp_r3_12->m8019A3D0(0x24);

                        temp_r0 = arg0->f4C->f3B8;
                        if ((s32) lbl_8056FF6C == 0) {
                            lbl_8056FF68->f3C = temp_r0;
                        }
                        fn_801C04AC(arg0->f4C, 0, 0);
                        fn_801BFC14((s32)arg0->f4C);
                        arg0->f74 = 4;
                    }
                }
            }
            return;

    }
}

typedef struct T_fn_80102468_arg1 {
    u8 pad0[0x94];
    s32 f94;
} T_fn_80102468_arg1;
s32 fn_80102468(s32 arg0, T_fn_80102468_arg1 *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    switch (arg1->f94) {
    case 1000:
    case 1008:
        return 700;
    case 1002:
        return 710;
    case 1003:
    case 1011:
        return 720;
    case 1005:
        return 730;
    case 1007:
        return 740;
    case 1009:
        return 750;
    case 1010:
        return 760;
    case 1001:
        return 770;
    case 1004:
        return 780;
    case 1013:
        return 790;
    default:
        return 0;
    }
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
s32 fn_801024F8(s32 arg0, T80101E0C_r *arg1) {
    M2C_UNK fn_8039E750(void *, void *, void *);
    extern const Vec4 lbl_803BC950;

    Vec4 q;

    if (arg1 == NULL) {
        return 0;
    }
    *(Vec4Words *)&q = *(Vec4Words *)&lbl_803BC950;
    if (arg1->f184 != 0) {
        fn_8039E750(&q, ((void *)arg1->f184), &q);
    }
    switch (arg1->f94) {
    case 1000:
    case 1008:
        return 0x2BC;
    case 1002:
        return 0x2C6;
    case 1003:
    case 1011:
        return 0x2D0;
    case 1005:
        return 0x2DA;
    case 1001:
        return 0x302;
    case 1004:
        return 0x30C;
    case 1007:
    case 1009:
    case 1010:
    case 1013:
        if (arg1->f184 == 0 || q.z > 0.800000012f) {
            return 0x2E4;
        }
        if (q.x > 0.800000012f) {
            return 0x2EE;
        }
        if (q.x < -0.800000012f) {
            return 0x2F8;
        }
        return 0x316;
    default:
        return 0x30C;
    }
}

s32 fn_8010261C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8010266C(void *arg0, s32 arg1);
M2C_UNK fn_801026E4(void *arg0, s32 arg1);
void * fn_80102754(void *arg0, s32 arg1);
void fn_801027C0(s32 arg0, s32 arg1);
void fn_801027C8(s32 arg0);
void fn_801027D0(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);

extern void fn_801996B4();
extern void fn_80199DF8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FA410[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80102754, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_801027D0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_801C8110, (void *)fn_801C8284, (void *)fn_8010261C };
void *lbl_803FA46C[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801026E4, (void *)fn_80102074, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80199DF8, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010202C, (void *)0x00000000, (void *)0x00000000, (void *)fn_801027C8, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801996B4, (void *)fn_800F02DC };
void *lbl_803FA4C0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010266C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801027C0, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80101E0C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80101DA8, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

s32 fn_8010261C(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80101B00();
    s32 fn_801C7CC8();
    s32 temp_r3;

    if (arg2 == 0) {
        temp_r3 = fn_80101B00();
        return ((s32) ~((temp_r3 - arg1) | (arg1 - temp_r3)) >> 0x1F) & 0x64;
    }
    return fn_801C7CC8();
}

s32 fn_8010266C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK fn_801026E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *fn_80102754(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801027C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010266C(void *, s32);
    fn_8010266C((void *)(arg0 - 0x34), arg1);
}

void fn_801027C8(s32 arg0) {
    M2C_UNK fn_801026E4(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_801026E4)(arg0 - 0x34);
}

void fn_801027D0(s32 arg0, s32 arg1) {
    void *fn_80102754(void *, s32);
    fn_80102754((char *) arg0 - 0x34, arg1);
}

void fn_801027D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80102848(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_80102848)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80102848(void *arg0);

M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

extern const Vec4 lbl_803BC950 = { 0.0f, 0.0f, 1.0f, 0.0f };

} /* extern "C" */
