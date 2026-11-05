/* Functions from 0x801ED068 to 0x801EDDF0, found by decomp-toolkit. */
#include "common.h"
typedef struct { f32 x,y,z; u32 color; } DebugVertexED;
extern const f32 lbl_805743A8,lbl_80574398,lbl_805743AC,lbl_805743B0,lbl_805743B4,lbl_805743B8,lbl_8057439C,lbl_805743BC,lbl_805743C0;


typedef struct VTable {
    u8 pad[0x34];
    void (*destroy)(void *);
    u8 pad38[4];
    u64 (*get)(void *);
} VTable;

typedef struct VObject {
    u8 pad0[0x10];
    VTable *vtable;
} VObject;

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
    virtual void v12();
    virtual u64 get();
};
extern "C" M2C_UNK fn_80017824(void *, M2C_UNK);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_8001788C(void *, const char *, ...);
extern "C" u32 fn_8000EF38(void);
extern "C" s32 fn_801E9438(void *, s32);
extern "C" s32 fn_801E6198(void *);
extern "C" f32 fn_8037F78C(void *, s32);
#pragma cplusplus off

static inline void VObject_destroy(VObject *obj) {
    obj->vtable->destroy(obj);
}

static inline u64 VObject_get(VObject *obj) {
    return obj->vtable->get(obj);
}

#pragma cplusplus on
extern "C" void *fn_801ED4F0(void *arg0, s32 arg1) {
    extern const char lbl_803C66C8[];
    extern u8 lbl_80408950[];
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 0x34);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80408950;
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x34) = NULL;
        }
        fn_8001788C(arg0, lbl_803C66C8 + 0x100);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
static inline void *getChild38(void *obj) {
    return M2C_FIELD(obj, void **, 0x38);
}

#pragma global_optimizer off
void fn_801ED598(void *arg0) {
    u32 fn_8000EF38();
    s32 fn_801E9438(void *, s32);
    s32 fn_801E6198(void *);
    f32 fn_8037F78C(void *, s32);
    extern void *lbl_8043B948[];
    extern const f32 lbl_805743A0;
    extern const f32 lbl_805743A4;
    void **objs;
    void *temp_r4;
    void *temp_b;
    void *a2;
    s32 v0, v1;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    if (fn_8000EF38() != 3U || fn_801E9438(M2C_FIELD(arg0, void **, 0x38), 7) == 0 ||
        fn_801E6198(M2C_FIELD(arg0, void **, 0x38)) != 0) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x48) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x4C) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x28) = 0;
        return;
    }
    if ((M2C_FIELD(lbl_8043B948[1], s32 *, 0x4C) & 0x400000) &&
        (M2C_FIELD(lbl_8043B948[1], s32 *, 0x54) & 0x400)) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x48) =
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x48) == 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x4C) =
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x48);
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x34);
    if ((M2C_FIELD(temp_r4, u32 *, 0x18) & 0x0EF08000) == 0x0EF08000) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x38), s32 *, 0x48) == 0) {
        return;
    }
    objs = lbl_8043B948;
    temp_b = M2C_FIELD(temp_r4, void **, 0x38);
    M2C_FIELD(temp_b, void **, 0x28) = objs[1];
    if (M2C_FIELD(objs[1], s32 *, 0x4C) & 0x400000) {
        v0 = (s32) (lbl_805743A0 * fn_8037F78C(objs[1], 0));
        v1 = (s32) (lbl_805743A4 * fn_8037F78C(objs[1], 1));
        a2 = M2C_FIELD(arg0, void **, 0x34);
        M2C_FIELD(M2C_FIELD(a2, void **, 0x38), s32 *, 0x10) += v1;
        M2C_FIELD(M2C_FIELD(a2, void **, 0x38), s32 *, 0x14) += v0;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x38) != 0) {
        return;
    }
}

#pragma global_optimizer reset
#pragma cplusplus on
extern "C" VChild *fn_8006418C(void *, s32);
extern "C" s32 fn_800B4718(u64 *);
extern "C" s32 fn_801EDA78(void *arg0) {
    void *temp = M2C_FIELD(arg0, void **, 0x34);
    u64 sp8;

    if (temp != NULL) {
        sp8 = fn_8006418C(temp, 3)->get();
        return fn_800B4718(&sp8) != 0;
    }
    return 0;
}
#pragma cplusplus off
void fn_801EDADC(s32 arg0) {
    M2C_UNK fn_801EDB18(s32);
    s32 fn_801EDD38();
    if (fn_801EDD38() != 0) {
        fn_801EDB18(arg0);
    }
}

s32 fn_801EDD38(void *arg0) {
    u32 fn_8000EF38();
    s32 fn_8000F1B8();
    s32 fn_801E6190(s32);
    void *temp_r4;

    if ((void *) M2C_FIELD(arg0, void **, 0x34) == NULL) {
        return 0;
    }
    if (fn_8000F1B8() == 0) {
        return 0;
    }
    if (fn_8000EF38() != 3U) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x34);
    if ((M2C_FIELD(temp_r4, u32 *, 0x18) & 0x0EF08000) == 0x0EF08000) {
        return 0;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x38), s32 *, 0x48) == 0) {
        return 0;
    }
    return fn_801E6190(M2C_FIELD(arg0, s32 *, 0x38)) != 0;
}

