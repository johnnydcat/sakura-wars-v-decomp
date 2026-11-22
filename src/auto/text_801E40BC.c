/* Functions from 0x801E40BC to 0x801E4380, a part of text_801E234C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801E40BC.h"
/* structs of this unit (struct conversion, hgen) */
/* S801E417C: first parameter of fn_801E417C */
#define S801E417C_MEMBERS \
    void *f0; \
    void *f4;
typedef struct S801E417C { S801E417C_MEMBERS } S801E417C;
/* S801E4214: first parameter of fn_801E4214 */
#define S801E4214_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801E4214 { S801E4214_MEMBERS } S801E4214;
/* S801E4294: first parameter of fn_801E4294 */
#define S801E4294_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S801E4294 { S801E4294_MEMBERS } S801E4294;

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
};

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus off

void *fn_801E40BC(S801E40BC *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    void fn_80354900(u64);
    void fn_8035F18C(s32);
    void fn_8035F19C(f32);
    void *fn_8035F4FC(void *, s32);
    void *fn_8036A7EC(void *, void *);
    void *obj;

    obj = fn_8000D760(0x98);
    if (obj != NULL) {
        obj = fn_8035F4FC(obj, arg1);
    }
    arg0->f0 = obj;
    while (M2C_FIELD(arg0->f0, s32 *, 0x90) != 0) {
        fn_80354900(*(u32 *) 0x800000F8 / 4 / 1000000);
    }
    obj = fn_8000D760(0x150);
    if (obj != NULL) {
        obj = fn_8036A7EC(obj, arg0->f0);
    }
    arg0->f4 = obj;
    fn_8035F18C(1);
    fn_8035F19C(9.99999975e-06f);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_801E417C(S801E417C *arg0, s32 arg1) {
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 4);
        if (child != NULL) {
            child->v3();
            arg0->f4 = NULL;
        }
        child = M2C_FIELD(arg0, VChild **, 0);
        if (child != NULL) {
            child->v3();
            arg0->f0 = NULL;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off

void *fn_8000D760(s32);

/* ---- functions from auto/text_801E4214.c (same original file: merged) ---- */

void fn_801E4214(S801E4214 *arg0) {
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    s32 fn_80362980(s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_8039E338(s32, s32, s32 *);
    extern s32 lbl_805709A0;
    
    s32 v[4];
    s32 temp_r3;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80362950(lbl_805709A0);
    temp_r3 = fn_80362980(lbl_805709A0);
    v[1] = 0;
    v[0] = 0;
    v[2] = 0;
    v[3] = 0;
    *(f32 *) &v[1] = 1.0f;
    fn_8039E338(temp_r3, temp_r3, v);
    fn_8036B730(arg0->f4);
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}

s32 fn_801E4294(S801E4294 *arg0) {
    if (((s32) arg0->f0 != 0) && ((s32) arg0->f4 != 0)) {
        return 1;
    }
    return 0;
}

s32 fn_801E42BC(s32 *arg0, void *arg1) {
    void *fn_8035F1AC(s32, s32, f32 *, s32 *);

    s32 out[4];
    f32 ray[8];
    void *hit;
    f32 height;
    f32 y;
    f32 x;
    f32 low;
    f32 z;

    height = 100.0f;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    y = M2C_FIELD(arg1, f32 *, 4);
    z = M2C_FIELD(arg1, f32 *, 8);
    x = M2C_FIELD(arg1, f32 *, 0);
    low = y - height;
    height = height + y;
    ray[0] = x;
    ray[1] = low;
    ray[2] = z;
    ray[3] = 1.0f;
    ray[4] = x;
    ray[5] = height;
    ray[6] = z;
    ray[7] = 1.0f;
    hit = fn_8035F1AC(*arg0, 0, ray, out);
    if (hit != NULL) {
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(hit, f32 *, 4);
        return M2C_FIELD(hit, s32 *, 0x28);
    }
    return -1;
}

void fn_801E4364(s32 *arg0, void *arg1) {
    M2C_UNK fn_8038DAB0(s32, void *, s32);

    if (*arg0 != 0) {
        fn_8038DAB0(*arg0 + 0x40, arg1, 4);
    }
}

