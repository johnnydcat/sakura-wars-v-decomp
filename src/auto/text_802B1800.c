/* Functions from 0x802B1800 to 0x802B1990, a part of text_802B1800.c cut where an original source file begins (its data is first in its sections). */
/* Functions from 0x802B1800 to 0x802B2308, split off text_802B02DC.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* nw4r::math::FSelect, as in the ogws decomp's math_arithmetic.h (CC0): fsel as inline asm, no rounding after it */

/* nw4r::ut::TagProcessorBase<T>::CalcRect (as in the ss decomp, CC0): writer = TextWriterBase<T>, ctx = PrintContext<T> */

 /* TextWriterBase<char>::GetLineHeight */
 /* TextWriterBase<wchar_t>::GetLineHeight */

#include "adpcm_state.h"

void *fn_802B1800(void *arg0, s32 arg1) {
    void fn_8000D810();
    void *var_r7;
    void *temp_r8;
    void *temp_r5;

    if (arg0 != NULL) {
        var_r7 = M2C_FIELD(arg0, void **, 4);
        while (var_r7 != (void *) ((u8 *) arg0 + 4)) {
            temp_r8 = M2C_FIELD(var_r7, void **, 0);
            temp_r5 = M2C_FIELD(var_r7, void **, 4);
            M2C_FIELD(temp_r8, void **, 4) = temp_r5;
            M2C_FIELD(temp_r5, void **, 0) = temp_r8;
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) - 1;
            M2C_FIELD(var_r7, void **, 0) = NULL;
            M2C_FIELD(var_r7, void **, 4) = NULL;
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

void fn_802B18E0(void *arg0) {
    void *var_r6;
    void *temp_r7;
    void *temp_r4;

    var_r6 = M2C_FIELD(arg0, void **, 4);
    while (var_r6 != (void *) ((u8 *) arg0 + 4)) {
        temp_r7 = M2C_FIELD(var_r6, void **, 0);
        temp_r4 = M2C_FIELD(var_r6, void **, 4);
        M2C_FIELD(temp_r7, void **, 4) = temp_r4;
        M2C_FIELD(temp_r4, void **, 0) = temp_r7;
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) - 1;
        M2C_FIELD(var_r6, void **, 0) = NULL;
        M2C_FIELD(var_r6, void **, 4) = NULL;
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

/* TagProcessorBase<T>::ProcessLinefeed/ProcessTab: inlined everywhere but kept by the game's linker */

/* TagProcessorBase<T>::ProcessLinefeed/ProcessTab: inlined everywhere but kept by the game's linker */

