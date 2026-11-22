/* Functions from 0x80174E00 to 0x80175DA4, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S801752C8.h"
#include "cls/S80175A60.h"
#include "cls/Obj803E70C4.h"
#include "cls/S800AA4B4.h"
#include "cls/S8019F284.h"
/* structs of this unit (struct conversion, hgen) */
/* S801750D8: first parameter of fn_801750D8, fn_8017515C (merged: same object) */
#define S801750D8_MEMBERS \
    u8 p0[0x74]; \
    struct T_fn_801750D8_temp_r3 *f74;
typedef struct S801750D8 { S801750D8_MEMBERS } S801750D8;
/* Obj80403858: vtable lbl_80403858 (auto/text_80174E00.c); ctor/dtor fn_80175410; alloc size 0x124; base Obj803DFE00 */
#define Obj80403858_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0xC8]; \
    void *f100; \
    u8 p104[0x8]; \
    void *f10C; \
    void *f110; \
    void *f114; \
    u8 p118[0x8]; \
    s32 f120;
typedef struct Obj80403858 { Obj80403858_MEMBERS } Obj80403858;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct Obj80403858_f110 Obj80403858_f110;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80174ED8_arg1 T_fn_80174ED8_arg1;
typedef struct T_fn_80174ED8_arg2 T_fn_80174ED8_arg2;
typedef struct T_fn_80174ED8_actor T_fn_80174ED8_actor;
typedef struct T_fn_80174ED8_other T_fn_80174ED8_other;
typedef struct T_fn_80174ED8_other_f8C T_fn_80174ED8_other_f8C;
typedef struct T_fn_801750D8_temp_r3 T_fn_801750D8_temp_r3;
typedef struct T_fn_801751E8_e T_fn_801751E8_e;
typedef struct T_fn_80175520_res T_fn_80175520_res;
typedef struct T_fn_80175520_entry T_fn_80175520_entry;
typedef struct T_fn_80175520_obj2 T_fn_80175520_obj2;
typedef struct T_fn_80175520_data T_fn_80175520_data;
typedef struct T_fn_80175520_entry2 T_fn_80175520_entry2;
typedef struct T_fn_80175520_arg1 T_fn_80175520_arg1;
typedef struct T_fn_801757AC_entry T_fn_801757AC_entry;
typedef struct T_fn_801757AC_item T_fn_801757AC_item;
typedef struct T_fn_801757AC_entry2 T_fn_801757AC_entry2;
typedef struct T_fn_8017593C_tbl T_fn_8017593C_tbl;
typedef struct T_fn_8017593C_entry T_fn_8017593C_entry;
typedef struct T_fn_8017593C_obj T_fn_8017593C_obj;
typedef struct T_fn_80175BA8_p T_fn_80175BA8_p;
typedef struct T_fn_80175C1C_p T_fn_80175C1C_p;
typedef struct T_fn_80175CC0_arg0 T_fn_80175CC0_arg0;
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    void *f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define Obj80403858_f110_MEMBERS \
    u8 p0[0xC]; \
    struct Obj80403858 *fC;
struct Obj80403858_f110 { Obj80403858_f110_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    void *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80174ED8_arg1_MEMBERS \
    u8 p0[0x78]; \
    u32 f78; \
    u8 p7C[0x4]; \
    s16 f80; \
    s16 f82; \
    s8 f84;
struct T_fn_80174ED8_arg1 { T_fn_80174ED8_arg1_MEMBERS };
#define T_fn_80174ED8_arg2_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80174ED8_arg2 { T_fn_80174ED8_arg2_MEMBERS };
#define T_fn_80174ED8_actor_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC; \
    u8 pB0[0x2A8]; \
    u32 f358; \
    u8 p35C[0x9C]; \
    s32 f3F8;
struct T_fn_80174ED8_actor { T_fn_80174ED8_actor_MEMBERS };
#define T_fn_80174ED8_other_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x34]; \
    struct T_fn_80174ED8_other_f8C *f8C;
struct T_fn_80174ED8_other { T_fn_80174ED8_other_MEMBERS };
#define T_fn_80174ED8_other_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80174ED8_other_f8C { T_fn_80174ED8_other_f8C_MEMBERS };
#define T_fn_801750D8_temp_r3_MEMBERS \
    s32 f0; \
    struct T_fn_801750D8_temp_r3 *f4;
struct T_fn_801750D8_temp_r3 { T_fn_801750D8_temp_r3_MEMBERS };
#define T_fn_801751E8_e_MEMBERS \
    s32 f0; \
    struct T_fn_801751E8_e *f4;
struct T_fn_801751E8_e { T_fn_801751E8_e_MEMBERS };
#define T_fn_80175520_res_MEMBERS \
    u8 p0[0x104]; \
    void *f104; \
    u32 f108;
struct T_fn_80175520_res { T_fn_80175520_res_MEMBERS };
#define T_fn_80175520_entry_MEMBERS \
    void *f0; \
    u32 f4;
struct T_fn_80175520_entry { T_fn_80175520_entry_MEMBERS };
#define T_fn_80175520_obj2_MEMBERS \
    void *f0; \
    u8 p4[0x30]; \
    s32 f34; \
    u8 p38[0xC]; \
    s32 f44; \
    u8 p48[0x44]; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98;
struct T_fn_80175520_obj2 { T_fn_80175520_obj2_MEMBERS };
#define T_fn_80175520_data_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80175520_data { T_fn_80175520_data_MEMBERS };
#define T_fn_80175520_entry2_MEMBERS \
    void *f0; \
    u32 f4;
struct T_fn_80175520_entry2 { T_fn_80175520_entry2_MEMBERS };
#define T_fn_80175520_arg1_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    struct T_fn_80175520_data *f18;
struct T_fn_80175520_arg1 { T_fn_80175520_arg1_MEMBERS };
#define T_fn_801757AC_entry_MEMBERS \
    u8 *f0; \
    u32 f4;
struct T_fn_801757AC_entry { T_fn_801757AC_entry_MEMBERS };
#define T_fn_801757AC_item_MEMBERS \
    s32 f0; \
    u8 p4[0x30]; \
    s32 f34; \
    u8 p38[0xC]; \
    s32 f44;
struct T_fn_801757AC_item { T_fn_801757AC_item_MEMBERS };
#define T_fn_801757AC_entry2_MEMBERS \
    u8 *f0; \
    u32 f4;
struct T_fn_801757AC_entry2 { T_fn_801757AC_entry2_MEMBERS };
#define T_fn_8017593C_tbl_MEMBERS \
    void **f0; \
    u32 f4;
struct T_fn_8017593C_tbl { T_fn_8017593C_tbl_MEMBERS };
#define T_fn_8017593C_entry_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u32 f94;
struct T_fn_8017593C_entry { T_fn_8017593C_entry_MEMBERS };
#define T_fn_8017593C_obj_MEMBERS \
    u8 p0[0x3EC]; \
    struct S800AA4B4 *f3EC;
struct T_fn_8017593C_obj { T_fn_8017593C_obj_MEMBERS };
#define T_fn_80175BA8_p_MEMBERS \
    s32 *f0; \
    u32 f4;
struct T_fn_80175BA8_p { T_fn_80175BA8_p_MEMBERS };
#define T_fn_80175C1C_p_MEMBERS \
    s32 *f0; \
    u32 f4;
struct T_fn_80175C1C_p { T_fn_80175C1C_p_MEMBERS };
#define T_fn_80175CC0_arg0_MEMBERS \
    u8 p0[0x114]; \
    void *f114;
struct T_fn_80175CC0_arg0 { T_fn_80175CC0_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80403858_f110_2 Obj80403858_f110_2;
typedef struct T_fn_80175520_entry_2 T_fn_80175520_entry_2;
typedef struct T_fn_80175520_obj2_2 T_fn_80175520_obj2_2;
typedef struct T_fn_801757AC_entry2_2 T_fn_801757AC_entry2_2;
#define Obj80403858_f110_2_MEMBERS \
    u8 p0[0xC]; \
    struct Obj80403858 *fC;
struct Obj80403858_f110_2 { Obj80403858_f110_2_MEMBERS };
#define T_fn_80175520_entry_2_MEMBERS \
    s32 f0;
struct T_fn_80175520_entry_2 { T_fn_80175520_entry_2_MEMBERS };
#define T_fn_80175520_obj2_2_MEMBERS \
    s32 f0;
struct T_fn_80175520_obj2_2 { T_fn_80175520_obj2_2_MEMBERS };
#define T_fn_801757AC_entry2_2_MEMBERS \
    s32 f0;
struct T_fn_801757AC_entry2_2 { T_fn_801757AC_entry2_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80403858_f110_3 Obj80403858_f110_3;
#define Obj80403858_f110_3_MEMBERS \
    u8 p0[0xC]; \
    struct Obj80403858 *fC;
struct Obj80403858_f110_3 { Obj80403858_f110_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80403858_f110_4 Obj80403858_f110_4;
#define Obj80403858_f110_4_MEMBERS \
    u8 p0[0xC]; \
    struct Obj80403858 *fC;
struct Obj80403858_f110_4 { Obj80403858_f110_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80403858_f110_5 Obj80403858_f110_5;
#define Obj80403858_f110_5_MEMBERS \
    u8 p0[0xC]; \
    struct Obj80403858 *fC;
struct Obj80403858_f110_5 { Obj80403858_f110_5_MEMBERS };

extern s32 lbl_8056FF6C;

typedef void Ret801757AC;

extern T_lbl_8056FFE8 *lbl_8056FFE8;
void *fn_8019F284(void *, s32);

extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_8000ED4C(const char *, ...);

void *fn_8000D760(s32);

M2C_UNK fn_8000ECA8(const char *, ...);

extern T_lbl_8056FF88 *lbl_8056FF88;

void fn_8039E270(void *, s32);

void *fn_80174E00(void *arg0, s8 arg1) {
    void fn_80060480(void *);
    extern void *lbl_804038C0[];

    fn_80060480(arg0);
    ((Obj804038C0 *)arg0)->f6C = lbl_804038C0;
    ((Obj804038C0 *)arg0)->f80 = -1;
    ((Obj804038C0 *)arg0)->f82 = -1;
    ((Obj803E70B8 *)arg0)->f78 = 0;
    ((Obj803E70B8 *)arg0)->f70 = 0;
    ((Obj803E70B8 *)arg0)->f74 = 0;
    ((Obj804038C0 *)arg0)->f84 = arg1;
    ((Obj804038C0 *)arg0)->f7C = 0;
    return arg0;
}

void *fn_80174E6C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8006049C(void *, s32);
    void fn_801751E8(Obj804038C0 *);
    extern void *lbl_804038C0[];

    if (arg0 != NULL) {
        ((Obj804038C0 *)arg0)->f6C = lbl_804038C0;
        fn_801751E8(arg0);
        fn_8006049C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80174ED8(Obj804038C0 *arg0, void *arg1, T_fn_80174ED8_arg2 *arg2) {
    s32 kind;
    T_fn_80174ED8_actor *actor;
    T_fn_80174ED8_other *other;
    s32 firstKind;
    s32 mode;
    s32 different;
    s32 result;
    s16 id;
    if (arg0 == arg1) return 0;
    kind = ((T_fn_80174ED8_arg1 *)arg1)->f84;
    firstKind = arg0->f84;
    mode = arg2->f10;
    if (kind == 2) {
        if (((T_fn_80174ED8_arg1 *)arg1)->f78 & 0x20) return 0;
        if (mode == 1) return 0;
    }
    if (firstKind == 3) {
        if (kind == 2) return 0;
    } else if (firstKind == 0 && arg0->f82 >= 0) {
        void *manager = (u8 *)lbl_8056FFBC + 0x64;
        if (((S8019F284 *)manager)->f2C != 0) {
            actor = lbl_8056FFE8 ? lbl_8056FFE8->f140 : NULL;
        } else {
            actor = fn_8019F284(manager, arg0->f82);
        }
        if (actor != NULL) {
            if (kind == 2) {
                u32 flags = ((T_fn_80174ED8_arg1 *)arg1)->f78;
                if (actor->fAC & 0x80) {
                    if (!(flags & 0x12)) return 0;
                } else if (!(flags & 6)) return 0;
            } else if (kind == 0 && ((T_fn_80174ED8_arg1 *)arg1)->f82 >= 0) {
                other = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, ((T_fn_80174ED8_arg1 *)arg1)->f82);
                if (other != NULL) {
                    if ((actor->f358 & 2) && actor->f3F8 == 7 && (other->f54 & 0x80)) return 0;
                    if ((arg0->f78 & 1) && other != NULL && (actor->fAC & 0x80) && other->f8C->f4 == other) return 0;
                }
            }
        }
    }
    id = arg0->f80;
    result = 1;
    different = 1;
    if (id >= 0 && ((T_fn_80174ED8_arg1 *)arg1)->f80 >= 0) different = 0;
    if (different == 0 && id == ((T_fn_80174ED8_arg1 *)arg1)->f80) result = 0;
    return result;
}

s32 fn_801750D8(S801750D8 *arg0, s32 arg1) {
    s32 fn_80145660(s32, void *);
    void *fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    extern s32 lbl_8056FF9C;
    T_fn_801750D8_temp_r3 *temp_r3;

    if (fn_80145660(arg1, arg0) == 0) {
        return 0;
    }
    temp_r3 = fn_8037D2CC(lbl_8056FF9C, 8, 0);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->f4 = (void *) arg0->f74;
    temp_r3->f0 = arg1;
    arg0->f74 = temp_r3;
    return 1;
}

void fn_8017515C(S801750D8 *arg0, u32 arg1) {
    M2C_UNK fn_80145804(s32, void *);
    M2C_UNK fn_8037D388(s32, void *, s32);
    extern s32 lbl_8056FF9C;
    T_fn_801750D8_temp_r3 *prev;
    T_fn_801750D8_temp_r3 *e;
    void *next;

    prev = NULL;
    e = arg0->f74;
    while (e != NULL) {
        next = e->f4;
        if (((u32)e->f0) == arg1) {
            if (prev != NULL) {
                prev->f4 = next;
            } else {
                arg0->f74 = next;
            }
            fn_80145804(e->f0, arg0);
            fn_8037D388(lbl_8056FF9C, e, 0);
        } else {
            prev = e;
        }
        e = next;
    }
}

void fn_801751E8(Obj804038C0 *arg0);
void fn_801751E8(Obj804038C0 *arg0) {
    M2C_UNK fn_80145804(s32, void *);
    M2C_UNK fn_8037D388(s32, void *, s32);
    extern s32 lbl_8056FF9C;
    T_fn_801751E8_e *e;
    void *next;

    e = arg0->f74;
    while (e != NULL) {
        next = e->f4;
        arg0->f74 = next;
        fn_80145804(e->f0, arg0);
        fn_8037D388(lbl_8056FF9C, e, 0);
        e = next;
    }
    arg0->f74 = NULL;
}

void fn_80175260(Obj804038C0 *arg0) {
    M2C_UNK fn_80143794(void *, void *, s32, s32, s32);

    arg0->f78 |= 0x20;
    if (arg0->f70 != NULL) {
        fn_80143794(arg0->f70, arg0, 0, 0, 0);
    }
}

void fn_80175294(Obj804038C0 *arg0) {
    M2C_UNK fn_80143794(void *, void *, s32, s32, s32);

    arg0->f78 &= ~0x20;
    if (arg0->f70 != NULL) {
        fn_80143794(arg0->f70, arg0, 1, 0, 0);
    }
}

void fn_801752C8(S801752C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80143FE0(void *, void *, s32, s32);
    M2C_UNK fn_8038DAB0(s32, s32, s32);
    M2C_UNK fn_8038DAD0(s32, s32, s32);
    s32 temp_r3;

    if (arg0->f40 == 2) {
        temp_r3 = arg0->f30;
        if (temp_r3 != 0) {
            if (arg2 != 0) {
                fn_8038DAB0(temp_r3 + 0x40, arg1, 4);
            } else {
                fn_8038DAD0(temp_r3 + 0x40, arg1, 4);
            }
        }
        if (arg0->f70 != NULL) {
            fn_80143FE0(arg0->f70, arg0, arg1, arg2 == 0);
        }
    }
}

void fn_80175364(s32 *arg0, u32 arg1) {
    arg0[4] = arg1;
    switch (arg1) {
    case 0:
        arg0[0] = 0;
        arg0[1] = 0;
        break;
    case 1:
        arg0[0] = 1;
        arg0[1] = 1;
        break;
    case 2:
        arg0[0] = 2;
        arg0[1] = 2;
        break;
    case 3:
        arg0[0] = 0x22;
        arg0[1] = 0x22;
        break;
    case 4:
        arg0[0] = 0x42;
        arg0[1] = 2;
        break;
    case 5:
        arg0[0] = 0x10;
        arg0[1] = 0x10;
        break;
    case 6:
        arg0[0] = 1;
        arg0[1] = 0;
        break;
    case 7:
        arg0[0] = 4;
        arg0[1] = 4;
        break;
    }
}

void *fn_80175410(Obj80403858 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_80060BCC(s32);
    M2C_UNK fn_8006343C(s32, M2C_UNK);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_80403858[];
    extern const u8 lbl_803C1220[];
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    fn_800177E8(arg0);
    fn_8019A248((s32)arg0 + 0x34, arg2);
    fn_80060BCC((s32)arg0 + 0x48);
    fn_8006343C((s32)arg0 + 0x104, 2);
    arg0->f10 = lbl_80403858;
    arg0->f34 = (u8 *)lbl_80403858 + 0x38;
    arg0->f100 = (u8 *)lbl_80403858 + 0x4C;
    arg0->f10C = (u8 *)lbl_80403858 + 0x58;
    arg0->f0 = 0x534C4353;
    arg0->f110 = (u8 *)lbl_8056FFBC + 0x54;
    arg0->f114 = 0;
    arg0->f120 = 0;
    ((Obj80403858_f110 *)arg0->f110)->fC = arg0;
    fn_8000ECA8((const char *)lbl_803C1220);
    return arg0;
}

typedef struct T_fn_801754C8_f110 {
    u8 pad0[0xC];
    s32 fC;
} T_fn_801754C8_f110;
void fn_801754C8(Obj80403858 *arg0) {
    void fn_80175938(void);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const u8 lbl_803C1220[];

    fn_80175938();
    ((T_fn_801754C8_f110 *)arg0->f110)->fC = 0;
    fn_8000ECA8((const char *)lbl_803C1220 + 0x1E);
    arg0->f18 |= 0x80000000;
}

/* the item allocated with fn_8000D760(0x9C); its sub-object at +4 is built by fn_80174E00 */
typedef struct Item80175520 { void *p0; u8 sub[0x98]; } Item80175520;
s32 fn_80175520(void *arg0, T_fn_80175520_arg1 *arg1) {
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_8037EEDC(s32,s32,s32);
 void *fn_80174E00(void*,s8);
 void fn_8006063C(void*,void*);
 void fn_8039E270(void*,s32);
 void fn_80175BA8(S80175A60 *,u32);
 void fn_801757AC(void*);
 extern const u8 lbl_803C1220[];
 u32 count;
 void *res;
 s32 off2;
 s32 slot;
 s32 slot2;
 s32 off;
 s32 itemoff2;
 s32 itemoff;
 s32 dataoff;
 u32 i;
 u32 j2;
 void *entry;
 void *entry2;
 u32 j;
 u32 i2;
 s32 alloc, value, size;
 void *obj, *data, *obj2, *module;
 count=lbl_8056FFBC->f50->f1C;
 size=count*8;
 alloc=fn_8000D7B8(size);
 ((S80175A60 *)arg0)->f114= (u8 *)(alloc);
 if(!alloc) goto fail;
 fn_8037EEDC(alloc,0,size);
 for(i=0,off=0,slot=0;i<count;off+=0x17C,slot+=8,i++) {
 u32 n; u8 *tbl;
 module=lbl_8056FFBC->f50;
 if(module) res=(u8*)((T_lbl_8056FFBC_f50 *)module)->f20+off; else res=NULL;
 tbl=((S80175A60 *)arg0)->f114;
 entry=tbl+slot;
 n=((T_fn_80175520_res *)res)->f108;
 ((T_fn_80175520_entry *)entry)->f4=n;
 M2C_FIELD(tbl,void**,slot)=NULL;
 if(n) {
 alloc=fn_8000D7B8(n*4);
 ((T_fn_80175520_entry_2 *)entry)->f0=alloc;
 if(!alloc) goto fail;
 fn_8037EEDC(alloc,0,((T_fn_80175520_entry *)entry)->f4*4);
 for(j=0,itemoff=0,dataoff=0;j<((T_fn_80175520_entry *)entry)->f4;itemoff+=4,dataoff+=16,j++) {
 obj=fn_8000D760(0x9C);
 if(obj) fn_80174E00((u8*)obj+4,1);
 M2C_FIELD(((T_fn_80175520_entry *)entry)->f0,void**,itemoff)=obj;
 obj2=M2C_FIELD(((T_fn_80175520_entry *)entry)->f0,void**,itemoff);
 data=(u8*)((T_fn_80175520_res *)res)->f104+dataoff;
 ((T_fn_80175520_obj2 *)obj2)->f0=NULL;
 ((T_fn_80175520_obj2 *)obj2)->f8C=((T_fn_80175520_data *)data)->f0;
 ((T_fn_80175520_obj2 *)obj2)->f90=((T_fn_80175520_data *)data)->f4;
 ((T_fn_80175520_obj2 *)obj2)->f94=((T_fn_80175520_data *)data)->f8;
 ((T_fn_80175520_obj2 *)obj2)->f98=((T_fn_80175520_data *)data)->fC;
 }
 }
 }
 {
 for(i2=0,off2=0,slot2=0;i2<count;off2+=0x17C,slot2+=8,i2++) {
 entry2=(u8*)((Obj80403858 *)arg0)->f114+slot2;
 for(j2=0,itemoff2=0;j2<((T_fn_80175520_entry2 *)entry2)->f4;itemoff2+=4,j2++) {
 obj2=M2C_FIELD(((T_fn_80175520_entry2 *)entry2)->f0,void**,itemoff2);
 data=arg1->f18;
 size=((u32)((T_fn_80175520_obj2 *)obj2)->f8C);
 if(!data || (u32)size>=arg1->f14) value=0;
 else value=((s32*)data)[size];
 ((T_fn_80175520_obj2_2 *)obj2)->f0=value;
 ((T_fn_80175520_obj2 *)obj2)->f34=value;
 ((T_fn_80175520_obj2 *)obj2)->f44=2;
 fn_8006063C((u8*)obj2+0x50,((Item80175520 *)obj2)->sub);
 module=lbl_8056FFBC->f50;
 if(module) res=(u8*)((T_lbl_8056FFBC_f50 *)module)->f20+off2; else res=NULL;
 fn_8039E270((u8*)obj2+4,(s32)res+0xD0);
 }
 }
 }
 ((Obj80403858 *)arg0)->f120=0;
 fn_80175BA8(arg0,0);
 ((Obj80403858 *)arg0)->f4|=0x20000000;
 fn_8000ECA8((const char*)lbl_803C1220+0x38);
 return 1;
 fail:
 fn_8000ED4C((const char*)lbl_803C1220+0x68);
 fn_801757AC(arg0);
 return 0;
}

void fn_801757AC(void *arg0);
void fn_801757AC(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void fn_8006063C(void *, void *);
    void fn_80175C1C(S80175A60 *arg0, u32 arg1);
    void fn_80175CB0(S80175A60 *arg0, s32 arg1, s32 arg2);
    extern const u8 lbl_803C1220[];
    s32 off2;
    s32 off;
    s32 itemoff2;
    s32 itemoff;
    u8 *item2;
    u32 n;
    u32 i;
    u8 *entry;
    u32 j2;
    u32 j;
    u8 *entry2;
    u8 *item;
    u32 i2;

    if (!(((Obj80403858 *)arg0)->f4 & 0x20000000)) {
        return;
    }
    fn_80175C1C(arg0, ((S80175A60 *)arg0)->f120);
    ((Obj80403858 *)arg0)->f120 = 0;
    n = lbl_8056FFBC->f50->f1C;
    for (i = 0, off = 0; i < n; off += 8, i++) {
        entry = (u8 *)((Obj80403858 *)arg0)->f114 + off;
        for (j = 0, itemoff = 0; j < ((T_fn_801757AC_entry *)entry)->f4; itemoff += 4, j++) {
            item = M2C_FIELD(((T_fn_801757AC_entry *)entry)->f0, u8 **, itemoff);
            fn_80175CB0(arg0, (s32)(item + 4), 1);
            ((T_fn_801757AC_item *)item)->f0 = 0;
            ((T_fn_801757AC_item *)item)->f34 = 0;
            ((T_fn_801757AC_item *)item)->f44 = 2;
            fn_8006063C(item + 0x50, ((Item80175520 *)item)->sub);
        }
    }
    for (i2 = 0, off2 = 0; i2 < n; off2 += 8, i2++) {
        entry2 = (u8 *)((Obj80403858 *)arg0)->f114 + off2;
        for (j2 = 0, itemoff2 = 0; j2 < ((T_fn_801757AC_entry2 *)entry2)->f4; itemoff2 += 4, j2++) {
            item2 = M2C_FIELD(((T_fn_801757AC_entry2 *)entry2)->f0, u8 **, itemoff2);
            if (item2 != NULL) {
                if (item2 != NULL) {
                    fn_80174E6C(item2 + 4, -1);
                    fn_8000D810(item2);
                }
                M2C_FIELD(((T_fn_801757AC_entry2 *)entry2)->f0, s32 *, itemoff2) = 0;
            }
        }
        if (((T_fn_801757AC_entry2 *)entry2)->f0 != NULL) {
            fn_8000D82C(((s32)((T_fn_801757AC_entry2 *)entry2)->f0));
            ((T_fn_801757AC_entry2_2 *)entry2)->f0 = 0;
        }
    }
    if (((Obj80403858 *)arg0)->f114 != NULL) {
        fn_8000D82C(((s32)((S80175A60 *)arg0)->f114));
        ((Obj80403858 *)arg0)->f114 = NULL;
    }
    ((Obj80403858 *)arg0)->f4 &= ~0x20000000;
    fn_8000ECA8((const char *) lbl_803C1220 + 0xA1);
}

void fn_80175938(void);
void fn_80175938(void) {
    Ret801757AC fn_801757AC();
    fn_801757AC();
}

typedef struct T_fn_8017593C_idx {
    u8 pad0[0x60];
    u32 f60;
} T_fn_8017593C_idx;
void fn_8017593C(Obj80403858 *arg0) {
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    void *fn_8019F284(void *, s32);
    s32 fn_800AA4B4(void *, u32, s32);
    void fn_8039E270(void *, s32);
    u8 *list;
    u8 *tbl;
    u32 i;
    T_fn_8017593C_entry *entry;
    u8 *obj;
    S800AA4B4 *anim;
    u32 idx;
    s32 res;

    list = arg0->f114;
    if (list != NULL) {
        tbl = list + ((s32)lbl_8056FF68->f8) * 8;
        for (i = 0; i < ((T_fn_8017593C_tbl *)tbl)->f4; i++) {
            entry = ((T_fn_8017593C_tbl *)tbl)->f0[i];
            obj = (u8 *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, entry->f90);
            if (obj != NULL) {
                anim = ((T_fn_8017593C_obj *)obj)->f3EC;
                if (anim != NULL) {
                    idx = entry->f94;
                    if ((idx >= anim->f14 ? 1 : ((T_fn_8017593C_idx *)(anim->f18 + (idx << 7)))->f60 >> 31) == 0) {
                        res = fn_800AA4B4(anim, idx, 0);
                        if (res != 0) {
                            fn_8039E270((u8 *)entry + 4, res);
                        }
                    }
                }
            }
        }
    }
}

void fn_80175A30(void) {

}

static void fn_80175A44(void *arg0);

void fn_80175A60(S80175A60 *, u32);

void fn_80175A34(void *arg0, s32 arg1) {
    if (arg1 == 0xB) {
        fn_80175A44(arg0);
    }
}

static void fn_80175A44(void *arg0) {
    extern T_lbl_8056FF68 *lbl_8056FF68;

    if (((s32)((S80175A60 *)arg0)->f114) != 0) {
        fn_80175A60(arg0, lbl_8056FF68->f8);
    }
}

void fn_80175BA8(S80175A60 *arg0, u32 arg1);
void fn_80175C1C(S80175A60 *arg0, u32 arg1);
void fn_80175CA0(S80175A60 *arg0, s32 arg1, s32 arg2, u32 arg3);
void fn_80175CB0(S80175A60 *arg0, s32 arg1, s32 arg2);

void fn_80175A60(S80175A60 *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = arg0->f120;
    if (temp_r0 != arg1) {
        fn_80175C1C(arg0, temp_r0);
        fn_80175BA8(arg0, arg1);
        arg0->f120 = arg1;
    }
}

s32 fn_80175AB8(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    M2C_UNK fn_801C4258(void *);
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF88 *lbl_8056FF88;
    s32 result;
    u32 prev;
    void *p;

    prev = lbl_8056FF68->f8;
    if (arg1 != prev) {
        fn_80175A60(arg0, arg1);
        if (lbl_8056FF6C == 0) {
            lbl_8056FF68->f8 = arg1;
        }
        fn_801C4258(lbl_8056FF88 != NULL ? lbl_8056FF88->f88 : NULL);
    }
    p = arg0;
    if (arg0 != NULL) {
        p = (u8 *) arg0 + 0x104;
    }
    result = fn_80060E00(arg3, p, arg2, arg4, arg5);
    if (arg1 != prev) {
        fn_80175A60(arg0, prev);
        if (lbl_8056FF6C == 0) {
            lbl_8056FF68->f8 = prev;
        }
        fn_801C4258(lbl_8056FF88 != NULL ? lbl_8056FF88->f88 : NULL);
    }
    return result;
}

void fn_80175BA8(S80175A60 *arg0, u32 arg1) {
    u8 *p;
    u32 i;

    p = arg0->f114 + arg1 * 8;
    for (i = 0; i < ((T_fn_80175BA8_p *)p)->f4; i++) {
        fn_80175CA0(arg0, ((T_fn_80175BA8_p *)p)->f0[i] + 4, 1, arg1);
    }
}

void fn_80175C1C(S80175A60 *arg0, u32 arg1) {
    u8 *p;
    u32 i;

    p = arg0->f114 + arg1 * 8;
    for (i = 0; i < ((T_fn_80175C1C_p *)p)->f4; i++) {
        fn_80175CB0(arg0, ((T_fn_80175C1C_p *)p)->f0[i] + 4, 1);
    }
}

void fn_80175CA0(S80175A60 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    M2C_UNK fn_800605AC(s32);
    fn_800605AC(arg0->f108[arg2]);
}

void fn_80175CB0(S80175A60 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800605F0(s32);

    fn_800605F0(arg0->f108[arg2]);
}

s32 fn_80175CC0(T_fn_80175CC0_arg0 *arg0, s32 arg1, u32 arg2) {
    typedef struct {
        s32 *items;
        u32 count;
    } Table;
    Table *t;

    t = arg0->f114;
    if (t == NULL) {
        return 0;
    }
    t = &t[arg1];
    if (t->count <= arg2) {
        return 0;
    }
    return t->items[arg2] + 4;
}

void *fn_80175D04(void *arg0, s32 arg1) {
    M2C_UNK fn_800634D8(void *, M2C_UNK);
    M2C_UNK fn_80060C78(void *, M2C_UNK);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800634D8((u8 *)arg0 + 0x104, 0);
        fn_80060C78((u8 *)arg0 + 0x48, 0);
        fn_8019A2F0((u8 *)arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80175D84(s32 arg0) {
    void *fn_80175D04();
    fn_80175D04(arg0 - 0x34);
}

void fn_80175D8C(s32 arg0, s32 arg1) {
    void fn_80175A34(void *, s32);
    fn_80175A34((void *) (arg0 - 0x34), arg1);
}

void fn_80175D94(s32 arg0) {
    void *fn_80175D04();
    fn_80175D04(arg0 - 0x48);
}

void fn_80175D9C(s32 arg0) {
    void *fn_80175D04();

    fn_80175D04(arg0 - 0x104);
}

/* .data (after fn_80175364's jump table): the class vtables of this file */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
void * lbl_80403858[26] = { 0x0, 0x0, (void *)fn_80175D04, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8017593C, (void *)fn_803ABC6C, (void *)fn_80175A30, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801754C8, 0x0, 0x0, (void *)fn_80175D84, (void *)fn_8019A3D0, (void *)fn_80175D8C, 0x0, 0x0, (void *)fn_80175D94, 0x0, 0x0, (void *)fn_80175D9C, (void *)fn_80175A34 };
void * lbl_804038C0[4] = { 0x0, 0x0, (void *)fn_80174ED8, 0x0 };

/* data (moved from auto_data/rodata_803C0250.c) */
const u8 lbl_803C1220[208] = "[SLG][Collision] Initialized.\000[SLG][Collision] Release.\000[SLG][Collision] Load collision model complete.\000[Error][SLG][Collision] Fail in loading collision model.\000[SLG][Collision] Release collision model.";
