/* Functions from 0x80387FCC to 0x80388290, a part of text_80387FCC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80387FCC: first parameter of HyLightData_LoadChunk, HyLightData_SetRange, HyLightData_SetRangeNear, HyLightData_SetRangeFar, HyLightData_GetDirection, HyLightData_GetRangeNear, HyLightData_GetRangeFar (merged) */
#define S80387FCC_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30[4]; \
    f32 f40[4]; \
    void *f50;
typedef struct S80387FCC { S80387FCC_MEMBERS } S80387FCC;
typedef S80387FCC S80388134; /* the same object */
typedef S80387FCC S803881A8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80388134_arg1 T_fn_80388134_arg1;
#define T_fn_80388134_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_80388134_arg1 { T_fn_80388134_arg1_MEMBERS };

s32 HyLightData_LoadChunk(S80387FCC *arg0, u8 *arg1) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
    void IzStdMemcpy();
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    void HyReportError(s32, s32);
    u8 *var_r31;
    u32 type;
    f32 a;
    f32 aa;
    f32 bb;
    f32 b;

    IzStdMemZero((M2C_UNK) arg0, 0x50);
    arg0->f50 = NULL;
    if (IzChunk_GetMagic((s32 *) arg1) == SWV_FOURCC(0x484C4954)) {
        var_r31 = IzChunk_GetData(arg1);
        if (IzChunk_GetMagic((s32 *) var_r31) == SWV_FOURCC(0x4B464C49)) {
            IzStdMemcpy(arg0, IzChunk_GetData(var_r31), 0x50);
            type = arg0->fC & 0xFF;
            if (type == 1) {
                arg0->f0 = -arg0->f0;
                arg0->f4 = -arg0->f4;
                arg0->f8 = -arg0->f8;
            } else if (type == 2 || type == 0x12) {
                a = arg0->f20;
                b = arg0->f24;
                aa = a * a;
                bb = b * b;
                arg0->f28 = aa;
                arg0->f20 = 1.0f / a;
                arg0->f24 = 1.0f / b;
                arg0->f2C = bb;
            }
            arg0->f50 = arg1;
            return 1;
        }
    }
    HyReportError(3, 0xC);
    return 0;
}

void fn_803880F0(void) {

}

void HyLightData_SetColor(S80387FCC *arg0, s32 arg1) {
    void IzStdMemcpy();
    IzStdMemcpy(arg0->f30, arg1, 0x10);
}

void HyLightData_SetColor2(S80387FCC *arg0, void *arg1) {
    void IzStdMemcpy();
    IzStdMemcpy(arg0->f40, arg1, 0x10);
}

void HyLightData_SetPosition(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 z;

    x = -arg1[0];
    y = -arg1[1];
    z = -arg1[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void HyLightData_SetDirection(S80388134 *arg0,const T_fn_80388134_arg1 *arg1) {
    arg0->f10 = arg1->f0;
    arg0->f14 = arg1->f4;
    arg0->f18 = arg1->f8;
}

#ifdef TARGET_PC
void * HyLightData_SetRange(S80387FCC *arg0, f32 farg0, f32 farg1) { /* PC: callers read r3 */
#else
void HyLightData_SetRange(S80387FCC *arg0, f32 farg0, f32 farg1) {
#endif
    f32 y2 = farg1 * farg1;
    f32 x2;
    f32 one = (1.0f);
    f32 ix;

    x2 = farg0 * farg0;
    ix = one / farg0;
    arg0->f2C = y2;
    arg0->f28 = x2;
    arg0->f20 = ix;
    farg1 = one / farg1;
    arg0->f24 = farg1;
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void HyLightData_SetRangeNear(S80387FCC *arg0, f32 farg0) {
    f32 one = (1.0f);

    arg0->f28 = farg0 * farg0;
    farg0 = one / farg0;
    arg0->f20 = farg0;
}

void HyLightData_SetRangeFar(S80387FCC *arg0, f32 farg0) {
    f32 one = (1.0f);

    arg0->f2C = farg0 * farg0;
    farg0 = one / farg0;
    arg0->f24 = farg0;
}

void HyLightData_SetType(S803881A8 *arg0, s32 arg1) {
    if (arg1 == 3 || arg1 == 6) {
        arg0->fC = (arg0->fC & 0xFFFFFF00) | 1;
        return;
    }
    if (arg1 == 4) {
        arg0->fC = (arg0->fC & 0xFFFFFF00) | 2;
        return;
    }
    if (arg1 == 7) {
        arg0->fC = (arg0->fC & 0xFFFFFF00) | 0x12;
        return;
    }
    arg0->fC &= 0xFFFFFF00;
}

void HyLightData_GetColor(s32 arg0, S80387FCC *arg1) {
    void IzStdMemcpy();
    IzStdMemcpy(arg0, arg1->f30, 0x10);
}

void HyLightData_GetColor2(void *arg0, S80387FCC *arg1) {
    void IzStdMemcpy();
    IzStdMemcpy(arg0, arg1->f40, 0x10);
}

void HyLightData_GetPosition(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 z;

    x = -arg1[0];
    y = -arg1[1];
    z = -arg1[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void HyLightData_GetDirection(S80387FCC *arg0,const S80388134 *arg1) {
    arg0->f0 = arg1->f10;
    arg0->f4 = arg1->f14;
    arg0->f8 = arg1->f18;
}

f32 HyLightData_GetRangeNear(S80387FCC *arg0) {
    return (1.0f) / arg0->f20;
}

f32 HyLightData_GetRangeFar(S80387FCC *arg0) {
    return (1.0f) / arg0->f24;
}

s32 IzChunk_GetMagic(s32 *arg0);

u8 * IzChunk_GetData(u8 *arg0);

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1);

void IzStdMemcpy(void);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];
