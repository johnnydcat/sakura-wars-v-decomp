/* Functions from 0x8000F2F4 to 0x8000F60C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
/* structs of this unit (struct conversion, hgen) */
/* S8000F540: first parameter of GnkMiyakoSetupParam */
#define S8000F540_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    s32 f24; \
    s32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C;
typedef struct S8000F540 { S8000F540_MEMBERS } S8000F540;
/* S8000F540_p1: pointer type inferred from use (tinf): GnkMiyakoSetupParam:arg1 */
#define S8000F540_p1_MEMBERS \
    u32 f0; \
    u16 f4; \
    u16 f6; \
    u8 p8[0x14]; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u8 p28[0x4]; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38;
typedef struct S8000F540_p1 { S8000F540_p1_MEMBERS } S8000F540_p1;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8000F2F4_base T_fn_8000F2F4_base;
#define T_fn_8000F2F4_base_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct T_fn_8000F2F4_base { T_fn_8000F2F4_base_MEMBERS };

extern s32 gAbkWorkHeap;


M2C_UNK GnkErrorf(void *arg0, ...);

typedef const void *Arg8000F39C;

s32 GnkApplySequenceParam(s32 arg0) {
    typedef struct Entry {
        s32 id;
        u8 pad4[8];
        s32 unkC;
        u8 pad10[0xC];
    } Entry;
    M2C_UNK GnkErrorf(void *, ...);
    void GnkSetSequenceParam(Arg8000F39C);
    void GnkSetNextSequence(s32);
    s32 GnkGetNextSequence(void);
    s32 GnkGetSystemParam(void);
    extern u8 lbl_803B3AE8[];
    T_fn_8000F2F4_base *base;
    s32 id;
    Entry *entry;

    base = (T_fn_8000F2F4_base *)GnkGetSystemParam();
    id = GnkGetNextSequence();
    entry = base->f8;
    if (id == -1) {
        id = arg0;
    }
    GnkSetNextSequence(-1);
    for (; entry->id != -1; entry++) {
        if (entry->id == id) {
            break;
        }
    }
    if (entry->id == id) {
        GnkSetSequenceParam((Arg8000F39C) entry->unkC);
        return 1;
    }
    GnkErrorf(lbl_803B3AE8);
    return 0;
}

void GnkSetSequenceParam(const void *arg0) {
extern T_lbl_8043B210 gGnkSequenceParam;
const T_lbl_8043B210 *src = (const T_lbl_8043B210 *)arg0;
gGnkSequenceParam.f0 = src->f0;
gGnkSequenceParam.f4 = src->f4;
gGnkSequenceParam.f6 = src->f6;
gGnkSequenceParam.f8 = src->f8;
gGnkSequenceParam.fC = src->fC;
gGnkSequenceParam.f10 = src->f10;
gGnkSequenceParam.f14 = src->f14;
gGnkSequenceParam.f18 = src->f18;
gGnkSequenceParam.f1C = src->f1C;
gGnkSequenceParam.f20 = src->f20;
gGnkSequenceParam.f24 = src->f24;
gGnkSequenceParam.f28 = src->f28;
gGnkSequenceParam.f2C = src->f2C;
gGnkSequenceParam.f30 = src->f30;
gGnkSequenceParam.f34 = src->f34;
gGnkSequenceParam.f38 = src->f38;
gGnkSequenceParam.f3C = src->f3C;
gGnkSequenceParam.f50 = src->f50;
gGnkSequenceParam.f54 = src->f54;
gGnkSequenceParam.f58 = src->f58;
gGnkSequenceParam.f5C = src->f5C;
gGnkSequenceParam.f40 = 60.0f/(f32)src->f0;
gGnkSequenceParam.f44 = 1.0f;
gGnkSequenceParam.f48 = 0.0f;
gGnkSequenceParam.f4C = 0.0f;
}

void GnkSetupMiyakoMemory(s32 arg0) {
    s32 GnkMemMapGetSize(u32);
    s32 GnkMemMapGetAddr(u32);
    extern T_lbl_8043B210 gGnkSequenceParam;
    s32 temp;
    s32 size;

    temp = GnkMemMapGetSize(1);
    size = GnkMemMapGetAddr(1);
    temp = (size + temp) - arg0;
    gGnkSequenceParam.f58_s = temp;
    gGnkSequenceParam.f5C_s = arg0;
    gGnkSequenceParam.f50_s = GnkMemMapGetAddr(1);
    gGnkSequenceParam.f54_s = temp - GnkMemMapGetAddr(1);
}

s32 GnkGetMiyakoWorkSize(void) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    return gGnkSequenceParam.f54_s;
}

s32 GnkMiyakoSetupParam(S8000F540 *arg0, S8000F540_p1 *arg1) {
    s32 GnkMemMapGetSize(u32);
    s32 GnkMemMapGetAddr(u32);
    s32 HySystem_CalcWorkSize(void *);
    s32 ret;

    arg0->fC = 59.94f;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f6;
    arg0->f10 = arg1->f0;
    arg0->f14 = 1;
    arg0->f18 = arg1->f1C;
    arg0->f1C = arg1->f20;
    arg0->f20 = arg1->f24;
    arg0->f24 = GnkMemMapGetSize(0xF);
    arg0->f28 = GnkMemMapGetAddr(0xF);
    arg0->f2C = 0x100000;
    arg0->f34 = arg1->f34;
    arg0->f38 = arg1->f38;
    arg0->f3C = arg1->f2C;
    arg0->f30 = arg1->f30;
    ret = HySystem_CalcWorkSize(arg0);
    if ((ret & 0x1F) != 0) {
        ret = ret - (ret & 0x1F) + 0x20;
    }
    return ret;
}

s32 GnkMemMapGetSize(u32 arg0);

s32 GnkMemMapGetAddr(u32 arg0);

void GnkSetNextSequence(s32 arg0);

s32 GnkGetNextSequence(void);

s32 GnkGetSystemParam(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

__declspec(section ".rodata") u8 lbl_803B3AE8[36] = "[Gnk][Err]Cannot find system param.";
