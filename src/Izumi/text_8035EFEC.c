/* Functions from 0x8035EFEC to 0x8035F2E4, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

M2C_UNK fn_8035F3D4(void *, s32);

void fn_8035F48C(s32);

s32 fn_8035DF6C(void);

s32 fn_8035DF74(void *arg0);

void *fn_8035EFEC(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8035F13C(void *);
    s32 fn_803A1608(void *, s32);
    extern void *lbl_804389E0[8];

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804389E0);
    fn_8035F13C(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803A1608((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4C);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8035F08C(void *arg0, s32 arg1) {
        M2C_UNK fn_8000D810(void *);
    extern void *lbl_804389E0[8];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804389E0);
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_803A1734((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035F108(void) {

}

void fn_8035F10C(void) {

}

void fn_8035F110(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x44) = farg0;
}

f32 fn_8035F118(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x44);
}

f32 fn_8035F120(void *arg0) {
    
    f32 temp_f1;

    temp_f1 = 0.0f;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 4);
    }
    return temp_f1;
}

void fn_8035F13C(void *arg0);
void fn_8035F13C(void *arg0) {
    M2C_UNK fn_803A15F8(void *);

    M2C_FIELD(arg0, s32 *, 0) = 0x544D4348;
    fn_803A15F8((u8 *) arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
}

void fn_8035F18C(void) {
    M2C_UNK fn_80383F74();
    fn_80383F74();
}

void fn_8035F190(void) {
    M2C_UNK fn_80383F80();
    fn_80383F80();
}

void fn_8035F194(void) {
    M2C_UNK fn_80383F8C();
    fn_80383F8C();
}

void fn_8035F198(void) {
    M2C_UNK fn_80383F9C();
    fn_80383F9C();
}

void fn_8035F19C(void) {
    M2C_UNK fn_80383FAC();
    fn_80383FAC();
}

void fn_8035F1A0(void) {
    M2C_UNK fn_80383FBC();
    fn_80383FBC();
}

void fn_8035F1A4(s32 arg0) {
    extern s32 lbl_80570AC4;
    lbl_80570AC4 = arg0;
}

void fn_8035F1AC(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803837CC(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_803837CC(arg0 + 0x40, arg2, arg3);
}

void fn_8035F214(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80383BFC(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_80383BFC(arg0 + 0x40, arg2, arg3);
}

void fn_8035F27C(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80382E3C(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_80382E3C(arg0 + 0x40, arg2, arg3);
}

M2C_UNK fn_8035F2E4(void *arg0, s32 arg1);

#pragma force_active on
void *lbl_804389E0[8] = {
    0, 0, &fn_8035F08C, &fn_8035F108,
    &fn_8035F10C, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};  /* 0x804389E0 size 0x20 */
