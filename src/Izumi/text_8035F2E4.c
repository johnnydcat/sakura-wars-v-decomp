/* Functions from 0x8035F2E4 to 0x8035FB58, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

s32 fn_8035DF6C(void);

s32 fn_8035DF74(void *arg0);

M2C_UNK fn_8035F2E4(void *arg0, s32 arg1) {
    void fn_8036C5EC(s32, void *);
    s32 fn_8036C6AC(s32, s32);
    extern void *lbl_80438A40[8];
    extern s32 lbl_805709F0;
    s32 ctx;
    s32 ret;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80438A40);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    ctx = lbl_805709F0;
    if (ctx == 0) {
        fn_8036A57C(3, 0x13);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = ctx;
    fn_8036C5EC(ctx, arg0);
    if (arg1 != 0) {
        ret = fn_8036C6AC(ctx, arg1);
        M2C_FIELD(arg0, s32 *, 0x20) = ret;
        if (ret == 0) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        }
    }
    return (s32) arg0;
}

#pragma auto_inline off

M2C_UNK fn_8035F3D4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8036C820(s32, s32);
    extern void *lbl_80438A40[8];
    extern u8 lbl_803DF4E0[];
    extern s32 lbl_805709F0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80438A40);
        if (lbl_805709F0 == 0) {
            fn_8036A57C(3, 0x13);
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        } else if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8036C820(lbl_805709F0, M2C_FIELD(arg0, s32 *, 0x20));
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8035F48C(s32 arg0) {
    M2C_UNK fn_8036C640(s32, s32);
    extern s32 lbl_805709F0;

    if (lbl_805709F0 != 0) {
        fn_8036C640(lbl_805709F0, arg0);
    }
}

s32 fn_8035F4A8(void *arg0) {
    s32 fn_8036C778(s32);
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return 0;
    }
    temp_r3 = fn_8036C778(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r3;
    return temp_r3 != 0;
}

void *fn_8035F4FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_80373368(void *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    extern void *lbl_80438A20[8];
    
    f32 zero;

    fn_8035F2E4(arg0, arg1);
    zero = 0.0f;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80438A20);
    M2C_FIELD(arg0, s32 *, 0) = 0x4C444D48;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0x88) = zero;
    M2C_FIELD(arg0, f32 *, 0x80) = zero;
    M2C_FIELD(arg0, f32 *, 0x8C) = zero;
    M2C_FIELD(arg0, f32 *, 0x84) = zero;
    fn_8037EEDC((u8 *) arg0 + 0x40, 0, 0x30);
    fn_8037EEDC((u8 *) arg0 + 0x3C, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    fn_80373368(arg0, arg1);
    return arg0;
}

void *fn_8035F5C0(void *arg0, s32 arg1) {
    extern void *lbl_80438A20[8];
    M2C_UNK fn_8038DA60(void *);
    M2C_UNK fn_803884F4(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80438A20);
        if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
            fn_8038DA60((u8 *) arg0 + 0x40);
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
            fn_803884F4((u8 *) arg0 + 0x3C);
            M2C_FIELD(arg0, s32 *, 0x74) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, f32 *, 0x88) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x8C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035F67C(void) {

}

void fn_8035F680(void) {

}

s32 fn_8035F684(void *arg0) {
    M2C_UNK fn_80388BA4(s32);

    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return 0;
    }
    return fn_80388BA4((s32) arg0 + 0x40);
}

s32 fn_8035F6C8(void *arg0) {
    M2C_UNK fn_80388BCC(s32);

    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return 0;
    }
    return fn_80388BCC((s32) arg0 + 0x40);
}

f32 fn_8035F70C(void *arg0) {
    
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return 0.0f;
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x3C);
}

s32 fn_8035F750(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        return *M2C_FIELD(arg0, s32 **, 0x40) & 0xF;
    }
    return 0;
}

void *fn_8035F774(void **arg0) {
 s32 fn_8038DA18(void*,s32);
 s32 fn_803884E8(void*,s32);
 s32 fn_8038DA64(void*);
 u8 *obj=arg0[0];
 switch(*(u32*)arg0[1]) {
 case 0x484D444C:
 if(fn_8038DA18(obj+0x40,M2C_FIELD(obj,s32*,0x20))) {
 M2C_FIELD(obj,s32*,0x70)=1;
 switch(fn_8038DA64(obj+0x40)) {
 case 1:M2C_FIELD(obj,s32*,0x38)=1; M2C_FIELD(obj,s32*,0x78)=1;break;
 case 2:M2C_FIELD(obj,s32*,0x38)=1; M2C_FIELD(obj,s32*,0x78)=2;break;
 case 4:M2C_FIELD(obj,s32*,0x38)=1; M2C_FIELD(obj,s32*,0x78)=3;break;
 case 3:M2C_FIELD(obj,s32*,0x38)=1; M2C_FIELD(obj,s32*,0x78)=4;break;
 }
 M2C_FIELD(obj,s32*,0x7c)=M2C_FIELD(M2C_FIELD(obj,void**,0x40),s16*,4);
 }else {fn_8036A57C(3,0x3e);return 0;}
 break;
 case 0x48425350:
 if(fn_803884E8(obj+0x3c,M2C_FIELD(obj,s32*,0x20))) {
 M2C_FIELD(obj,s32*,0x74)=1;
 M2C_FIELD(obj,s32*,0x38)=1;
 M2C_FIELD(obj,s32*,0x78)=1;
 M2C_FIELD(obj,s32*,0x7c)=M2C_FIELD(M2C_FIELD(obj,void**,0x3c),s16*,4);
 }else {fn_8036A57C(3,0x6d);return 0;}
 break;
 default:fn_8036A57C(3,0x3e);return 0;
 }
 if(!M2C_FIELD(obj,s32*,0x38)) {fn_8036A57C(3,0x3f);return 0;}
 M2C_FIELD(obj,s32*,0x1c)=1;
 M2C_FIELD(obj,u32*,4)|=0x20000000;
 return obj;
}

void *fn_8035F900(void *arg0, s32 arg1) {
    extern void *lbl_80438A00[8];
    M2C_UNK fn_8035F2E4(void *, s32);
    s32 fn_8038DC78(void *, s32);
    s32 state = 0;

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80438A00);
    M2C_FIELD(arg0, s32 *, 0) = 0x544F4D48;
    M2C_FIELD(arg0, s32 *, 0x44) = state;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_8038DC78((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
    } else {
        fn_8036A57C(3, 0x40);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x44);
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        fn_8036A57C(3, 0x41);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = state;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8035F9E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8038DE78(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_80438A00[8];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80438A00);
        if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
            fn_8038DE78((u8 *)arg0 + 0x3C);
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035FA6C(void) {

}

void fn_8035FA70(void) {

}

f32 fn_8035FA74(void *arg0) {
    
    f32 temp_f1;

    temp_f1 = 0.0f;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 8);
    }
    return temp_f1;
}

s32 fn_8035FA90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef struct {
        u8 pad0[0x3C];
        void *unk3C;
        u8 pad40[4];
        s32 unk44;
    } Self;
    s32 fn_8038DFD4(u8 *, s32, void **);
    M2C_UNK fn_8038EA7C(s32, u8 *, u16);
    Self *self = arg0;
    u8 sp8[0x38];
    s32 ret;

    ret = 0;
    if (self->unk44 != 0) {
        if (fn_8038DFD4(sp8, arg2 + 0x40, &self->unk3C) != 0) {
            fn_8038EA7C(arg1, sp8, M2C_FIELD(self->unk3C, u16 **, 0x10)[arg3]);
            ret = 1;
        } else {
            fn_8036A57C(3, 0x4A);
        }
    }
    return ret;
}

s32 fn_8035FB34(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        return *M2C_FIELD(arg0, s32 **, 0x3C) & 0xF;
    }
    return 0;
}

M2C_UNK fn_8037EEDC(void *, s32, s32);

#pragma force_active on
void *lbl_80438A00[8] = {
    0, 0, &fn_8035F9E8, &fn_8035FA6C,
    &fn_8035FA70, &fn_8035F48C, &fn_8035DF74, &fn_8035FB34
};  /* 0x80438A00 size 0x20 */
void *lbl_80438A20[8] = {
    0, 0, &fn_8035F5C0, &fn_8035F67C,
    &fn_8035F680, &fn_8035F48C, &fn_8035DF74, &fn_8035F750
};  /* 0x80438A20 size 0x20 */
void *lbl_80438A40[8] = {
    0, 0, &fn_8035F3D4, 0,
    0, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};  /* 0x80438A40 size 0x20 */
