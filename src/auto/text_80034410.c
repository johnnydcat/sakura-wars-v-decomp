/* Functions from 0x80034410 to 0x80034B20, a part of text_80034410.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction629: vtable AbkAction629_vtbl (auto/text_80034410.c); ctor/dtor AbkAction629_ctor; alloc size 0x38 */
typedef struct AbkAction629 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    union { f32 f8; void *f8_1; };
    f32 fC;
    u8 p10[0x18];
    struct S800345B4_parent *f28;
    struct S800345B4_data *f2C;
    f32 f30;
    f32 f34;
} AbkAction629;
/* AbkAction620: vtable AbkAction620_vtbl (auto/text_80034410.c); ctor/dtor AbkAction620_ctor; alloc size 0x3C */
typedef struct AbkAction620 {
    u32 f0;
    void *f4;
    struct AbkData *f8;
    u8 pC[0x1C];
    struct S80034A10_data *f28;
    u32 *f2C;
    union { s32 f30; void *f30_1; };
    s32 f34;
    s32 f38;
} AbkAction620;
/* S800345B4_data: pointer type inferred from use (tinf): AbkAction629_CalcPost:data */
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
/* S800345B4_object: pointer type inferred from use (tinf): AbkAction629_CalcPost:object */
typedef struct S800345B4_object {
    u8 p0[0x7C];
    u8 f7C[0x20];
    f32 f9C;
    f32 fA0;
    u8 pA4[0x8];
    u8 fAC[0x1C];
    s32 fC8;
} S800345B4_object;
/* S800345B4_parent: pointer type inferred from use (tinf): AbkAction629_CalcPost:parent */
#define S800345B4_parent_MEMBERS \
    u8 p0[0x20]; \
    struct S800345B4_object *f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    struct S800345B4_table *f30;
typedef struct S800345B4_parent { S800345B4_parent_MEMBERS } S800345B4_parent;
/* S800345B4_table: pointer type inferred from use (tinf): AbkAction629_CalcPost:table */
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
#include "cls/AbkBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80034A10_data_f30 S80034A10_data_f30;
typedef struct T_fn_800345B4_found T_fn_800345B4_found;
#define S80034A10_data_f30_MEMBERS \
    u8 p0[0x4]; \
    u32 **f4;
struct S80034A10_data_f30 { S80034A10_data_f30_MEMBERS };
#define T_fn_800345B4_found_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_800345B4_found { T_fn_800345B4_found_MEMBERS };
extern const f32 lbl_803B7B28[];
extern void *AbkAction629_vtbl[16];
extern void *AbkAction620_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction629 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_1 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
}

static inline void SetVec3(AbkAction629 *p, f32 x, f32 y, f32 z) {
    p->f0_1 = x;
    p->f4 = y;
    p->f8 = z;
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

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

void AbkAction_AddParam(void);

void *AbkAction629_ctor(AbkAction629 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction629_vtbl;
    if (arg0->f28->f2C == 0) {
        arg0->f30 = 0.0f;
        arg0->f34 = 0.0f;
        return arg0;
    }
    arg0->f0 |= 0x40000000;
    return arg0;
}

void *AbkAction629_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction629_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction629_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction629_ctor(AbkAction629 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x38);
    if (ptr != NULL) {
        AbkAction629_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction629_GetType(void) {
    return 0x275;
}

void AbkAction629_CalcEnter(AbkAction629 *arg0) {
    arg0->f30 = SwapF32p_8004747C(&arg0->f2C->f20);
    arg0->f0 |= 0x10000000;
}

void AbkAction629_CalcHold(AbkAction629 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

#ifdef TARGET_PC
void AbkAction629_CalcPost(AbkAction629 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction629_CalcPost(AbkAction629 *arg0, f32 dt) {
#endif
    void *AbkData_GetResource(void *,s32);
    void HyObject_SetTextureSlot(void *,u32,void *,u32);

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
    found=AbkData_GetResource(arg0->f8_1,ABDA_SWAP32(id));}
    if(!found) return;
    {u32 frame=arg0->f2C->f4;
    if((s32)ABDA_SWAP32(frame)>=found->f3C) return;}
    parent=arg0->f28;
    object=parent->f20;
    if(!object) return;
    parent->f24=10;
    object->fC8=10;
    raw=arg0->f2C->f4;
    HyObject_SetTextureSlot(object,1,found,ABDA_SWAP32(raw));
    raw=arg0->f2C->f24;
    phase=arg0->f34;
    object->f9C=lbl_803B7B28[ABDA_SWAP32(raw)];
    object->fA0=phase;
    SetVec4_80031B38((AbkAction629 *)object->fAC,
        SwapF32p_8004747C(&arg0->f2C->fC),
        SwapF32p_8004747C(&arg0->f2C->f10),
        SwapF32p_8004747C(&arg0->f2C->f28),
        SwapF32p_8004747C(&arg0->f2C->f8));
    SetVec3((AbkAction629 *)object->f7C,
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

M2C_UNK AbkAction620_ctor(AbkAction620 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction620_vtbl;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction620_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction620_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction620_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction620_ctor(AbkAction620 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x3C);
    if (ptr != NULL) {
        AbkAction620_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction620_GetType(void) {
    return 0x26C;
}

M2C_UNK AbkAction620_CalcEnter(AbkAction620 *arg0) {
    s32 fn_80034A90(AbkAction620 *);
    M2C_UNK fn_80034A10(AbkAction620 *);
    s32 count;
    s32 index;
    u32 raw;

    if (!(arg0->f0 & 0x40000000)) {
        count = fn_80034A90(arg0);
        arg0->f34 = count;
        if (count >= 1) {
            raw = *arg0->f2C;
            index = SWV_SWAP32(raw, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
            arg0->f38 = index;
            if (index <= count) {
                fn_80034A10(arg0);
                return;
            }
        }
        arg0->f0 |= 0x40000000;
    }
}

void AbkAction620_CalcUpdate(AbkAction620 *arg0) {
    M2C_UNK AbkAction620_SetModel(AbkAction620 *);

    if ((s32)arg0->f0 & 0x40000000) {
        return;
    }
    AbkAction620_SetModel(arg0);
}

M2C_UNK fn_80034A10(AbkAction620 *arg0);
M2C_UNK fn_80034A10(AbkAction620 *arg0) {
    void *AbkData_GetResource(void *, s32);
    S80034A10_data *data;
    u32 raw;

    data = arg0->f28;
    if (data->f2C == 0) {
        raw = *data->f30->f4[arg0->f38];
        arg0->f30_1 = AbkData_GetResource(arg0->f8, SWV_SWAP32(raw, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
    } else {
        arg0->f0 |= 0x40000000;
    }
}

s32 fn_80034A90(AbkAction620 *arg0);
s32 fn_80034A90(AbkAction620 *arg0) {
    S80034A10_data *data;
    u32 raw;
    s32 result;

    data = arg0->f28;
    result = 0;
    if (data->f2C == 0) {
        raw = *((u32 *)data->f30);
        result = SWV_SWAP32(raw, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    } else {
        arg0->f0 |= 0x40000000;
    }
    return result;
}

M2C_UNK AbkAction620_SetModel(AbkAction620 *arg0);
M2C_UNK AbkAction620_SetModel(AbkAction620 *arg0) {
    M2C_UNK HyObject_SetModel(s32, s32);
    s32 temp;

    temp = arg0->f28->f20;
    if (temp != 0) {
        HyObject_SetModel(temp, arg0->f30);
        return;
    }
}

void AbkAction620_OnMessage(AbkAction620 *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK fn_80034A10(AbkAction620 *);
#else
    M2C_UNK fn_80034A10();
#endif
    if ((arg1 >= (s32) arg0->f34) || (arg1 < 0)) {
        arg0->f38 = 0;
    } else {
        arg0->f38 = arg1;
    }
#ifdef TARGET_PC
    fn_80034A10(arg0);
#else
    fn_80034A10();
#endif
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5AA0-0x803E5B20 */
void *AbkAction629_vtbl[16] = {
    0, 0, &AbkAction629_dtor, &AbkAction629_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction629_CalcHold, &AbkAction629_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction620_vtbl[16] = {
    0, 0, &AbkAction620_dtor, &AbkAction620_CalcEnter,
    &AbkAction620_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction620_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

/* .rodata 0x803B7B28-0x803B7B38 */
const f32 lbl_803B7B28[4] = {
    2.5f, 1.5f, 0.5f, 0.0f
};
