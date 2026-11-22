/* Functions from 0x802B1800 to 0x802B1990, a part of text_802B1800.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S802B18E0.h"
/* structs of this unit (struct conversion, hgen) */
/* S802B1800_f4: object pointed to by S802B1800.f4 (pointee struct, s52) */
#define S802B1800_f4_MEMBERS \
    void *f0; \
    void *f4;
typedef struct S802B1800_f4 { S802B1800_f4_MEMBERS } S802B1800_f4;
/* S802B1800: first parameter of fn_802B1800 */
#define S802B1800_MEMBERS \
    s32 f0; \
    struct S802B1800_f4 *f4;
typedef struct S802B1800 { S802B1800_MEMBERS } S802B1800;

void *fn_802B1800(S802B1800 *arg0, s32 arg1) {
    void fn_8000D810();
    S802B1800_f4 *var_r7;
    void *temp_r8;
    void *temp_r5;

    if (arg0 != NULL) {
        var_r7 = arg0->f4;
        while (var_r7 != (void *) ((u8 *) arg0 + 4)) {
            temp_r8 = var_r7->f0;
            temp_r5 = var_r7->f4;
            M2C_FIELD(temp_r8, void **, 4) = temp_r5;
            M2C_FIELD(temp_r5, void **, 0) = temp_r8;
            arg0->f0 = arg0->f0 - 1;
            var_r7->f0 = NULL;
            var_r7->f4 = NULL;
            var_r7 = temp_r8;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_802B1890(s32 *arg0, void **arg1) {
    void *temp_r4;
    void *temp_r5;
    void *var_r6;
    void *temp_r7;

    var_r6 = *arg1;
    temp_r5 = M2C_FIELD(var_r6, void **, 0);
    while (var_r6 != temp_r5) {
        temp_r7 = M2C_FIELD(var_r6, void **, 0);
        temp_r4 = M2C_FIELD(var_r6, void **, 4);
        M2C_FIELD(temp_r7, void **, 4) = temp_r4;
        M2C_FIELD(temp_r4, void **, 0) = temp_r7;
        *arg0 -= 1;
        M2C_FIELD(var_r6, void **, 0) = NULL;
        M2C_FIELD(var_r6, void **, 4) = NULL;
        var_r6 = temp_r7;
    }
    return temp_r5;
}

void fn_802B18E0(S802B18E0 *arg0) {
    S802B18E0_f4 *var_r6;
    void *temp_r7;
    void *temp_r4;

    var_r6 = arg0->f4;
    while (var_r6 != (void *) ((u8 *) arg0 + 4)) {
        temp_r7 = var_r6->f0;
        temp_r4 = var_r6->f4;
        M2C_FIELD(temp_r7, void **, 4) = temp_r4;
        M2C_FIELD(temp_r4, void **, 0) = temp_r7;
        arg0->f0 = arg0->f0 - 1;
        var_r6->f0 = NULL;
        var_r6->f4 = NULL;
        var_r6 = temp_r7;
    }
}

void *fn_802B1930(s32 *arg0, void *arg1, void *arg2) {
    void *temp_r4;
    void *temp_r6;

    temp_r4 = M2C_FIELD(arg1, void **, 0);
    temp_r6 = M2C_FIELD(temp_r4, void **, 4);
    M2C_FIELD(arg2, void **, 4) = temp_r6;
    M2C_FIELD(arg2, void **, 0) = temp_r4;
    M2C_FIELD(temp_r4, void **, 4) = arg2;
    M2C_FIELD(temp_r6, void **, 0) = arg2;
    *arg0 = *arg0 + 1;
    return arg2;
}

void *fn_802B1960(s32 *arg0, void *arg1) {
    void **temp_r5;
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg1, void **, 0);
    temp_r5 = M2C_FIELD(arg1, void ***, 4);
    M2C_FIELD(temp_r6, void ***, 4) = temp_r5;
    *temp_r5 = temp_r6;
    *arg0 -= 1;
    M2C_FIELD(arg1, void **, 0) = NULL;
    M2C_FIELD(arg1, void ***, 4) = NULL;
    return temp_r6;
}

