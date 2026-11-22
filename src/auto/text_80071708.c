/* Functions from 0x80071708 to 0x800747B8, a part of text_80070DA4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj80439F84.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80071CB4_0 { u8 p0[0x4]; void **f4; s32 f8; } Vfn_80071CB4_0;
typedef struct Vfn_80071CB4_1 { u8 p0[0x660]; s32 f660; } Vfn_80071CB4_1;
typedef struct Vfn_80071CB4_2 { u8 p0[0x254]; union { s32 f254; void *f254_1; }; s32 f258; s32 f25C; s32 f260; } Vfn_80071CB4_2;
typedef struct Vfn_80071A54_0 { u8 p0[0x4]; f32 f4; s32 f8; } Vfn_80071A54_0;
/* T800717A4_temp_r3: object behind fn_800717A4:temp_r3 (inferred from its accesses, s51) */
#define T800717A4_temp_r3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T800717A4_temp_r3 { T800717A4_temp_r3_MEMBERS } T800717A4_temp_r3;
/* T80074134_obj: object behind AppendCell74134:v, fn_80071880:ret, fn_80071CB4:menu, fn_80071CB4:str (+6 more) (inferred from its accesses, s51) */
#define T80074134_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8;
typedef struct T80074134_obj { T80074134_obj_MEMBERS } T80074134_obj;
/* S_CellAt74134_80071708: first parameter of CellAt74134, GetCell74134, fn_80071A54, fn_80071CB4, fn_80074008, fn_80073678, fn_800738BC, fn_80074134 */
#define S_CellAt74134_80071708_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    char *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0xC]; \
    s32 f58; \
    u8 p5C[0x7C]; \
    s32 fD8; \
    u8 pDC[0x170]; \
    s32 f24C; \
    s32 f250; \
    u8 p254[0x100]; \
    s32 f354; \
    s32 f358; \
    s32 f35C; \
    s32 f360; \
    u8 p364[0x4]; \
    u8 *f368; \
    s32 f36C; \
    s32 f370; \
    f32 f374; \
    f32 f378; \
    s32 f37C; \
    u8 p380[0x4]; \
    s32 f384; \
    s32 f388; \
    s32 f38C;
typedef struct S_CellAt74134_80071708 { S_CellAt74134_80071708_MEMBERS } S_CellAt74134_80071708;
/* S_ReleaseString738BC_80071708: first parameter of ReleaseString738BC */
#define S_ReleaseString738BC_80071708_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S_ReleaseString738BC_80071708 { S_ReleaseString738BC_80071708_MEMBERS } S_ReleaseString738BC_80071708;
/* S800719DC: first parameter of fn_800719DC */
#define S800719DC_MEMBERS \
    struct S800719DC_f0 *f0;
typedef struct S800719DC { S800719DC_MEMBERS } S800719DC;
/* S800735AC: first parameter of fn_800735AC */
#define S800735AC_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x8]; \
    s32 f10;
typedef struct S800735AC { S800735AC_MEMBERS } S800735AC;
/* S80073700: first parameter of fn_80073700, fn_800737B8 */
#define S80073700_MEMBERS \
    f32 f0; \
    f32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
typedef struct S80073700 { S80073700_MEMBERS } S80073700;
/* S80073750: first parameter of fn_80073750 */
#define S80073750_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S80073750 { S80073750_MEMBERS } S80073750;
/* S800737CC: first parameter of fn_800737CC */
#define S800737CC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 *f10;
typedef struct S800737CC { S800737CC_MEMBERS } S800737CC;
/* S80073830: first parameter of fn_80073830 */
#define S80073830_MEMBERS \
    f32 f0; \
    f32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    void * *f10;
typedef struct S80073830 { S80073830_MEMBERS } S80073830;
/* S80073E44: first parameter of fn_80073E44 */
#define S80073E44_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C; \
    s8 *f40; \
    s32 f44; \
    struct T_fn_80073E44_data *f48; \
    u8 p4C[0x318]; \
    T80074134_obj *f364; \
    void *f368; \
    s32 f36C; \
    s32 f370; \
    u8 p374[0x8]; \
    void *f37C;
typedef struct S80073E44 { S80073E44_MEMBERS } S80073E44;
/* pointee structs (pointer analysis, s58) */
typedef struct S800719DC_f0 S800719DC_f0;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_80071880_obj T_fn_80071880_obj;
typedef struct T_fn_80071A54_ref T_fn_80071A54_ref;
typedef struct T_fn_80071CB4_cell T_fn_80071CB4_cell;
typedef struct T_fn_80071CB4_entry T_fn_80071CB4_entry;
typedef struct T_fn_80073678_entry T_fn_80073678_entry;
typedef struct T_fn_800738BC_obj T_fn_800738BC_obj;
typedef struct T_fn_80073E44_data T_fn_80073E44_data;
typedef struct T_fn_80074008_ref T_fn_80074008_ref;
typedef struct T_fn_80074134_cell T_fn_80074134_cell;
typedef struct T_fn_80074134_entry T_fn_80074134_entry;
typedef struct T_GetCell74134_result T_GetCell74134_result;
typedef struct T_80071708_13 T_80071708_13;
#define S800719DC_f0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S800719DC_f0 { S800719DC_f0_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_80071880_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80071880_obj { T_fn_80071880_obj_MEMBERS };
#define T_fn_80071A54_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80071A54_ref { T_fn_80071A54_ref_MEMBERS };
#define T_fn_80071CB4_cell_MEMBERS \
    struct S_ReleaseString738BC_80071708 *f0; \
    f32 f4; \
    u32 f8;
struct T_fn_80071CB4_cell { T_fn_80071CB4_cell_MEMBERS };
#define T_fn_80071CB4_entry_MEMBERS \
    s32 f0; \
    struct S_ReleaseString738BC_80071708 *f4; \
    u8 p8[0x8]; \
    void *f10;
struct T_fn_80071CB4_entry { T_fn_80071CB4_entry_MEMBERS };
#define T_fn_80073678_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    u32 fC;
struct T_fn_80073678_entry { T_fn_80073678_entry_MEMBERS };
#define T_fn_800738BC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800738BC_obj { T_fn_800738BC_obj_MEMBERS };
#define T_fn_80073E44_data_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_80073E44_data { T_fn_80073E44_data_MEMBERS };
#define T_fn_80074008_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80074008_ref { T_fn_80074008_ref_MEMBERS };
#define T_fn_80074134_cell_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_80074134_cell { T_fn_80074134_cell_MEMBERS };
#define T_fn_80074134_entry_MEMBERS \
    u8 p0[0x254]; \
    s32 f254; \
    s32 f258; \
    s32 f25C; \
    u32 f260;
struct T_fn_80074134_entry { T_fn_80074134_entry_MEMBERS };
#define T_GetCell74134_result_MEMBERS \
    struct T80074134_obj *f0; \
    f32 f4; \
    u32 f8;
struct T_GetCell74134_result { T_GetCell74134_result_MEMBERS };
#define T_80071708_13_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_80071708_13 { T_80071708_13_MEMBERS };
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();

extern void fn_803ABC6C();

extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern char *lbl_8056EFB0;
extern char *lbl_8056EFBC;
extern const char lbl_8056EFC0;

extern u8 lbl_8043B210[];

void fn_800A6B68(void *,s32,s32);
s32 fn_800914AC(void);
f32 fn_80091774(void);
void fn_800BB240(void *,char *);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_800746D4.c) ---- */
typedef struct { u32 a, b, c; } Ptmf_800746D4;
typedef struct { u32 id; u32 name; Ptmf_800746D4 fn; } Ent_800746D4;
extern const u32 lbl_803E7FC0[0x23];
extern u32 lbl_803E804C[0x9];
extern u32 lbl_803E8070[0x13];
extern u32 lbl_803E80BC[0x1];
extern u32 lbl_803E80C0_part[0xF];
extern u32 lbl_803E80FC[0x1];
extern u32 lbl_803E8100_part[0x11];
extern u32 lbl_803E8144[0x1];
extern u32 lbl_803E8148_part[0xF];
extern u32 lbl_803E8184[0x13];
extern u32 lbl_803E81D0[0x40];
extern u32 lbl_803E82D0[0x6];
extern u32 lbl_803E82E8[0x4];
extern u32 lbl_803E82F8[0x10];

void fn_8009429C(void *,s32 *);

static inline void *AppendCell74134(void *cell, void *v, const char *s, s32 len) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 fn_803ACF1C(void *, void *, const char *, s32);
    if (len <= 0) {
        return v;
    }
    if (v == NULL) {
        return (void *)fn_803ACD98(cell, s, len, 0);
    }
    return (void *)fn_803ACF1C(cell, v, s, len);
}
static inline void *CellAt74134(void *p, s32 col, s32 row) {
    u8 *data=((S_CellAt74134_80071708 *)p)->f368;
    s32 width;
    void *result;
    if(!data || col>(width=((S_CellAt74134_80071708 *)p)->f36C+2) || row>((S_CellAt74134_80071708 *)p)->f370)result=0;
    else result=data+(col+row*width)*12;
    return result;
}
static inline void *GetCell74134(void *p) {
    u8 *data=((S_CellAt74134_80071708 *)p)->f368;
    s32 row=((S_CellAt74134_80071708 *)p)->f360;
    s32 col=((S_CellAt74134_80071708 *)p)->f35C;
    s32 width;
    void *result;
    if(!data || col>(width=((S_CellAt74134_80071708 *)p)->f36C+2) || row>((S_CellAt74134_80071708 *)p)->f370)result=0;
    else result=data+(col+row*width)*12;
    return result;
}

typedef struct Obj80071708 {
    u8 pad0[0x10];
    void *vtbl;
    u8 pad14[0x80];
    s32 unk94;
    u8 unk98[0xA0];
    u8 unk138[0x22C];
    s32 unk364;
} Obj80071708;

typedef struct Variant738BC {
    union { s32 i; f32 f; } value;
    void *obj;
    u32 unk8, unkC;
    s32 type;
} Variant738BC;

typedef struct Iter80073 {
    void *vtable;
    u8 unk4[8];
    u8 unkC[4];
    s32 unk10;
    u8 pad[4];
} Iter80073;

void fn_803AD000(Iter80073 *);
void fn_803AD01C(Iter80073 *, s32);
void fn_803AD05C(Iter80073 *, void *);
void fn_803AD110(Iter80073 *, s32);
s32 fn_8021C530(void *, void *);
extern u8 lbl_80439F78[];
static inline void InitIter738BC(Iter80073 *it) { fn_803AD000(it); it->vtable=lbl_80439F78; }

extern char *lbl_8056FC10;

static inline void ReleaseString738BC(S_ReleaseString738BC_80071708 *p) {
    M2C_UNK fn_8037D0E8(void*,s32);
    if(p && --p->f8==0)fn_8037D0E8(p,0);
}

void *fn_80071708(Obj80071708 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_800B9868(void *, s32, s32);
    M2C_UNK fn_800BBE38(void *);
    void fn_80071880(void *);
    M2C_UNK fn_800BC1CC(void *, void *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x112);
    arg0->vtbl = lbl_803E82F8;
    arg0->unk94 = 0;
    fn_800B9868(arg0->unk98, 1, 1);
    fn_800BBE38(arg0->unk138);
    arg0->unk364 = 0;
    fn_80071880(arg0);
    fn_800BC1CC(arg0->unk138, arg0->unk98);
    fn_8009518C(arg0, (void *)lbl_803E7FC0);
    *(s32 *) arg0 = 0x47534D4D;
    return arg0;
}

void *fn_800717A4(u8 *arg0, s32 arg1) {
    void fn_80071974(void *);
    M2C_UNK fn_800BBE84(void *, s32);
    M2C_UNK fn_800B9988(void *, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    s32 temp_r0;
    T800717A4_temp_r3 *temp_r3;

    if (arg0 != NULL) {
        ((Obj803E82F8 *)arg0)->f10 = (void *)lbl_803E82F8;
        fn_80071974(arg0);
        if ((arg0 + 0x364 != NULL) && (((Obj803E82F8 *)arg0)->f364 != NULL)) {
            temp_r3 = ((Obj803E82F8 *)arg0)->f364;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_800BBE84(arg0 + 0x138, -1);
        fn_800B9988(arg0 + 0x98, -1);
        if ((arg0 + 0x94 != NULL) && (((Obj803E82F8 *)arg0)->f94 != NULL)) {
            temp_r3 = ((Obj803E82F8 *)arg0)->f94;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80071880(void *arg0);
void fn_80071880(void *arg0) {
    void fn_80071B18();
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern const char lbl_8056EFC0;
    const char *s = &lbl_8056EFC0;
    Obj80071708 *self = arg0;
    T_fn_80071880_obj *obj;
    s32 count;
    s32 len;
    s32 ret;
    s32 zero;

    obj = (void *) self->unk94;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (s != NULL && *s != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(&self->unk94, s, len, 0);
        }
        self->unk94 = ret;
    } else {
        self->unk94 = 0;
    }
    zero = 0;
    ((Obj803E82F8 *)self)->f24C = zero;
    ((Obj803E82F8 *)self)->f250 = zero;
    ((Obj803E82F8 *)self)->f354 = zero;
    ((Obj803E82F8 *)self)->f35C = zero;
    ((Obj803E82F8 *)self)->f360 = zero;
    ((Obj803E82F8 *)self)->f368 = zero;
    ((Obj803E82F8 *)self)->f36C = zero;
    ((Obj803E82F8 *)self)->f370 = zero;
    ((Obj803E82F8 *)self)->f37C = zero;
    ((Obj803E82F8 *)self)->f384 = -1;
    ((Obj803E82F8 *)self)->f38C = zero;
    ((Obj803E82F8 *)self)->f388 = zero;
    fn_80071B18(self);
}

void fn_80071974(void *arg0);
void fn_80071974(void *arg0) {
    void fn_80071C24(void *);
    void *fn_800719DC(S800719DC *, s32);
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80010E90(s32, s32);
    s32 temp;

    fn_80071C24(arg0);
    temp = ((Obj803E82F8 *)arg0)->f368;
    if (temp != 0) {
        fn_802157A0(temp, fn_800719DC);
        ((Obj803E82F8 *)arg0)->f368 = 0;
    }
    temp = ((Obj803E82F8 *)arg0)->f37C;
    if (temp != 0) {
        fn_80010E90(temp, 0);
        ((Obj803E82F8 *)arg0)->f37C = 0;
    }
}

void * fn_800719DC(S800719DC *arg0, s32 arg1);
void *fn_800719DC(S800719DC *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    S800719DC_f0 *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = arg0->f0;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80071A54(S_CellAt74134_80071708 *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    
    s32 zero;
    u8 *list;
    s32 off;
    s32 i;
    T_fn_80071A54_ref *ref;
    f32 fz;

    if (arg0->f368 != NULL) {
        fz = 0.0f;
        zero = 0;
        for (i = 0, off = 0; i < (arg0->f36C + 2) * arg0->f370; i++) {
            list = arg0->f368;
            ref = *(void **) (list + off);
            if (ref != NULL) {
                if (--ref->f8 == 0) {
                    fn_8037D0E8(ref, 0);
                }
            }
            *(s32 *) (list + off) = zero;
            ((Vfn_80071A54_0 *)(arg0->f368 + off))->f4 = fz;
            ((Vfn_80071A54_0 *)(arg0->f368 + off))->f8 = zero;
            off += 0xC;
        }
    }
}

void fn_80071B18(void *arg0);
void fn_80071B18(void *arg0) {
    ((Obj803E82F8 *)arg0)->f254 = 0;
    ((Obj803E82F8 *)arg0)->f258 = 0;
    ((Obj803E82F8 *)arg0)->f25C = 0;
    ((Obj803E82F8 *)arg0)->f260 = 0;
    ((Obj803E82F8 *)arg0)->f264 = 0;
    ((Obj803E82F8 *)arg0)->f268 = 0;
    ((Obj803E82F8 *)arg0)->f26C = 0;
    ((Obj803E82F8 *)arg0)->f270 = 0;
    ((Obj803E82F8 *)arg0)->f274 = 0;
    ((Obj803E82F8 *)arg0)->f278 = 0;
    ((Obj803E82F8 *)arg0)->f27C = 0;
    ((Obj803E82F8 *)arg0)->f280 = 0;
    ((Obj803E82F8 *)arg0)->f284 = 0;
    ((Obj803E82F8 *)arg0)->f288 = 0;
    ((Obj803E82F8 *)arg0)->f28C = 0;
    ((Obj803E82F8 *)arg0)->f290 = 0;
    ((Obj803E82F8 *)arg0)->f294 = 0;
    ((Obj803E82F8 *)arg0)->f298 = 0;
    ((Obj803E82F8 *)arg0)->f29C = 0;
    ((Obj803E82F8 *)arg0)->f2A0 = 0;
    ((Obj803E82F8 *)arg0)->f2A4 = 0;
    ((Obj803E82F8 *)arg0)->f2A8 = 0;
    ((Obj803E82F8 *)arg0)->f2AC = 0;
    ((Obj803E82F8 *)arg0)->f2B0 = 0;
    ((Obj803E82F8 *)arg0)->f2B4 = 0;
    ((Obj803E82F8 *)arg0)->f2B8 = 0;
    ((Obj803E82F8 *)arg0)->f2BC = 0;
    ((Obj803E82F8 *)arg0)->f2C0 = 0;
    ((Obj803E82F8 *)arg0)->f2C4 = 0;
    ((Obj803E82F8 *)arg0)->f2C8 = 0;
    ((Obj803E82F8 *)arg0)->f2CC = 0;
    ((Obj803E82F8 *)arg0)->f2D0 = 0;
    ((Obj803E82F8 *)arg0)->f2D4 = 0;
    ((Obj803E82F8 *)arg0)->f2D8 = 0;
    ((Obj803E82F8 *)arg0)->f2DC = 0;
    ((Obj803E82F8 *)arg0)->f2E0 = 0;
    ((Obj803E82F8 *)arg0)->f2E4 = 0;
    ((Obj803E82F8 *)arg0)->f2E8 = 0;
    ((Obj803E82F8 *)arg0)->f2EC = 0;
    ((Obj803E82F8 *)arg0)->f2F0 = 0;
    ((Obj803E82F8 *)arg0)->f2F4 = 0;
    ((Obj803E82F8 *)arg0)->f2F8 = 0;
    ((Obj803E82F8 *)arg0)->f2FC = 0;
    ((Obj803E82F8 *)arg0)->f300 = 0;
    ((Obj803E82F8 *)arg0)->f304 = 0;
    ((Obj803E82F8 *)arg0)->f308 = 0;
    ((Obj803E82F8 *)arg0)->f30C = 0;
    ((Obj803E82F8 *)arg0)->f310 = 0;
    ((Obj803E82F8 *)arg0)->f314 = 0;
    ((Obj803E82F8 *)arg0)->f318 = 0;
    ((Obj803E82F8 *)arg0)->f31C = 0;
    ((Obj803E82F8 *)arg0)->f320 = 0;
    ((Obj803E82F8 *)arg0)->f324 = 0;
    ((Obj803E82F8 *)arg0)->f328 = 0;
    ((Obj803E82F8 *)arg0)->f32C = 0;
    ((Obj803E82F8 *)arg0)->f330 = 0;
    ((Obj803E82F8 *)arg0)->f334 = 0;
    ((Obj803E82F8 *)arg0)->f338 = 0;
    ((Obj803E82F8 *)arg0)->f33C = 0;
    ((Obj803E82F8 *)arg0)->f340 = 0;
    ((Obj803E82F8 *)arg0)->f344 = 0;
    ((Obj803E82F8 *)arg0)->f348 = 0;
    ((Obj803E82F8 *)arg0)->f34C = 0;
    ((Obj803E82F8 *)arg0)->f350 = 0;
    ((Obj803E82F8 *)arg0)->f354 = 0;
}

void fn_80071C24(void *arg0);
/* unit-local structs (m2 fork A) */
#define N_fn_80071C24_p_MEMBERS \
    u8 p0[0x254]; \
    s32 f254;
typedef struct N_fn_80071C24_p { N_fn_80071C24_p_MEMBERS } N_fn_80071C24_p;
void fn_80071C24(void *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    u8 *p;
    void *ctx;
    s32 i;

    ctx = fn_800A6B60();
    if (ctx != NULL) {
        p = arg0;
        for (i = 0; i < 0x10; i++) {
            if (((N_fn_80071C24_p *)p)->f254 != 0) {
                fn_800A3CDC(ctx, ((N_fn_80071C24_p *)p)->f254);
            }
            p += 0x10;
        }
        fn_80071B18(arg0);
    }
}

void fn_80071CA8(void) {

}

void fn_80071CAC(s32 arg0) {
    M2C_UNK fn_800B6C20(s32);
    fn_800B6C20(arg0 + 0x138);
}

s32 fn_80071CB4(S_CellAt74134_80071708 *arg0, char *arg1, void **arg2, s32 arg3) {
    u32 strlen(const char *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    void *fn_80073700(void *, s32);
    void *fn_80073750(void *, s32);
    void fn_80073830(void *);
    s32 fn_800737CC(void *, s32);
    void fn_800737B8(void *, f32, f32);
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 fn_800735C0(void *, void *);
    M2C_UNK fn_803AD064(void *, void *);
    s32 fn_80090750(void *, s32);
    f32 fn_800909CC(void *);
    s32 fn_8009094C(void *);
    void fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void *fn_800A6B60(void);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    s32 fn_800A3CB4(void *, s32);
    void *fn_800A6164(void *);
    void fn_800A55E8(void *, u32, s32, void *);
    void fn_800735AC(S800735AC *);
    void fn_80007508();
    extern char *lbl_8056FC10;
    
    extern const char lbl_8056EFC4[6];
    extern const char lbl_8056EFCC[2];
    extern const char lbl_8056EFD0[2];
    extern const char lbl_8056EFD4[3];
    extern const char lbl_8056EFD8[4];
    extern const char lbl_8056EFDC[4];
    extern const char lbl_8056EFE0[2];
    extern const char lbl_8056EFE4[2];
    extern const char lbl_8056EFE8[3];
    u8 table[0x280];
    Iter80073 it;
    u8 list[0x14];
    u8 attr[0x14];
    u8 item[0x14];
    void *name;
    char *text;
    char *base;
    char *s0;
    char *s1;
    char *s2;
    u8 *p;
    s32 col;
    s32 row;
    s32 first;
    s32 done;
    s32 count;
    s32 handle;
    char *cstr;
    void *menu;
    Obj80071708 *self;
    s32 len, i;
    void *cell, *str;
    u8 *cellData;
    s32 cellWidth;
    char *msg, *pos;
    u8 *entry;
    f32 k2, k1, fz, fw, fh;

    self = (Obj80071708 *)arg0;
    base = (char *)lbl_803E7FC0;
    fn_80071A54(arg0);
    fn_80071C24(arg0);
    fn_80071B18(arg0);
    ReleaseString738BC((void *)self->unk94);
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98(&self->unk94, arg1, len, 0);
        self->unk94 = (s32)str;
    } else {
        self->unk94 = 0;
    }
    InitIter738BC(&it);
    fn_803AD05C(&it, &self->unk94);
    col = 0;
    row = 0;
    fn_80073700(list, (arg0->f36C + 2) * arg0->f370);
    fz = 0.0f;
    text = (char *)it.unkC;
    k1 = 2.0f;
    first = 1;
    k2 = 1.0f;
    done = 0;
    while (!done) {
    s0 = (char *)&lbl_8056EFE0;
    s1 = (char *)&lbl_8056EFE4;
    s2 = (char *)&lbl_8056EFE8;
        switch (it.unk10) {
        case 2:
            cell = CellAt74134(arg0, col, row);
            ((T_fn_80071CB4_cell *)cell)->f4 = fz;
            cell = CellAt74134(arg0, col, row);
            ((T_fn_80071CB4_cell *)cell)->f8 |= 0x4000;
            done = 1;
            break;
        case 1:
            if (col > arg0->f36C || (col == arg0->f36C && fn_800735C0(arg0, it.unkC) == 0)) {
                fn_800179FC(arg0, base + 0x228);
                msg = base + 0x23C;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            cell = CellAt74134(arg0, col, row);
            if (*text != 0) {
                len = strlen((char *)it.unkC);
                str = ((T_fn_80071CB4_cell *)cell)->f0;
                if (text != NULL) {
                    str = AppendCell74134(cell, str, text, len);
                }
                ((T_fn_80071CB4_cell *)cell)->f0 = str;
            }
            if (first) {
                cell = CellAt74134(arg0, col, row);
                ((T_fn_80071CB4_cell *)cell)->f4 = fz;
                cell = CellAt74134(arg0, col, row);
                ((T_fn_80071CB4_cell *)cell)->f8 |= 0x2000;
            } else {
                cell = CellAt74134(arg0, col, row);
                fn_800737CC(list, (s32)cell);
            }
            col++;
            fn_803AD110(&it, 1);
            break;
        case 0:
            if (*text == 0x3C) {
                fn_803AD000((Iter80073 *)attr);
                ((Obj80439F84 *)attr)->f0 = lbl_80439F78;
                fn_803AD064(attr, &it);
                if (fn_80090750(&it, (s32)&lbl_8056EFC4) != 0) {
                    fw = k1 * fn_800909CC(&it);
                    if (fn_80090750(&it, (s32)&lbl_8056EFCC) == 0) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x268;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    fh = k1 * fn_800909CC(&it) + k2;
                    if (fn_80090750(&it, (s32)&lbl_8056EFD0) == 0) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x268;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    if (arg3 != 0) {
                        fn_80073830(list);
                        fn_800737B8(list, fw, fh);
                        first = 0;
                    }
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFD4) != 0) {
                    if (arg0->f354 >= 0x10) {
                        fn_800179FC(arg0, base + 0x280);
                        msg = base + 0x294;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    name = NULL;
                    fn_80215630(table, (void *)fn_800735AC, (void *)fn_80007508, 0x14, 0x20);
                    fn_803AD000((Iter80073 *)item);
                    ((Obj80439F84 *)item)->f0 = lbl_80439F78;
                    fn_803AD064(item, &it);
                    while (((s8)((Obj80439F84 *)item)->fC) != 0x28) {
                        if (((Obj80439F84 *)item)->f10 == 2) {
                            fn_800179FC(arg0, base + 0x258);
                            msg = base + 0x2B4;
                            ReleaseString738BC(*arg2);
                            if (msg != NULL && *msg != 0) {
                                len = strlen(msg);
                                if (msg == NULL || len <= 0) str = NULL;
                                else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                                *arg2 = str;
                            } else {
                                *arg2 = NULL;
                            }
                            fn_803AD01C((Iter80073 *)item, 0);
                            fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                            ReleaseString738BC(name);
                            fn_803AD01C((Iter80073 *)attr, 0);
                            fn_80073750(list, -1);
                            fn_803AD01C(&it, 0);
                            return 0;
                        }
                        fn_803AD110((Iter80073 *)item, 1);
                    }
                    str = *((void **)((Obj80439F84 *)item)->f4);
                    pos = (str != NULL ? (char *)str + 0xC : lbl_8056FC10) + ((Obj80439F84 *)item)->f8;
                    str = *((Vfn_80071CB4_0 *)(&it))->f4;
                    cstr = (str != NULL ? (char *)str + 0xC : lbl_8056FC10) + ((Vfn_80071CB4_0 *)(&it))->f8;
                    ReleaseString738BC(name);
                    if (cstr == NULL || (len = pos - cstr) <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(&name, cstr, len, 0);
                    name = str;
                    fn_803AD110((Iter80073 *)item, 1);
                    fn_803AD064(&it, item);
                    entry = table;
                    count = 0;
                    do {
                        if (*text == 0x29) {
                            fn_803AD110(&it, 1);
                            break;
                        }
                        if (*text == 0x2C) {
                            fn_803AD110(&it, 1);
                        } else if (count > 0) {
                            fn_800179FC(arg0, base + 0x258);
                            msg = base + 0x2B4;
                            ReleaseString738BC(*arg2);
                            if (msg != NULL && *msg != 0) {
                                len = strlen(msg);
                                if (msg == NULL || len <= 0) str = NULL;
                                else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                                *arg2 = str;
                            } else {
                                *arg2 = NULL;
                            }
                            fn_803AD01C((Iter80073 *)item, 0);
                            fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                            ReleaseString738BC(name);
                            fn_803AD01C((Iter80073 *)attr, 0);
                            fn_80073750(list, -1);
                            fn_803AD01C(&it, 0);
                            return 0;
                        }
                        ((T_fn_80071CB4_entry *)entry)->f0 = fn_8009094C(&it);
                        ((T_fn_80071CB4_entry *)entry)->f10 = NULL;
                        ReleaseString738BC(((T_fn_80071CB4_entry *)entry)->f4);
                        count++;
                        ((T_fn_80071CB4_entry *)entry)->f4 = NULL;
                        entry += 0x14;
                    } while (count < 0x20);
                    if (*text != 0x3E) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x2B4;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)item, 0);
                        fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                        ReleaseString738BC(name);
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    fn_803AD110(&it, 1);
                    pos = name != NULL ? (char *)name + 0xC : lbl_8056FC10;
                    handle = fn_800A3B68(fn_800A6B60(), arg0->f24C, pos, 1, arg0->f250);
                    menu = (void *)fn_800A3CB4(fn_800A6B60(), handle);
                    if (menu == NULL) {
                        fn_800179FC(arg0, base + 0x2CC);
                        msg = base + 0x2E0;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)item, 0);
                        fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                        ReleaseString738BC(name);
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    p = table;
                    i = 0;
                    while (i < count) {
                        fn_800A55E8(fn_800A6164(menu), 5, i, p);
                        p += 0x14;
                        i++;
                    }
                    ((Vfn_80071CB4_1 *)(fn_800A6164(menu)))->f660 = count;
                    ((Vfn_80071CB4_2 *)((u8 *)arg0 + arg0->f354 * 16))->f254 = handle;
                    ((Vfn_80071CB4_2 *)((u8 *)arg0 + arg0->f354 * 16))->f258 = col;
                    ((Vfn_80071CB4_2 *)((u8 *)arg0 + arg0->f354 * 16))->f25C = row;
                    ((Vfn_80071CB4_2 *)((u8 *)arg0 + arg0->f354 * 16))->f260 = 1;
                    arg0->f354 = arg0->f354 + 1;
                    fn_803AD01C((Iter80073 *)item, 0);
                    fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                    ReleaseString738BC(name);
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFD8) != 0) {
                    if (arg0->f354 >= 0x10) {
                        fn_800179FC(arg0, base + 0x280);
                        msg = base + 0x294;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    ((Vfn_80071CB4_2 *)((u8 *)arg0 + arg0->f354 * 16))->f254_1 = NULL;
                    ((Vfn_80071CB4_2 *)((u8 *)arg0 + arg0->f354 * 16))->f258 = col;
                    ((Vfn_80071CB4_2 *)((u8 *)arg0 + arg0->f354 * 16))->f25C = row;
                    ((Vfn_80071CB4_2 *)((u8 *)arg0 + arg0->f354 * 16))->f260 = 4;
                    arg0->f354 = arg0->f354 + 1;
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFDC) != 0) {
                    cell = CellAt74134(arg0, col, row);
                    ((T_fn_80071CB4_cell *)cell)->f8 |= 0x1000;
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                fn_803AD01C((Iter80073 *)attr, 0);
            }
            if (*text == 0x40) {
                cell = CellAt74134(arg0, col, row);
                if (s0 != NULL && *s0 != 0) {
                    len = strlen(s0);
                    str = ((T_fn_80071CB4_cell *)cell)->f0;
                    if (s0 != NULL) {
                        str = AppendCell74134(cell, str, s0, len);
                    }
                    ((T_fn_80071CB4_cell *)cell)->f0 = str;
                }
                fn_803AD110(&it, 1);
                if (*text == 0x40 || *text == 0x2F || *text == 0x6E || *text == 0x4E || *text == 0x78 || *text == 0x58) {
                    cellData=arg0->f368;
                    if(!cellData || col>(cellWidth=arg0->f36C+2) || row>arg0->f370)cell=0;
                    else cell=cellData+(col+row*cellWidth)*12;
                    if (*text != 0) {
                        len = strlen((char *)it.unkC);
                        str = ((T_fn_80071CB4_cell *)cell)->f0;
                        if (text != NULL) {
                            str = AppendCell74134(cell, str, text, len);
                        }
                        ((T_fn_80071CB4_cell *)cell)->f0 = str;
                    }
                    fn_803AD110(&it, 1);
                    break;
                }
                while (it.unk10 == 0 && *text != 0x3A) {
                    cell = CellAt74134(arg0, col, row);
                    if (*text != 0) {
                        len = strlen((char *)it.unkC);
                        str = ((T_fn_80071CB4_cell *)cell)->f0;
                        if (text != NULL) {
                            str = AppendCell74134(cell, str, text, len);
                        }
                        ((T_fn_80071CB4_cell *)cell)->f0 = str;
                    }
                    fn_803AD110(&it, 1);
                }
                cell = CellAt74134(arg0, col, row);
                if (s1 != NULL && *s1 != 0) {
                    len = strlen(s1);
                    str = ((T_fn_80071CB4_cell *)cell)->f0;
                    if (s1 != NULL) {
                        str = AppendCell74134(cell, str, s1, len);
                    }
                    ((T_fn_80071CB4_cell *)cell)->f0 = str;
                }
                fn_803AD110(&it, 1);
                break;
            }
            if (fn_80090750(&it, (s32)&lbl_8056EFE8) != 0) {
                if (row + 1 >= arg0->f370) {
                    msg = base + 0x23C;
                    ReleaseString738BC(*arg2);
                    if (msg != NULL && *msg != 0) {
                        len = strlen(msg);
                        if (msg == NULL || len <= 0) str = NULL;
                        else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                        *arg2 = str;
                    } else {
                        *arg2 = NULL;
                    }
                    fn_80073750(list, -1);
                    fn_803AD01C(&it, 0);
                    return 0;
                }
                cellData=arg0->f368;
                if(!cellData || col>(cellWidth=arg0->f36C+2) || row>arg0->f370)cell=0;
                else cell=cellData+(col+row*cellWidth)*12;
                if (s2 != NULL && *s2 != 0) {
                    len = strlen(s2);
                    str = ((T_fn_80071CB4_cell *)cell)->f0;
                    if (s2 != NULL) {
                        str = AppendCell74134(cell, str, s2, len);
                    }
                    ((T_fn_80071CB4_cell *)cell)->f0 = str;
                }
                cell = CellAt74134(arg0, col, row);
                ((T_fn_80071CB4_cell *)cell)->f4 = fz;
                cell = CellAt74134(arg0, col, row);
                ((T_fn_80071CB4_cell *)cell)->f8 |= 0x8000;
                col = 0;
                row++;
                break;
            }
            if (col > arg0->f36C || (col == arg0->f36C && fn_800735C0(arg0, it.unkC) == 0)) {
                fn_800179FC(arg0, base + 0x228);
                msg = base + 0x23C;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            if (arg0->f4 & 0x8000) {
                msg = base + 0x2F4;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            cell = CellAt74134(arg0, col, row);
            if (*text != 0) {
                len = strlen((char *)it.unkC);
                str = ((T_fn_80071CB4_cell *)cell)->f0;
                if (text != NULL) {
                    str = AppendCell74134(cell, str, text, len);
                }
                ((T_fn_80071CB4_cell *)cell)->f0 = str;
            }
            if (first) {
                cell = CellAt74134(arg0, col, row);
                ((T_fn_80071CB4_cell *)cell)->f4 = fz;
                cell = CellAt74134(arg0, col, row);
                ((T_fn_80071CB4_cell *)cell)->f8 |= 0x2000;
            } else {
                cell = CellAt74134(arg0, col, row);
                fn_800737CC(list, (s32)cell);
            }
            col++;
            fn_803AD110(&it, 1);
            break;
        }
    }
    fn_80073830(list);
    fn_80073750(list, -1);
    fn_803AD01C(&it, 0);
    return 1;
}

void fn_800735AC(S800735AC *arg0);
void fn_800735AC(S800735AC *arg0) {
    arg0->f4 = 0;
    arg0->f0 = 0;
    arg0->f10 = 0;
}

s32 fn_800735C0(void *arg0, void *arg1);
s32 fn_800735C0(void *arg0, void *arg1) {
    Iter80073 it;

    if (arg1 == NULL) {
        return 0;
    }
    fn_803AD000(&it);
    it.vtable = lbl_80439F78;
    fn_803AD05C(&it, (u8 *)arg0 + 0x364);
    while (it.unk10 != 2) {
        if (fn_8021C530(it.unkC, arg1) == 0) {
            fn_803AD01C(&it, 0);
            return 1;
        }
        fn_803AD110(&it, 1);
    }
    fn_803AD01C(&it, 0);
    return 0;
}

s32 fn_80073678(S_CellAt74134_80071708 *arg0) {
    void *fn_800A6B60(void);
    s32 fn_800A3CB4(void *, s32);
    u8 *entry;
    s32 count;
    s32 i;

    entry = (u8 *)arg0 + 0x254;
    count = 0;
    for (i = 0; i < arg0->f358; i++) {
        if (((T_fn_80073678_entry *)entry)->fC == 2) {
            if (fn_800A3CB4(fn_800A6B60(), ((T_fn_80073678_entry *)entry)->f0) != 0) {
                count++;
            } else {
                ((T_fn_80073678_entry *)entry)->fC = 3;
                ((T_fn_80073678_entry *)entry)->f0 = 0;
            }
        }
        entry += 0x10;
    }
    return count;
}

void * fn_80073700(void *arg0, s32 arg1);
void *fn_80073700(void *arg0, s32 arg1) {
    s32 fn_8000D7B8(s32);

    ((S80073700 *)arg0)->f4 = 0.0f;
    ((S80073700 *)arg0)->f0 = 0.0f;
    ((S80073700 *)arg0)->f8 = 0;
    ((S80073700 *)arg0)->fC = arg1;
    ((S80073700 *)arg0)->f10 = fn_8000D7B8(arg1 * 4);
    return arg0;
}

void * fn_80073750(void *arg0, s32 arg1);
void *fn_80073750(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if (((S80073750 *)arg0)->f10 != 0) {
            fn_8000D82C(((S80073750 *)arg0)->f10);
            ((S80073750 *)arg0)->f10 = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800737B8(void *arg0, f32 farg0, f32 farg1);
void fn_800737B8(void *arg0, f32 farg0, f32 farg1) {
    ((S80073700 *)arg0)->f0 = farg0;
    ((S80073700 *)arg0)->f4 = farg1;
    ((S80073700 *)arg0)->f8 = 0;
}

s32 fn_800737CC(void *arg0, s32 arg1);
s32 fn_800737CC(void *arg0, s32 arg1) {
    void fn_8000ED4C(void *, ...);

    if (((S800737CC *)arg0)->f8 + 1 >= ((S800737CC *)arg0)->fC) {
        fn_8000ED4C(lbl_803E82D0);
        return 0;
    }
    ((S800737CC *)arg0)->f10[((S800737CC *)arg0)->f8] = arg1;
    ((S800737CC *)arg0)->f8 += 1;
    return 1;
}

void fn_80073830(void *arg0);
void fn_80073830(void *arg0) {
    f32 step;
    s32 i;

    if (((S80073830 *)arg0)->f8 > 0) {
        step = (((S80073830 *)arg0)->f4 - ((S80073830 *)arg0)->f0) / (f32) ((S80073830 *)arg0)->f8;
        for (i = 0; i < ((S80073830 *)arg0)->f8; i++) {
            ((T_80071708_13 *)((S80073830 *)arg0)->f10[i])->f4 = step * (f32) i + ((S80073830 *)arg0)->f0;
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800738BC(S_CellAt74134_80071708 *arg0,void * __restrict arg1) {
M2C_UNK fn_8037D0E8(void*,s32);
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
u32 strlen(const char*);
f32 fn_8039E128(f32);
extern char *lbl_8056FC10;
Iter80073 it;
Variant738BC variant;
void *str;
s32 chosen,disabled,made,value;
char *first,*second,*name;
char **table;
s32 i,lenFirst,lenSecond,lenName;
void *obj,*created,*input,*empty,*text;
s32 current;
u32 equal;
str=0;
fn_803AD000(&it);
it.vtable=lbl_80439F78;
input=*(void**)arg1;
chosen=0;
empty=(void*)&lbl_8056EFC0;
if(input)text=(char*)input+0xC;else text=lbl_8056FC10;
equal=fn_8021C530(text,empty)==0;
if(equal){fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;}
first=lbl_8056EFB0;
ReleaseString738BC(str);
if(first && *(s8*)first) {
lenFirst=strlen(first);
if(!first || lenFirst<=0)created=0;
else created=(void*)fn_803ACD98(&str,first,lenFirst,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2) {
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){arg0->f4|=0x800;break;}
fn_803AD110(&it,1);
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){arg0->f4&=~0x800;break;}
fn_803AD110(&it,1);
}
made=0;
disabled=(arg0->f4>>11)&1;
if(disabled) {
fn_800A6B68(&variant,2,31);
made=1;
if(variant.type==0)value=variant.value.i;
else if(variant.type==1)value=(s32)variant.value.f;
else value=0;
disabled=value==0;
}
if(made && (s32)&variant.obj!=0) {
obj=variant.obj;
if(obj && --((T_fn_800738BC_obj *)obj)->f8==0)fn_8037D0E8(obj,0);
}
if(disabled){
arg0->f38C=0;
arg0->f388=0;
fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;
}
second=lbl_8056EFBC;
ReleaseString738BC(str);
if(second && *(s8*)second) {
lenSecond=strlen(second);
if(!second || lenSecond<=0)created=0;
else created=(void*)fn_803ACD98(&str,second,lenSecond,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2) {
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){current=arg0->f388;chosen=current;goto selected;}
fn_803AD110(&it,1);
}
table=(void *)lbl_803E81D0;
for(i=0;(u32)i<6;i++,table++){
name=*table;
ReleaseString738BC(str);
if(name && *(s8*)name) {
lenName=strlen(name);
if(!name || lenName<=0)created=0;
else created=(void*)fn_803ACD98(&str,name,lenName,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2){
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){
current=arg0->f388;
if(i!=current)chosen=i;
goto selected;
}
fn_803AD110(&it,1);
}
}
chosen=(s32)fn_8039E128(5.0f);
current=arg0->f388;
if(chosen>=current)chosen++;
selected:
if(current!=chosen &&
(chosen!=0 || arg0->f38C==current))
arg0->f388=chosen;
fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;
}
#pragma global_optimizer reset

void fn_80073DD0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80073DFC(void *arg0) {
    void fn_80071974();
    void fn_80071880(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80071974();
    fn_80071880(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80073FFC(s32 *);

void fn_80073E44(S80073E44 *arg0) {
 void fn_80071974(void *);
 void fn_80071880(void *);
 M2C_UNK fn_8037D0E8(void *,s32);
 u32 strlen(const char *);
 s32 fn_803ACD98(void *,const char *,s32,M2C_UNK);
 void *fn_80010E2C(s32,s32);
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 s32 fn_8000D7B8(s32);
 void **fn_80215470(s32,void *,void *,s32,s32);
 void fn_8009429C(void *,s32 *);
 s32 zero;
 s8 *name;
 T_fn_80073E44_data *data;
 s32 count,size,len,width,height;
 T80074134_obj *old;
 u32 a,b;
 fn_80071974(arg0);
 fn_80071880(arg0);
 width=arg0->f38;
 name=arg0->f40;
 arg0->f36C=width*3;
 arg0->f370=arg0->f3C;
 if(name) {
 old=arg0->f364;
 if(old && --old->f8==0) fn_8037D0E8(old,0);
 if(name && *name) {
 len=strlen((char*)name);
 if(!name || len<=0) old=0;
 else old=(T80074134_obj *)fn_803ACD98((u8*)arg0+0x364,(char*)name,len,0);
 arg0->f364=old;
 } else arg0->f364=0;
 }
 if(arg0->f44==0) arg0->f4|=0x8000;
 else arg0->f4&=~0x8000;
 data=arg0->f48;
 b=data->f8;
 a=data->f4;
 size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+
 (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
 arg0->f37C=fn_80010E2C(size,0);
 fn_8037EDD0(arg0->f37C,data,size);
 height=arg0->f370;
 width=arg0->f36C;
 if(width*height>0) {
 count=(width+2)*height;
 arg0->f368=fn_80215470(fn_8000D7B8(count*12+16),fn_80073FFC,fn_800719DC,12,count);
 }
 zero=0;
 fn_8009429C(arg0,&zero);
}
#pragma global_optimizer reset

void fn_80073FFC(s32 *arg0) {
    *arg0 = 0;
}

void fn_80074008(S_CellAt74134_80071708 *arg0) {
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 fn_80071CB4(S_CellAt74134_80071708 *, char *, void **, s32);
    void fn_8009429C(void *, s32 *);
    void fn_800BC29C(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    extern char *lbl_8056FC10;
    s32 count;
    void *obj;
    char *text;
    s32 spC;
    s32 sp8;

    arg0->f24C = arg0->f40;
    arg0->f250 = arg0->f44;
    if (arg0->f34 >= 5) {
        count = arg0->f48;
    } else {
        count = 1;
    }
    if (arg0->f368 == 0) {
        fn_800179FC(arg0, (void *)lbl_803E82E8);
        spC = -1;
        fn_8009429C(arg0, &spC);
        return;
    }
    obj = NULL;
    if (fn_80071CB4(arg0, arg0->f38, &obj, count) == 0) {
        if (obj != NULL) {
            text = (char *) obj + 0xC;
        } else {
            text = lbl_8056FC10;
        }
        fn_80071CB4(arg0, text, &obj, count);
    }
    fn_800BC29C((u8 *) arg0 + 0x98, arg0->f37C, arg0->f3C);
    arg0->f384 = arg0->fD8;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
    {
        T_fn_80074008_ref *ref = obj;
        if (ref != NULL) {
            if (--ref->f8 == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_strength_reduction off

void fn_80074134(S_CellAt74134_80071708 *arg0) {
    M2C_UNK fn_800B9C4C(void *);
    void *fn_800A6B60(void);
    s32 fn_800A3CB4(void *,s32);
    M2C_UNK fn_8037D0E8(void *,s32);
    void fn_8009429C(void *,s32 *);
    extern char *lbl_8056FC10;
    s32 value[5];
    s32 zero;
    s32 done;
    u32 flags;
    void *entry;
    T80074134_obj *obj;
    s32 v;
    s32 active;
    s32 skip;
    void *cell;
    v=arg0->f58;
    switch (v) {
    case 0:
        arg0->f4=(arg0->f4&~0x5000)|0x2000;
        arg0->f374=0.0f;
        arg0->f378=0.0f;
        arg0->f35C=0;
        arg0->f360=0;
        arg0->f358=0;
        fn_800B9C4C((u8*)arg0+0x98);
        arg0->f58++;
    case 1:
        if(!(arg0->f4&0x1000)){
            active=0;
            skip=fn_800914AC()!=0;
            if(skip) {
                fn_800A6B68(value,2,4);active=1;
                if(value[4]==0)v=value[0];
                else if(value[4]==1)v=(s32)*(f32*)value;
                else v=0;
                skip=(u32)__cntlzw(v)>>5;
            }
            if(active && &value[1]!=0){
                obj=(T80074134_obj *)value[1];
                if(obj && --obj->f8==0)fn_8037D0E8(obj,0);
            }
            if(skip) {
                arg0->f4|=0x1000;
                if(arg0->f374>0.0f) {
                    s32 col;
                    s32 row;
                    u8 *data;
                    s32 width;
                    data=arg0->f368;
                    row=arg0->f360;
                    col=arg0->f35C;
                    if(!data || col>(width=arg0->f36C+2) || row>arg0->f370)cell=0;
                    else cell=data+(col+row*width)*12;
                    ((T_fn_80074134_cell *)cell)->f4=arg0->f374+fn_80091774();
                }
            }
        }
        done=0;
        for(;;){
            flags=((T_GetCell74134_result *)GetCell74134(arg0))->f8;
            if(!(arg0->f4&0x4000)) {
                if(arg0->f374<((T_GetCell74134_result *)GetCell74134(arg0))->f4)break;
            }
            while(arg0->f358<arg0->f354) {
                entry=(u8*)arg0+arg0->f358*16;
                if(((T_fn_80074134_entry *)entry)->f258!=arg0->f35C ||
                   ((T_fn_80074134_entry *)entry)->f25C!=arg0->f360)break;
                if(((T_fn_80074134_entry *)entry)->f260==1){
                    obj=(T80074134_obj *)fn_800A3CB4(fn_800A6B60(),((T_fn_80074134_entry *)entry)->f254);
                    if(!obj){((T_fn_80074134_entry *)entry)->f260=3;((T_fn_80074134_entry *)entry)->f254=0;}
                    else {obj->f4|=0x1000;((T_fn_80074134_entry *)entry)->f260=2;}
                    arg0->f358++;
                } else if(((T_fn_80074134_entry *)entry)->f260==4){
                    if(fn_80073678(arg0)>0)return;
                    arg0->f358++;
                }
            }
            if(flags&0x1000)arg0->fD8=arg0->f384;
            obj=((T_GetCell74134_result *)GetCell74134(arg0))->f0;
            fn_800BB240((u8*)arg0+0x98,obj?(char*)obj+12:lbl_8056FC10);
            fn_800738BC(arg0,GetCell74134(arg0));
            if(flags&0x8000){arg0->f35C=0;arg0->f360++;}
            else if(flags&0x4000){done=1;break;}
            else arg0->f35C++;
            if((((T_GetCell74134_result *)GetCell74134(arg0))->f8&0x2000)||(arg0->f4&0x1000)){
                arg0->f378+=fn_80091774();
                ((T_GetCell74134_result *)GetCell74134(arg0))->f4=arg0->f378;
            }
        }
        arg0->f374+=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
        if(!done)return;
    case 2:
        arg0->f58=2;
        if(fn_80073678(arg0)>0)return;
        flags=arg0->f4;
        arg0->f4=flags&~0x6000;
        arg0->f38C=0;
        arg0->f388=0;
        zero=0;
        fn_8009429C(arg0,&zero);
    }
}

void fn_80074690(void *arg0) {
    M2C_UNK fn_800B9C4C(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800B9C4C((u8 *) arg0 + 0x98);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's data and static initialiser (merged from auto/text_800746D4.c) ---- */
extern char lbl_8056EF78[];
extern char lbl_8056EF80[];
extern char lbl_8056EF88[];
extern char lbl_8056EF90[];
extern char lbl_8056EF94[];
extern char lbl_8056EF9C[];
extern char lbl_8056EFA4[];

__declspec(section ".data") const u32 lbl_803E7FC0[0x23] = { 0x1, (u32)&lbl_8056EF78, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056EF80, 0x0, 0x0, 0x0, 0x1121000, (u32)&lbl_8056EF88, 0x0, 0x0, 0x0, 0x1121001, (u32)&lbl_8056EF90, 0x0, 0x0, 0x0, 0x1121002, (u32)&lbl_8056EF94, 0x0, 0x0, 0x0, 0x1121003, (u32)&lbl_8056EF9C, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056EFA4, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E804C[0x9] = { 0x82F18140, 0x81428141, 0x81B881AC, 0x81498148, 0x81458164, 0x81638169, 0x816A8175, 0x81768177, 0x81780000 };
__declspec(section ".data") u32 lbl_803E8070[0x13] = { 0x829F82A0, 0x82A982AA, 0x82B382B4, 0x82BD82BE, 0x82C882CD, 0x82CE82CF, 0x82DC82E1, 0x82E282E7, 0x82EC82ED, 0x83408341, 0x834A834B, 0x83548355, 0x835E835F, 0x8369836E, 0x836F8370, 0x837D8383, 0x83848389, 0x838E838F, 0x83950000 };
__declspec(section ".data") u32 lbl_803E80BC[0x1] = { 0x82A182A2 };
__declspec(section ".data") u32 lbl_803E80C0_part[0xF] = { 0x82AB82AC, 0x82B582B6, 0x82BF82C0, 0x82C982D0, 0x82D182D2, 0x82DD82E8, 0x82EE8342, 0x8343834C, 0x834D8356, 0x83578360, 0x8361836A, 0x83718372, 0x8373837E, 0x838A8390, 0x0 };
__declspec(section ".data") u32 lbl_803E80FC[0x1] = { 0x82A382A4 };
__declspec(section ".data") u32 lbl_803E8100_part[0x11] = { 0x82AD82AE, 0x82B782B8, 0x82C182C2, 0x82C382CA, 0x82D382D4, 0x82D582DE, 0x82E382E4, 0x82E98344, 0x8345834E, 0x834F8358, 0x83598362, 0x83638364, 0x836B8374, 0x83758376, 0x83808385, 0x8386838B, 0x83940000 };
__declspec(section ".data") u32 lbl_803E8144[0x1] = { 0x82A582A6 };
__declspec(section ".data") u32 lbl_803E8148_part[0xF] = { 0x82AF82B0, 0x82B982BA, 0x82C482C5, 0x82CB82D6, 0x82D782D8, 0x82DF82EA, 0x82EF8346, 0x83478350, 0x8351835A, 0x835B8365, 0x8366836C, 0x83778378, 0x83798381, 0x838C8391, 0x83960000 };
__declspec(section ".data") u32 lbl_803E8184[0x13] = { 0x82A782A8, 0x82B182B2, 0x82BB82BC, 0x82C682C7, 0x82CC82D9, 0x82DA82DB, 0x82E082E5, 0x82E682EB, 0x82F08348, 0x83498352, 0x8353835C, 0x835D8367, 0x8368836D, 0x837A837B, 0x837C8382, 0x83878388, 0x838D8392, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E81D0[0x40] = { (u32)&lbl_803E804C, (u32)&lbl_803E8070, (u32)&lbl_803E80BC, (u32)&lbl_803E80FC, (u32)&lbl_803E8144, (u32)&lbl_803E8184, 0x6D657373, 0x61676520, 0x746F6F20, 0x6C6F6E67, 0x0, 0x83818362, 0x835A815B, 0x835782AA, 0x92B789DF, 0x82AC82DC, 0x82B78142, 0x0, 0x666F726D, 0x61742069, 0x6E76616C, 0x69640000, 0x835E834F, 0x82CC8F91, 0x8EAE82AA, 0x957390B3, 0x82C582B7, 0x0, 0x746F6F20, 0x6D616E79, 0x20737562, 0x6D6F6475, 0x6C650000, 0x83548375, 0x83828357, 0x8385815B, 0x838B82AA, 0x91BD82B7, 0x82AC82DC, 0x82B78142, 0x0, 0x835E834F, 0x82CC8F91, 0x8EAE82AA, 0x957390B3, 0x82C582B7, 0x81420000, 0x6D6F6475, 0x6C65206E, 0x6F742066, 0x6F756E64, 0x0, 0x83828357, 0x8385815B, 0x838B8B4E, 0x93AE8EB8, 0x94730000, 0x957390B3, 0x82C895B6, 0x8E9A82AA, 0x93FC82C1, 0x82C482A2, 0x82DC82B7, 0x81420000 };
__declspec(section ".data") u32 lbl_803E82D0[0x6] = { 0x6D657373, 0x61676520, 0x62756666, 0x65722066, 0x756C6C00, 0x0 };
__declspec(section ".data") u32 lbl_803E82E8[0x4] = { 0x6E6F7420, 0x496E6974, 0x69616C69, 0x7A656400 };
__declspec(section ".data") u32 lbl_803E82F8[0x10] = { 0x0, 0x0, (u32)fn_800717A4, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_80071CA8, (u32)fn_803ABC6C, (u32)fn_80071CAC, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_800746D4 lbl_803E8338 = { 0x0, 0xFFFFFFFF, (u32)fn_80073DD0 };
static Ptmf_800746D4 lbl_803E8344 = { 0x0, 0xFFFFFFFF, (u32)fn_80073DFC };
static Ptmf_800746D4 lbl_803E8350 = { 0x0, 0xFFFFFFFF, (u32)fn_80073E44 };
static Ptmf_800746D4 lbl_803E835C = { 0x0, 0xFFFFFFFF, (u32)fn_80074008 };
static Ptmf_800746D4 lbl_803E8368 = { 0x0, 0xFFFFFFFF, (u32)fn_80074134 };
static Ptmf_800746D4 lbl_803E8374 = { 0x0, 0xFFFFFFFF, (u32)fn_80074690 };
extern const Ptmf_800746D4 lbl_803C9750;
void fn_800746D4(void) {
    ((Ent_800746D4 *)lbl_803E7FC0)[0].fn = lbl_803E8338;
    ((Ent_800746D4 *)lbl_803E7FC0)[1].fn = lbl_803E8344;
    ((Ent_800746D4 *)lbl_803E7FC0)[2].fn = lbl_803E8350;
    ((Ent_800746D4 *)lbl_803E7FC0)[3].fn = lbl_803E835C;
    ((Ent_800746D4 *)lbl_803E7FC0)[4].fn = lbl_803E8368;
    ((Ent_800746D4 *)lbl_803E7FC0)[5].fn = lbl_803E8374;
    ((Ent_800746D4 *)lbl_803E7FC0)[6].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3094)(void) = fn_800746D4;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056EF78[6] = "start";
char lbl_8056EF80[5] = "stop";
char lbl_8056EF88[5] = "init";
char lbl_8056EF90[4] = "set";
char lbl_8056EF94[5] = "play";
char lbl_8056EF9C[6] = "clear";
char lbl_8056EFA4[4] = "\0\0\0";
char lbl_8056EFA8[8] = "\201i\201j()";  /* Shift-JIS */
char *lbl_8056EFB0 = (char *)&lbl_8056EFA8;
char lbl_8056EFB4[5] = "\201\133\201\140";  /* Shift-JIS */
char *lbl_8056EFBC = (char *)&lbl_8056EFB4;
__declspec(section ".sdata") const char lbl_8056EFC0 = 0;
__declspec(section ".sdata") const char lbl_8056EFC4[6] = "<SPD=";
__declspec(section ".sdata") const char lbl_8056EFCC[2] = "-";
__declspec(section ".sdata") const char lbl_8056EFD0[2] = ">";
__declspec(section ".sdata") const char lbl_8056EFD4[3] = "<!";
__declspec(section ".sdata") const char lbl_8056EFD8[4] = "<*>";
__declspec(section ".sdata") const char lbl_8056EFDC[4] = "<o>";
__declspec(section ".sdata") const char lbl_8056EFE0[2] = "@";
__declspec(section ".sdata") const char lbl_8056EFE4[2] = ":";
__declspec(section ".sdata") const char lbl_8056EFE8[3] = "//";
