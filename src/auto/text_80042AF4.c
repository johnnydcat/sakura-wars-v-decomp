/* Functions from 0x80042AF4 to 0x80043004, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction62: vtable AbkAction62_vtbl (auto/text_80042AF4.c); ctor/dtor AbkAction62_ctor; alloc size 0x60 */
typedef struct AbkAction62 {
    s32 f0;
    void *f4;
    u8 p8[0x1C];
    struct Obj803E5DB8_f24 *f24;
    struct Obj803E5DB8_f28 *f28;
    struct Obj803E5DB8_f2C *f2C;
    u8 f30[0x30];
} AbkAction62;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5DB8_f2C Obj803E5DB8_f2C;
typedef struct Obj803E5DB8_f24 Obj803E5DB8_f24;
typedef struct Obj803E5DB8_f28 Obj803E5DB8_f28;
typedef struct Obj803E5DB8_f2C_f0 Obj803E5DB8_f2C_f0;
typedef struct T_fn_80042CE8_arg0 T_fn_80042CE8_arg0;
typedef struct T_80042AF4_5 T_80042AF4_5;
#define Obj803E5DB8_f2C_MEMBERS \
    struct Obj803E5DB8_f2C_f0 *f0; \
    u32 f4;
struct Obj803E5DB8_f2C { Obj803E5DB8_f2C_MEMBERS };
#define Obj803E5DB8_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E5DB8_f24 { Obj803E5DB8_f24_MEMBERS };
#define Obj803E5DB8_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E5DB8_f28 { Obj803E5DB8_f28_MEMBERS };
#define Obj803E5DB8_f2C_f0_MEMBERS \
    u32 f0; \
    struct T_80042AF4_5 **f4;
struct Obj803E5DB8_f2C_f0 { Obj803E5DB8_f2C_f0_MEMBERS };
#define T_fn_80042CE8_arg0_MEMBERS \
    u32 f0;
struct T_fn_80042CE8_arg0 { T_fn_80042CE8_arg0_MEMBERS };
#define T_80042AF4_5_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80042AF4_5 { T_80042AF4_5_MEMBERS };
extern void *AbkAction62_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: __cvt_fp2unsigned(f1) */
#else
s32 IzFtoU();
#endif

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

M2C_UNK IzMtx_Identity(void*);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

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

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

void AbkAction_AddParam(void);

u8 AbkGetRandomByte(s32 arg0);

M2C_UNK AbkAction62_ctor(AbkAction62 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    
    u32 raw;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction62_vtbl;
    raw = *((u32 *)arg0->f2C->f0);
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    return (M2C_UNK) arg0;
}

void *AbkAction62_dtor(void *arg0, s32 arg1) {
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
void * AbkAction62_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction62_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction62_ctor(AbkAction62 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x60);
    if (ptr != NULL) {
        AbkAction62_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction62_GetType(void) {
    return 0x3E;
}

void AbkAction62_CalcEnter(s32 *arg0) {
    void fn_80042D48(AbkAction62 *);
    if (!(*arg0 & 0x40000000)) {
        fn_80042D48((AbkAction62 *)arg0);
        *arg0 |= 0x10000000;
    }
}

#ifdef TARGET_PC
void AbkAction62_CalcUpdate(AbkAction62 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction62_CalcUpdate(AbkAction62 *arg0, f32 farg0) {
#endif
    void fn_80042D48(AbkAction62 *);
    
    s32 flags;
    u32 raw;

    flags = arg0->f0;
    if (!(flags & 0x40000000)) {
        if (flags & 1) {
            raw = arg0->f2C->f4;
            if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 4 && 0.0f != farg0) {
                fn_80042D48(arg0);
            }
        }
        arg0->f0 |= 1;
    }
}

void AbkAction62_CalcHold(T_fn_80042CE8_arg0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction62_CalcPost(AbkAction62 *arg0, s32 arg1) {
    M2C_UNK IzMtx_Concat(s32, s32, void *);

    if (((u32)arg0->f0) & 0x10000000) {
        IzMtx_Concat(arg1, arg1, (char *)arg0->f30);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80042D48(AbkAction62 *arg0);
void fn_80042D48(AbkAction62 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
#ifdef TARGET_PC
    s32 IzFtoU(f64);
#else
    s32 IzFtoU();
#endif
    u8 AbkGetRandomByte(s32);
    s32 IzIRand(s32);
    s32 IzFtoI(f32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    
    Vec4W_80050C8C va, vb;
    Obj803E5DB8_f2C_f0 *table;
    Obj803E5DB8_f28 *obj;
    Obj803E5DB8_f24 *other;
    u32 randomRaw;
    u32 raw;
    u32 count;
    s32 kind;
    s32 firstOff;
    s32 off;
    s32 idx;
    s32 rz, ry, rx;
    f32 *entry;
    f32 time; f32 y,z,x;

    raw = arg0->f2C->f4;
    table = arg0->f2C->f0;
    kind = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if (kind >= 3 && kind <= 4) goto random_index;
    if (kind == 0) goto sequential_index; /* goto ladder: a switch compiles to a different compare sequence */
    if (kind == 1) goto time_index;
    if (kind == 2) goto object_index;
    goto selected;
    {
    sequential_index:
        raw = table->f0;
        idx = arg0->f28->f56 % SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        goto selected;
    time_index:
        firstOff = arg0->f28->f56;
        time = AbkAction_GetLocalTime(arg0);
#ifdef TARGET_PC
        idx = IzFtoU(time);
#else
        idx = IzFtoU();
#endif
        AbkGetRandomByte(idx + firstOff);
    object_index:
        other = arg0->f24;
        obj = arg0->f28;
        time = other->f30;
        off = obj->f56;
        count = table->f0;
#ifdef TARGET_PC
        idx = IzFtoU(time);
#else
        idx = IzFtoU(obj, other, time);
#endif
        idx = AbkGetRandomByte(idx + off) % SWV_SWAP32(count, (((count >> 24) | ((count >> 8) & 0xFF00)) | ((count << 24) | ((count << 8) & 0xFF0000))));
        goto selected;
    random_index:
        randomRaw = table->f0;
        idx = IzIRand(SWV_SWAP32(randomRaw, ((randomRaw >> 24) | ((randomRaw >> 8) & 0xFF00)) | ((randomRaw << 24) | ((randomRaw << 8) & 0xFF0000))));
        goto selected;
    }
selected:
    entry = table->f4[idx]->f4;
    IzMtx_Identity((u8 *)&arg0->f30);
    SetVec4W_80050C8C(&va, (x=SwapF32p_8004747C(&entry[0])), (y=SwapF32p_8004747C(&entry[1])), (z=SwapF32p_8004747C(&entry[2])));
    IzMtx_CopyTranslate((s32) ((void *)arg0) + 0x30, (s32) ((void *)arg0) + 0x30, (s32) &va);
    IzMtx_CopyRotZYX((s32) ((void *)arg0) + 0x30, (s32) ((void *)arg0) + 0x30,
        (rx = IzFtoI(182.04445f * SwapF32p_8004747C(entry + 3))),
        (ry = IzFtoI(182.04445f * SwapF32p_8004747C(entry + 4))),
        (rz = IzFtoI(182.04445f * SwapF32p_8004747C(entry + 5))));
    SetVec4W_80050C8C(&vb, (x=SwapF32p_8004747C(&entry[6])), (y=SwapF32p_8004747C(&entry[7])), (z=SwapF32p_8004747C(&entry[8])));
    IzMtx_CopyScale((s32) ((void *)arg0) + 0x30, (s32) ((void *)arg0) + 0x30, &vb);
}

s32 IzIRand(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5DB8-0x803E5DF8 */
void *AbkAction62_vtbl[16] = {
    0, 0, &AbkAction62_dtor, &AbkAction62_CalcEnter,
    &AbkAction62_CalcUpdate, &AbkAction_CalcExit, &AbkAction62_CalcHold, &AbkAction62_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
