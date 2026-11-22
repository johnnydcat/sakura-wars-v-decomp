/* Functions from 0x8035F2E4 to 0x8035FB58, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8035F684.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* S8035F6C8: first parameter of fn_8035F6C8 */
#define S8035F6C8_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
typedef struct S8035F6C8 { S8035F6C8_MEMBERS } S8035F6C8;
/* S8035F70C: first parameter of fn_8035F70C */
#define S8035F70C_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x4]; \
    void *f40;
typedef struct S8035F70C { S8035F70C_MEMBERS } S8035F70C;

volatile u32 __IPCRegs[8] : 0xCD000000;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

s32 fn_8035DF6C(void);

s32 fn_8035DF74(void *arg0);

M2C_UNK fn_8035F2E4(Obj80438A40 *arg0, s32 arg1) {
    void fn_8036C5EC(s32, void *);
    s32 fn_8036C6AC(s32, s32);
    extern void *lbl_80438A40[8];
    extern s32 lbl_805709F0;
    s32 ctx;
    s32 ret;

    arg0->f0 = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80438A40);
    arg0->f34 = 0;
    arg0->f30 = 0;
    arg0->f38 = 0;
    arg0->f20 = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    arg0->f1C = 0;
    arg0->f28 = 0;
    ctx = lbl_805709F0;
    if (ctx == 0) {
        fn_8036A57C(3, 0x13);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return (s32) arg0;
    }
    arg0->f24 = ctx;
    fn_8036C5EC(ctx, arg0);
    if (arg1 != 0) {
        ret = fn_8036C6AC(ctx, arg1);
        arg0->f20 = ret;
        if (ret == 0) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        }
    }
    return (s32) arg0;
}

M2C_UNK fn_8035F3D4(Obj80438A40 *arg0, s32 arg1) {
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
        } else if (arg0->f20 != 0) {
            fn_8036C820(lbl_805709F0, arg0->f20);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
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

s32 fn_8035F4A8(Obj80438A40 *arg0) {
    s32 fn_8036C778(s32);
    s32 temp_r3;

    if ((s32) arg0->f20 != 0) {
        return 0;
    }
    temp_r3 = fn_8036C778(arg0->f24);
    arg0->f20 = temp_r3;
    return temp_r3 != 0;
}

void *fn_8035F4FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(Obj80438A40 *, s32);
    M2C_UNK fn_80373368(void *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    extern void *lbl_80438A20[8];
    
    f32 zero;

    fn_8035F2E4(arg0, arg1);
    zero = 0.0f;
    ((Obj80438A20 *)arg0)->f10 = ((u8 *)lbl_80438A20);
    ((Obj80438A20 *)arg0)->f0 = 0x4C444D48;
    ((Obj80438A20 *)arg0)->f7C = 0;
    ((Obj80438A20 *)arg0)->f88 = zero;
    ((Obj80438A20 *)arg0)->f80 = zero;
    ((Obj80438A20 *)arg0)->f8C = zero;
    ((Obj80438A20 *)arg0)->f84 = zero;
    fn_8037EEDC((u8 *) arg0 + 0x40, 0, 0x30);
    fn_8037EEDC((u8 *) arg0 + 0x3C, 0, 4);
    ((Obj80438A20 *)arg0)->f70 = 0;
    ((Obj80438A20 *)arg0)->f74 = 0;
    if (((Obj80438A20 *)arg0)->f4 & 0x40000000) {
        return arg0;
    }
    ((Obj80438A20 *)arg0)->f90 = 0;
    fn_80373368(arg0, arg1);
    return arg0;
}

void *fn_8035F5C0(void *arg0, s32 arg1) {
    extern void *lbl_80438A20[8];
    M2C_UNK fn_8038DA60(void *);
    M2C_UNK fn_803884F4(void *);
    M2C_UNK fn_8035F3D4(Obj80438A40 *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80438A20);
        if (((Obj80438A20 *)arg0)->f70 != 0) {
            fn_8038DA60((u8 *) arg0 + 0x40);
            ((Obj80438A20 *)arg0)->f70 = 0;
        }
        if (((Obj80438A20 *)arg0)->f74 != 0) {
            fn_803884F4((u8 *) arg0 + 0x3C);
            ((Obj80438A20 *)arg0)->f74 = 0;
        }
        ((Obj80438A20 *)arg0)->f7C = 0;
        ((Obj80438A20 *)arg0)->f88 = 0.0f;
        ((Obj80438A20 *)arg0)->f80 = 0.0f;
        ((Obj80438A20 *)arg0)->f8C = 0.0f;
        ((Obj80438A20 *)arg0)->f84 = 0.0f;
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

s32 fn_8035F684(S8035F684 *arg0) {
    M2C_UNK fn_80388BA4(s32);

    if ((s32) arg0->f38 != 1) {
        fn_8036A57C(3, 0x3F);
        return 0;
    }
    return fn_80388BA4((s32) arg0 + 0x40);
}

s32 fn_8035F6C8(S8035F6C8 *arg0) {
    M2C_UNK fn_80388BCC(s32);

    if ((s32) arg0->f38 != 1) {
        fn_8036A57C(3, 0x3F);
        return 0;
    }
    return fn_80388BCC((s32) arg0 + 0x40);
}

f32 fn_8035F70C(S8035F70C *arg0) {
    
    if ((s32) arg0->f38 != 1) {
        fn_8036A57C(3, 0x3F);
        return 0.0f;
    }
    return M2C_FIELD(arg0->f40, f32 *, 0x3C);
}

s32 fn_8035F750(Obj80438A20 *arg0) {
    if ((s32) arg0->f70 != 0) {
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
    M2C_UNK fn_8035F2E4(Obj80438A40 *, s32);
    s32 fn_8038DC78(void *, s32);
    s32 state = 0;

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80438A00);
    ((Obj80438A00 *)arg0)->f0 = 0x544F4D48;
    ((Obj80438A00 *)arg0)->f44 = state;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_8038DC78((u8 *) arg0 + 0x3C, ((Obj80438A00 *)arg0)->f20) != 0) {
        ((Obj80438A00 *)arg0)->f44 = 1;
    } else {
        fn_8036A57C(3, 0x40);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    ((Obj80438A00 *)arg0)->f38 = ((Obj80438A00 *)arg0)->f44;
    if (((Obj80438A00 *)arg0)->f38 == 0) {
        fn_8036A57C(3, 0x41);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    ((Obj80438A00 *)arg0)->f1C = state;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8035F9E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8038DE78(void *);
    M2C_UNK fn_8035F3D4(Obj80438A40 *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_80438A00[8];

    if (arg0 != NULL) {
        ((Obj80438A00 *)arg0)->f10 = ((u8 *)lbl_80438A00);
        if (((Obj80438A00 *)arg0)->f44 != 0) {
            fn_8038DE78((u8 *)arg0 + 0x3C);
            ((Obj80438A00 *)arg0)->f44 = 0;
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

f32 fn_8035FA74(Obj80438A00 *arg0) {
    
    f32 temp_f1;

    temp_f1 = 0.0f;
    if (arg0->f44 != 0) {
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

s32 fn_8035FB34(Obj80438A00 *arg0) {
    if ((s32) arg0->f44 != 0) {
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
