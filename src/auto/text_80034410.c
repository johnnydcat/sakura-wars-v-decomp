/* Functions from 0x80034410 to 0x80034B20, a part of text_80034410.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5AA0: vtable lbl_803E5AA0 (auto/text_80034410.c); ctor/dtor fn_80034410; alloc size 0x38 */
#define Obj803E5AA0_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x18]; \
    struct S800345B4_parent *f28; \
    struct S800345B4_data *f2C; \
    f32 f30; \
    f32 f34;
typedef struct Obj803E5AA0 { Obj803E5AA0_MEMBERS } Obj803E5AA0;
/* Obj803E5AE0: vtable lbl_803E5AE0 (auto/text_80034410.c); ctor/dtor fn_8003486C; alloc size 0x3C */
#define Obj803E5AE0_MEMBERS \
    u32 f0; \
    void *f4; \
    struct Obj803E5148 *f8; \
    u8 pC[0x1C]; \
    struct S80034A10_data *f28; \
    u32 *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38;
typedef struct Obj803E5AE0 { Obj803E5AE0_MEMBERS } Obj803E5AE0;
/* S800345B4_data: pointer type inferred from use (tinf): fn_800345B4:data */
#define S800345B4_data_MEMBERS \
    u32 f0; \
    u32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u32 f24; \
    f32 f28;
typedef struct S800345B4_data { S800345B4_data_MEMBERS } S800345B4_data;
/* S800345B4_object: pointer type inferred from use (tinf): fn_800345B4:object */
#define S800345B4_object_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x24]; \
    s32 fC8;
typedef struct S800345B4_object { S800345B4_object_MEMBERS } S800345B4_object;
/* S800345B4_parent: pointer type inferred from use (tinf): fn_800345B4:parent */
#define S800345B4_parent_MEMBERS \
    u8 p0[0x20]; \
    struct S800345B4_object *f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    struct S800345B4_table *f30;
typedef struct S800345B4_parent { S800345B4_parent_MEMBERS } S800345B4_parent;
/* S800345B4_table: pointer type inferred from use (tinf): fn_800345B4:table */
#define S800345B4_table_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 **f1C;
typedef struct S800345B4_table { S800345B4_table_MEMBERS } S800345B4_table;
/* S80034A10_data: pointer type inferred from use (tinf): fn_80034A10:data, fn_80034A90:data */
#define S80034A10_data_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct S80034A10_data_f30 *f30;
typedef struct S80034A10_data { S80034A10_data_MEMBERS } S80034A10_data;
#include "cls/Obj803E50C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80034A10_data_f30 S80034A10_data_f30;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_SetVec3_p T_SetVec3_p;
typedef struct T_fn_800345B4_found T_fn_800345B4_found;
#define S80034A10_data_f30_MEMBERS \
    u8 p0[0x4]; \
    u32 **f4;
struct S80034A10_data_f30 { S80034A10_data_f30_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_SetVec3_p_MEMBERS \
    f32 f0;
struct T_SetVec3_p { T_SetVec3_p_MEMBERS };
#define T_fn_800345B4_found_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_800345B4_found { T_fn_800345B4_found_MEMBERS };
extern const f32 lbl_803B7B28[];
extern void *lbl_803E5AA0[16];
extern void *lbl_803E5AE0[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E5AA0 *)p)->f4 = y;
    ((Obj803E5AA0 *)p)->f8 = z;
    ((Obj803E5AA0 *)p)->fC = w;
}

static inline void SetVec3(void *p, f32 x, f32 y, f32 z) {
    ((T_SetVec3_p *)p)->f0 = x;
    ((Obj803E5AA0 *)p)->f4 = y;
    ((Obj803E5AA0 *)p)->f8 = z;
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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

void fn_800233D8(void);

typedef struct V_fn_80034410_arg0 {
    u8 p0[0x4];
    void * f4;
} V_fn_80034410_arg0;
void *fn_80034410(Obj803E5AA0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    ((V_fn_80034410_arg0 *)arg0)->f4 = lbl_803E5AA0;
    if (arg0->f28->f2C == 0) {
        arg0->f30 = 0.0f;
        arg0->f34 = 0.0f;
        return arg0;
    }
    arg0->f0 |= 0x40000000;
    return arg0;
}

void *fn_8003447C(void *arg0, s32 arg1) {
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

void fn_800344D4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80034410(Obj803E5AA0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_80034410(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034534(void) {
    return 0x275;
}

void fn_8003453C(Obj803E5AA0 *arg0) {
    arg0->f30 = SwapF32p_8004747C(&arg0->f2C->f20);
    arg0->f0 |= 0x10000000;
}

void fn_80034574(Obj803E5AA0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

typedef struct V_fn_800345B4_arg0 {
    u8 p0[0x8];
    void * f8;
} V_fn_800345B4_arg0;
void fn_800345B4(Obj803E5AA0 *arg0, f32 dt) {
    void *fn_8001FE80(void *,s32);
    void fn_8036AFA8(void *,u32,void *,u32);

    u32 count,index;
    S800345B4_table *table; T_fn_800345B4_found *found; S800345B4_parent *parent; S800345B4_object *object;
    u32 raw;
    f32 phase,rate;
    u32 flags=arg0->f0;
    if((flags&0x40000000) || !(flags&0x10000000)) return;
    parent=arg0->f28;
    {S800345B4_data *data =arg0->f2C;
    table=parent->f30;
    index=data->f0;}
    count=table->f18;
    if(ABDA_SWAP32(index)>=ABDA_SWAP32(count)) return;
    {u32 id=*table->f1C[ABDA_SWAP32(index)];
    found=fn_8001FE80(((V_fn_800345B4_arg0 *)arg0)->f8,ABDA_SWAP32(id));}
    if(!found) return;
    {u32 frame=arg0->f2C->f4;
    if((s32)ABDA_SWAP32(frame)>=found->f3C) return;}
    parent=arg0->f28;
    object=parent->f20;
    if(!object) return;
    parent->f24=10;
    object->fC8=10;
    raw=arg0->f2C->f4;
    fn_8036AFA8(object,1,found,ABDA_SWAP32(raw));
    raw=arg0->f2C->f24;
    phase=arg0->f34;
    object->f9C=lbl_803B7B28[ABDA_SWAP32(raw)];
    object->fA0=phase;
    SetVec4_80031B38((u8*)object+0xAC,
        SwapF32p_8004747C(&arg0->f2C->fC),
        SwapF32p_8004747C(&arg0->f2C->f10),
        SwapF32p_8004747C(&arg0->f2C->f28),
        SwapF32p_8004747C(&arg0->f2C->f8));
    SetVec3((u8*)object+0x7C,
        SwapF32p_8004747C(&arg0->f2C->f14),
        SwapF32p_8004747C(&arg0->f2C->f18),
        SwapF32p_8004747C(&arg0->f2C->f1C));
    rate=SwapF32p_8004747C(&arg0->f2C->f20);
    if(0.0f!=rate) {
        if(arg0->f30<=0.0f) {
            arg0->f30+=rate;
            arg0->f34+=1.0f;
        } else arg0->f30-=dt;
    }
}

M2C_UNK fn_8003486C(Obj803E5AE0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5AE0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    return (M2C_UNK) arg0;
}

void *fn_800348B8(void *arg0, s32 arg1) {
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

void fn_80034910(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8003486C(Obj803E5AE0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_8003486C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034970(void) {
    return 0x26C;
}

M2C_UNK fn_80034978(Obj803E5AE0 *arg0) {
    s32 fn_80034A90(Obj803E5AE0 *);
    M2C_UNK fn_80034A10(Obj803E5AE0 *);
    s32 count;
    s32 index;
    u32 raw;

    if (!(arg0->f0 & 0x40000000)) {
        count = fn_80034A90(arg0);
        arg0->f34 = count;
        if (count >= 1) {
            raw = *arg0->f2C;
            index = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000));
            arg0->f38 = index;
            if (index <= count) {
                fn_80034A10(arg0);
                return;
            }
        }
        arg0->f0 |= 0x40000000;
    }
}

void fn_800349FC(Obj803E5AE0 *arg0) {
    M2C_UNK fn_80034AD8(Obj803E5AE0 *);

    if ((s32)arg0->f0 & 0x40000000) {
        return;
    }
    fn_80034AD8(arg0);
}

M2C_UNK fn_80034A10(Obj803E5AE0 *arg0);
typedef struct V_fn_80034A10_arg0 {
    u8 p0[0x30];
    void * f30;
} V_fn_80034A10_arg0;
M2C_UNK fn_80034A10(Obj803E5AE0 *arg0) {
    void *fn_8001FE80(void *, s32);
    S80034A10_data *data;
    u32 raw;

    data = arg0->f28;
    if (data->f2C == 0) {
        raw = *data->f30->f4[arg0->f38];
        ((V_fn_80034A10_arg0 *)arg0)->f30 = fn_8001FE80(arg0->f8, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    } else {
        arg0->f0 |= 0x40000000;
    }
}

s32 fn_80034A90(Obj803E5AE0 *arg0);
s32 fn_80034A90(Obj803E5AE0 *arg0) {
    S80034A10_data *data;
    u32 raw;
    s32 result;

    data = arg0->f28;
    result = 0;
    if (data->f2C == 0) {
        raw = *((u32 *)data->f30);
        result = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    } else {
        arg0->f0 |= 0x40000000;
    }
    return result;
}

M2C_UNK fn_80034AD8(Obj803E5AE0 *arg0);
M2C_UNK fn_80034AD8(Obj803E5AE0 *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    s32 temp;

    temp = arg0->f28->f20;
    if (temp != 0) {
        fn_8036AE90(temp, arg0->f30);
        return;
    }
}

void fn_80034AF8(Obj803E5AE0 *arg0, s32 arg1) {
    M2C_UNK fn_80034A10();
    if ((arg1 >= (s32) arg0->f34) || (arg1 < 0)) {
        arg0->f38 = 0;
    } else {
        arg0->f38 = arg1;
    }
    fn_80034A10();
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5AA0-0x803E5B20 */
void *lbl_803E5AA0[16] = {
    0, 0, &fn_8003447C, &fn_8003453C,
    &fn_80022C40, &fn_80022C44, &fn_80034574, &fn_800345B4,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E5AE0[16] = {
    0, 0, &fn_800348B8, &fn_80034978,
    &fn_800349FC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80034AF8, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7B28-0x803B7B38 */
const f32 lbl_803B7B28[4] = {
    2.5f, 1.5f, 0.5f, 0.0f
};
