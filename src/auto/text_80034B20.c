/* Functions from 0x80034B20 to 0x80036588, a part of text_80034410.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803E5B20[16];

s32 fn_8038155C();

    M2C_UNK fn_8039E5C8();

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline int SwapGE_80035C10(u32 b, u32 a) {
    return ABDA_SWAP32(a) >= ABDA_SWAP32(b);
}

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

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022C44(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

u8 fn_800233DC(s32 arg0);

void fn_80024060(void *arg0, s32 arg1, s32 arg2);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

f32 fn_8035FA74(void *);

/* vtable setup for lbl_803E5A20 */

M2C_UNK fn_80034B20(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978();

 u32 u;
 f32 v;
 void *p;
 u32 x, y, count;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E5B20;
 p=M2C_FIELD(arg0,void**,0x2C);
 M2C_FIELD(arg0,f32*,0x40)=0.0f;
 M2C_FIELD(arg0,s32*,0x54)=0;
 M2C_FIELD(arg0,s32*,0x6C)=0;
 M2C_FIELD(arg0,s32*,0x58)=-1;
 M2C_FIELD(arg0,s32*,0x3C)=0;
 M2C_FIELD(arg0,s32*,0x30)=0;
 x=M2C_FIELD(p,u32*,4);
 M2C_FIELD(arg0,u32*,0x38)=ABDA_SWAP32(x);
 y=*M2C_FIELD(p,u32**,0x14);
 M2C_FIELD(arg0,f32*,0x5C)=0.0f;
 count=ABDA_SWAP32(y);
 M2C_FIELD(arg0,u32*,0x34)=count;
 v=M2C_FIELD(p,f32*,0x10);
 u=__lwbrx(&v,0);
 M2C_FIELD(arg0,f32*,0x60)=1.0f / (f32)*(f32*)&u;
 if(count!=0) return (M2C_UNK)arg0;
 M2C_FIELD(arg0,u32*,0)|=0x40000000;
 return (M2C_UNK)arg0;
}

void *fn_80034C00(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80035AAC(s32 *);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5B20;
        fn_80035AAC((s32 *) arg0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80034C6C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80034B20(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x74);
    if (ptr != NULL) {
        fn_80034B20(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034CCC(void) {
    return 0x1F4;
}

void fn_80034CD4(void *arg0) {
    void fn_80035C10(void *, s32);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x30);
    fn_80035C10(arg0, 1);
}

void fn_80034CF8(void *arg0, void *arg1, f32 farg0) {
    void fn_8003536C(void*);
    void fn_800353C0(void*);
    void fn_80035414(void*);
    void fn_80035500(void*,void*);
    void fn_800356D4(void*);
    void fn_8003595C(void*);
    void fn_80035C10(void *, s32);
    M2C_UNK fn_8036B39C(s32,f32);
    M2C_UNK fn_8036B3BC(s32);
    f32 fn_8039DF18(f32);
    f32 fn_80022D94(void*);

    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    u32 temp_r30;
    u32 temp_r29;
    u32 temp_r29_2;
    u32 temp_r30_2;
    u32 temp_r29_3;
    u32 temp_r30_3;
    u32 temp_r29_4;
    u32 temp_r30_4;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;
    void *temp_r5_4;
    void *temp_r5_5;

    if (!(M2C_FIELD(arg0, volatile s32 *, 0) & 0x40000000)) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C);
        switch (temp_r0) {
        case 0:
            temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 0x14);
            if ((abda_swap32s(temp_r5)) == 0) {
                fn_8003536C(arg0);
            } else {
                fn_800353C0(arg0);
            }
            break;
        case 4:
            fn_80035414(arg0);
            break;
        case 5:
            fn_80035500(arg0,arg1);
            break;
        case 7:
            fn_800356D4(arg0);
            break;
        case 6:
            fn_8003595C(arg0);
            break;
        }
        temp_r3 = M2C_FIELD(arg0, s32 *, 0);
        if (!(temp_r3 & 0x40000000)) {
            if (!(temp_r3 & 0x08000000)) {
                temp_f3 = (M2C_FIELD(arg0, f32 *, 0x4C) * farg0) + M2C_FIELD(arg0, f32 *, 0x40);
                M2C_FIELD(arg0, f32 *, 0x40) = temp_f3;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x50) != 0) {
                    if (!(temp_r3 & 8)) {
                        temp_f2 = M2C_FIELD(arg0, f32 *, 0x48);
                        if (temp_f3 >= temp_f2) {
                            temp_f1 = M2C_FIELD(arg0, f32 *, 0x64);
                            if (temp_f1 > 0.0f) {
                                M2C_FIELD(arg0, f32 *, 0x64) = (f32) (temp_f1 - farg0);
                                M2C_FIELD(arg0, f32 *, 0x40) = (f32) (temp_f2 - 1.0f);
                            } else {
                                temp_r5_2 = M2C_FIELD(arg0, void **, 0x2C);
                                temp_r4 = M2C_FIELD(temp_r5_2, u32 *, 0x18);
                                if (((abda_swap32s(temp_r4)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK, s32, s32), 0x74)) != NULL)) {
                                    temp_r29 = M2C_FIELD(temp_r5_2, u32 *, 0x20);
                                    temp_r30 = M2C_FIELD(temp_r5_2, u32 *, 0x1C);
                                    fn_80022D94(arg0);
                                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK, s32, s32), 0x74)(3, abda_swap32s(temp_r30), abda_swap32s(temp_r29));
                                }
                                M2C_FIELD(arg0, f32 *, 0x40) = (f32) (M2C_FIELD(arg0, f32 *, 0x40) - fn_8039DF18(M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x44)));
                                temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x50);
                                if (temp_r3_2 > 0) {
                                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_r3_2 - 1);
                                }
                                M2C_FIELD(arg0, f32 *, 0x64) = ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),f32*,0x20));
                            }
                        }
                    } else {
                        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x48);
                        if (temp_f3 <= temp_f2_2) {
                            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x64);
                            if (temp_f1_2 > 0.0f) {
                                M2C_FIELD(arg0, f32 *, 0x40) = temp_f2_2;
                                M2C_FIELD(arg0, f32 *, 0x64) = (f32) (temp_f1_2 - farg0);
                            } else {
                                temp_r5_3 = M2C_FIELD(arg0, void **, 0x2C);
                                temp_r4_2 = M2C_FIELD(temp_r5_3, u32 *, 0x18);
                                if (((abda_swap32s(temp_r4_2)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK, s32, s32), 0x74)) != NULL)) {
                                    temp_r30_2 = M2C_FIELD(temp_r5_3, u32 *, 0x20);
                                    temp_r29_2 = M2C_FIELD(temp_r5_3, u32 *, 0x1C);
                                    fn_80022D94(arg0);
                                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK, s32, s32), 0x74)(3, abda_swap32s(temp_r29_2), abda_swap32s(temp_r30_2));
                                }
                                M2C_FIELD(arg0, f32 *, 0x40) = (f32) (M2C_FIELD(arg0, f32 *, 0x40) + fn_8039DF18(M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x44)));
                                temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x50);
                                if (temp_r3_3 > 0) {
                                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_r3_3 - 1);
                                }
                                M2C_FIELD(arg0, f32 *, 0x64) = ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),f32*,0x20));
                            }
                        }
                    }
                } else if (!(temp_r3 & 8)) {
                    temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x48) - 1.0f;
                    if (temp_f3 > temp_f2_3) {
                        temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x68);
                        M2C_FIELD(arg0, f32 *, 0x40) = temp_f2_3;
                        if (temp_f1_3 > 0.0f) {
                            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (temp_f1_3 - farg0);
                        } else {
                            temp_r5_4 = M2C_FIELD(arg0, void **, 0x2C);
                            temp_r4_3 = M2C_FIELD(temp_r5_4, u32 *, 0);
                            if ((s32) (abda_swap32s(temp_r4_3)) != 2) {
                                temp_r4_4 = M2C_FIELD(temp_r5_4, u32 *, 0x18);
                                if (((abda_swap32s(temp_r4_4)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK, s32, s32), 0x74)) != NULL)) {
                                    temp_r30_3 = M2C_FIELD(temp_r5_4, u32 *, 0x20);
                                    temp_r29_3 = M2C_FIELD(temp_r5_4, u32 *, 0x1C);
                                    fn_80022D94(arg0);
                                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK, s32, s32), 0x74)(3, abda_swap32s(temp_r29_3), abda_swap32s(temp_r30_3));
                                }
                                fn_80035C10(arg0, 1);
                            }
                        }
                    }
                } else {
                    temp_f2_4 = M2C_FIELD(arg0, f32 *, 0x48);
                    if (temp_f3 < temp_f2_4) {
                        temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x68);
                        M2C_FIELD(arg0, f32 *, 0x40) = temp_f2_4;
                        if (temp_f1_4 > 0.0f) {
                            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (temp_f1_4 - farg0);
                        } else {
                            temp_r5_5 = M2C_FIELD(arg0, void **, 0x2C);
                            temp_r4_5 = M2C_FIELD(temp_r5_5, u32 *, 0);
                            if ((s32) (abda_swap32s(temp_r4_5)) != 2) {
                                temp_r4_6 = M2C_FIELD(temp_r5_5, u32 *, 0x18);
                                if (((abda_swap32s(temp_r4_6)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK, s32, s32), 0x74)) != NULL)) {
                                    temp_r30_4 = M2C_FIELD(temp_r5_5, u32 *, 0x20);
                                    temp_r29_4 = M2C_FIELD(temp_r5_5, u32 *, 0x1C);
                                    fn_80022D94(arg0);
                                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), M2C_UNK (**)(M2C_UNK, s32, s32), 0x74)(3, abda_swap32s(temp_r29_4), abda_swap32s(temp_r30_4));
                                }
                                fn_80035C10(arg0, 1);
                            }
                        }
                    }
                }
            }
            if (((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20) != 0) && (M2C_FIELD(arg0, s32 *, 0) & 2)) {
                fn_8036B39C(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x20),M2C_FIELD(arg0, f32 *, 0x5C));
                temp_f1_5 = (M2C_FIELD(arg0, f32 *, 0x60) * farg0) + M2C_FIELD(arg0, f32 *, 0x5C);
                M2C_FIELD(arg0, f32 *, 0x5C) = temp_f1_5;
                if (temp_f1_5 > 1.0f) {
                    fn_8036B3BC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20));
                    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFFFFFFFD);
                }
            }
        }
    }
}

void fn_80035230(s32 *arg0) {
    M2C_UNK fn_80022D84(void *);
    void fn_80035AAC(s32 *);
    u32 flags;

    flags = *arg0;
    if ((flags & 0x40000000) != 0 || (flags & 0x08000000) != 0) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        fn_80035AAC(arg0);
        *arg0 |= 0x08000000;
    }
}

void fn_80035290(void *arg0) {
    f32 fn_80022D94(void *);
    u8 fn_800233DC(s32);
    s32 fn_8039E1C8(s32);
    void *obj;
    void *other;
    u32 raw;
    s32 kind;
    s32 off;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
    kind = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (kind) {
    case 0: {
        s32 v;
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        v = fn_8038155C();
        M2C_FIELD(arg0, u32 *, 0x30) = fn_800233DC(v + off) % M2C_FIELD(arg0, u32 *, 0x34);
        break;
    }
    case 1: {
        s32 v;
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        v = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        M2C_FIELD(arg0, u32 *, 0x30) = fn_800233DC(v + off) % M2C_FIELD(arg0, u32 *, 0x34);
        break;
    }
    case 2:
        M2C_FIELD(arg0, s32 *, 0x30) = fn_8039E1C8(M2C_FIELD(arg0, s32 *, 0x34));
        break;
    }
}

void fn_8003536C(void *arg0);

void fn_8003536C(void *arg0) {
    M2C_UNK fn_8036AEF4(s32, u32);
    M2C_UNK fn_8036AF3C(s32, void *, f32);

    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), u32 *, 0x48) != M2C_FIELD(arg0, u32 *, 0x70)) {
        fn_8036AEF4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, u32 *, 0x70));
    }
    ((M2C_UNK (*)(s32, f32)) fn_8036AF3C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x40));
}

void fn_800353C0(void *arg0);

void fn_800353C0(void *arg0) {
    M2C_UNK fn_8036AF2C(s32, u32);
    M2C_UNK fn_8036AF68(s32, void *, f32);

    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), u32 *, 0x58) != M2C_FIELD(arg0, u32 *, 0x70)) {
        fn_8036AF2C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, u32 *, 0x70));
    }
    ((M2C_UNK (*)(s32, f32)) fn_8036AF68)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x40));
}

#pragma opt_common_subs off
void fn_80035414(void *arg0);

void fn_80035414(void *arg0) {
s32 fn_8036FD00(s32);
void *data;
u32 raw;
s32 value;
data = M2C_FIELD(arg0,void **,0x3C);
raw = M2C_FIELD(data,u32 *,0x14);
if ((s32)ABDA_SWAP32(raw) >= 0) value = ABDA_SWAP32(raw);
else {
u32 index = M2C_FIELD(data,u32 *,0);
void *table = M2C_FIELD(arg0,void **,0x54);
void *entry = M2C_FIELD(table,void ***,4)[ABDA_SWAP32(index)];
u32 item = M2C_FIELD(entry,u32 *,4);
value = ABDA_SWAP32(item);
}
M2C_FIELD(arg0,s32 *,0x58) = value;
fn_80024060(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x28),M2C_FIELD(arg0,s32 *,0x70),value);
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x28),f32 *,0x24) = M2C_FIELD(arg0,f32 *,0x40);
if(M2C_FIELD(arg0,s32 *,0x58) >= fn_8036FD00(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x28),s32 *,8))) M2C_FIELD(arg0,u32 *,0) |= 0x40000000;
}

void fn_80035500(void *arg0, void *arg1);

void fn_80035500(void *arg0, void *arg1) {
void *fn_8001FE80(void *,s32);
void *fn_8035E494(void *);
M2C_UNK fn_8035E834(s32, f32 *);
M2C_UNK fn_8035E888(s32, void *);
void fn_8035EB68(void *, void *);
void fn_8035EC28(void *, void *);
void fn_8035F110(void *, f32);
void fn_8038C79C(void *, f32, f32, f32);
M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
extern s32 lbl_805709A0;
void *obj;
u32 raw;
void *table;
u32 id;
void *allocated;
f32 b[4];
f32 a[4];
fn_8035F110(M2C_FIELD(arg0,void **,0x70),M2C_FIELD(arg0,f32 *,0x40));
obj=M2C_FIELD((void *)lbl_805709A0,void **,0x24);
fn_8038C79C((void *)lbl_805709A0,M2C_FIELD(obj,f32 *,0xC0),M2C_FIELD(obj,f32 *,0xC4),M2C_FIELD(obj,f32 *,0xC8));
if(!obj) {
raw=*M2C_FIELD(arg0,u32 **,0x3C);
table=M2C_FIELD(arg0,void **,0x54);
if(ABDA_SWAP32(M2C_FIELD(table,u32 *,0))>ABDA_SWAP32(raw)) {
id=*M2C_FIELD(table,u32 ***,4)[ABDA_SWAP32(raw)];
obj=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(id));
M2C_FIELD(arg0,void **,0x6C)=obj;
if(!obj) return;
M2C_FIELD((void *)lbl_805709A0,void **,0x24)=obj;
} else {
allocated=(void *)fn_8000D760(0xF8);
if(allocated) allocated=fn_8035E494(allocated);
M2C_FIELD(arg0,void **,0x6C)=allocated;
if(!allocated) return;
M2C_FIELD(arg0,u32 *,0)|=4;
}
obj=M2C_FIELD(arg0,void **,0x6C);
M2C_FIELD((void *)lbl_805709A0,void **,0x24)=obj;
}
if(ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x3C),u32 *,0x14))&1)
fn_8035EC28(obj,M2C_FIELD(arg0,void **,0x70));
else
fn_8035EB68(obj,M2C_FIELD(arg0,void **,0x70));
if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x3C),u32 *,0x14))<=1) {
fn_8039E5C8(a,arg1,(f32 *)((u8 *)obj+0xC0));
fn_8039E5C8(b,arg1,(f32 *)((u8 *)obj+0xD0));
fn_8035E834((s32)obj,a);
fn_8035E888((s32)obj,b);
}
}

void fn_800356D4(void *arg0) {
    s32 fn_8000D760(s32);
    void *fn_8001FE80(void *, s32);
    M2C_UNK fn_80362C34(void *);
    void *fn_803696A4(void *);
    M2C_UNK fn_80369A9C(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    M2C_UNK fn_8036A1C0(s32, f32);
    extern s32 lbl_805709A0;
    void *p;
    void *mgr;
    s32 result;
    s32 idx;
    void *elem;
    u32 raw;
    void *r3p;
    void *r8p;
    s32 allocated;

    fn_8036A1C0(M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x40));
    if (M2C_FIELD(arg0, s32 *, 0x58) < 0) {
        if ((s32) SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 0x14)) >= 0) {
            M2C_FIELD(arg0, s32 *, 0x58) = SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 0x14));
        } else {
            p = M2C_FIELD((void *) lbl_805709A0, void **, 0x180);
            for (idx = 0; idx < 8; idx++) {
                if (M2C_FIELD(p, s32 *, 0xC + idx * 4)) {
                    M2C_FIELD(arg0, s32 *, 0x58) = idx;
                    break;
                }
            }
        }
    }
    result = M2C_FIELD((u8 *) M2C_FIELD((void *) lbl_805709A0, void **, 0x180) + M2C_FIELD(arg0, s32 *, 0x58) * 4, s32 *, 0xC);
    if (result == 0) {
        r3p = M2C_FIELD(arg0, void **, 0x3C);
        r8p = M2C_FIELD(arg0, void **, 0x54);
        if (SwapU32_80048E44(M2C_FIELD(r8p, u32 *, 0)) > SwapU32_80048E44(M2C_FIELD(r3p, u32 *, 0))) {
            elem = M2C_FIELD((u8 *) M2C_FIELD(r8p, void **, 4) + SwapU32_80048E44(M2C_FIELD(r3p, u32 *, 0)) * 4, void **, 0);
            raw = M2C_FIELD(elem, u32 *, 0);
            result = (s32) fn_8001FE80(M2C_FIELD(arg0, void **, 8), SwapU32_80048E44(raw));
            M2C_FIELD(arg0, s32 *, 0x6C) = result;
            if (result == 0) {
                return;
            }
            mgr = (void *) lbl_805709A0;
            idx = M2C_FIELD(arg0, s32 *, 0x58);
            fn_80362C34(mgr);
            fn_80369EA0(M2C_FIELD(mgr, s32 *, 0x180), idx, result);
        } else {
            allocated = fn_8000D760(0x98);
            if (allocated) allocated = (s32)fn_803696A4((void*)allocated);
            M2C_FIELD(arg0,s32*,0x6C)=allocated;
            if (!allocated) return;
            M2C_FIELD(arg0,u32*,0)|=4;
        }
        mgr=(void*)lbl_805709A0;
        result=M2C_FIELD(arg0,s32*,0x6C);
        idx=M2C_FIELD(arg0,s32*,0x58);
        fn_80362C34(mgr);
        fn_80369EA0(M2C_FIELD(mgr,s32*,0x180),idx,result);
    }
    fn_80369A9C(result, M2C_FIELD(arg0, s32 *, 0x70));
}

void fn_8003595C(void *arg0);

void fn_8003595C(void *arg0) {
void *fn_8001FE80(void *,s32);
void *fn_8036E988(void *);
void fn_8036F290(void *,void *,u32);
extern s32 lbl_805709A0;
void *obj;
u32 raw;
void *table;
u32 id;
u32 entry;
u32 index;
void *allocated;
M2C_FIELD(M2C_FIELD(arg0,void **,0x70),f32 *,0x44)=M2C_FIELD(arg0,f32 *,0x40);
obj=M2C_FIELD((void *)lbl_805709A0,void **,0x28);
if(!obj) {
table=M2C_FIELD(arg0,void **,0x54);
raw=*M2C_FIELD(arg0,u32 **,0x3C);
if(M2C_FIELD(table,u32 *,0)>ABDA_SWAP32(raw)) {
id=*M2C_FIELD(table,u32 ***,4)[ABDA_SWAP32(raw)];
obj=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(id));
M2C_FIELD(arg0,void **,0x6C)=obj;
if(!obj) return;
M2C_FIELD((void *)lbl_805709A0,void **,0x28)=obj;
} else {
allocated=(void *)fn_8000D760(0x88);
if(allocated) allocated=fn_8036E988(allocated);
M2C_FIELD(arg0,void **,0x6C)=allocated;
if(!allocated) return;
M2C_FIELD(arg0,u32 *,0)|=4;
}
obj=M2C_FIELD(arg0,void **,0x6C);
M2C_FIELD((void *)lbl_805709A0,void **,0x28)=obj;
}
index=*M2C_FIELD(arg0,u32 **,0x3C);
entry=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x54),void ***,0xC)[ABDA_SWAP32(index)],u32 *,4);
fn_8036F290(obj,M2C_FIELD(arg0,void **,0x70),ABDA_SWAP32(entry));
}

#pragma cplusplus on
extern "C" void fn_80035AAC(void *arg0) {
    s32 fn_80362C34(void *);
    s32 fn_80369EA0(s32,s32,s32);
    extern s32 lbl_805709A0;
    void *manager;
    s32 type,index;
    type=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x2C);
    if(type==5) goto type5;
    if(type==7) goto type7;
    if(type==6) goto type6;
    goto done;
type5:
        if(M2C_FIELD(lbl_805709A0,void **,0x24)==M2C_FIELD(arg0,void **,0x6C))
            M2C_FIELD(lbl_805709A0,void **,0x24)=0;
        if(M2C_FIELD(arg0,u32 *,0)&4) ((Obj *)M2C_FIELD(arg0,void **,0x6C))->destroy();
        M2C_FIELD(arg0,void **,0x6C)=0;
    goto done;
type7:
        index=M2C_FIELD(arg0,s32 *,0x58);
        if(index>=0) {
            manager=(void *)lbl_805709A0;
            if(M2C_FIELD(M2C_FIELD(manager,u8 **,0x180)+index*4,void **,0xC)==M2C_FIELD(arg0,void **,0x6C)) {
                fn_80362C34(manager);
                fn_80369EA0(M2C_FIELD(manager,s32 *,0x180),index,0);
            }
        }
        if(M2C_FIELD(arg0,u32 *,0)&4) ((Obj *)M2C_FIELD(arg0,void **,0x6C))->destroy();
        M2C_FIELD(arg0,void **,0x6C)=0;
    goto done;
type6:
        if(M2C_FIELD(lbl_805709A0,void **,0x28)==M2C_FIELD(arg0,void **,0x6C))
            M2C_FIELD(lbl_805709A0,void **,0x28)=0;
        if(M2C_FIELD(arg0,u32 *,0)&4) ((Obj *)M2C_FIELD(arg0,void **,0x6C))->destroy();
        M2C_FIELD(arg0,void **,0x6C)=0;
done:
    M2C_FIELD(arg0,u32 *,0)&=~4;
#pragma cplusplus off
}

void fn_80035C10(void *arg0, s32 arg1);

void fn_80035C10(void *arg0, s32 arg1) {
    void fn_80035290(void *);
    void fn_8003649C(void *);
    void *fn_8001FE80(void *, s32);
    f32 fn_8035FA74(void *); f32 fn_8036F7A4(void *); f32 fn_8036FD98(void *);
    f32 fn_8035F120(void *); f32 fn_8036F618(void *);
    f32 fn_8039DF18(f32); f32 fn_80022DB8(void *,u32);
    f64 fn_80224580(f32,f32); f64 fn_802240F0(f64);
    
    f32 length, end, advance;
    f32 start;
    s32 cycles;
    void *bank, *data;
    u32 v;
#define U(o) M2C_FIELD(arg0,u32*,o)
#define F(o) M2C_FIELD(arg0,f32*,o)
#define P(o) M2C_FIELD(arg0,void**,o)
#define SW(p,o) SwapU32_80048E44(M2C_FIELD(p,u32*,o))
#define SWM(p,o) ABDA_SWAP32(M2C_FIELD(p,u32*,o))
#define SF(p,o) SwapF32p_8004747C(&M2C_FIELD(p,f32*,o))
#define CHK(n) SwapGE_80035C10(M2C_FIELD(bank,u32*,n), M2C_FIELD(data,u32*,0))
    if (arg1) {
        switch ((s32)SW(P(0x2C),0)) {
        case 0:
            if (M2C_FIELD(arg0,volatile u32*,0)&1) {
                if (U(0x30)==U(0x34)-1) {
                    if (M2C_FIELD(arg0,s32*,0x38)==0) { U(0)|=0x08000000; return; }
                    if (M2C_FIELD(arg0,s32*,0x38)>0) --M2C_FIELD(arg0,s32*,0x38);
                    U(0x30)=0;
                } else ++U(0x30);
            }
            break;
        case 2: if (!(U(0)&1)) fn_80035290(arg0); break;
        case 1: fn_80035290(arg0); break;
        }
    }
    P(0x3C)=M2C_FIELD(M2C_FIELD(M2C_FIELD(P(0x2C),void**,0x14),void***,4)[U(0x30)],void**,4);
    F(0x4C)=SF(P(0x3C),4);
    if(F(0x4C)>=0.0f) U(0)&=~8; else U(0)|=8;
    switch(M2C_FIELD(P(0x28),s32*,0x2C)) {
    case 0:
        if(SWM(P(0x3C),0x14)==0) {
        data=P(0x3C);bank=P(0x54);
        if(CHK(8)) { U(0)|=0x40000000;return; }
        P(0x70)=fn_8001FE80(P(8),SW(M2C_FIELD(bank,void***,12)[SW(data,0)],0));
        length=fn_8035FA74(P(0x70));
            fn_8003649C(arg0);
        } else {
        data=P(0x3C);bank=P(0x54);
        if(CHK(16)) { U(0)|=0x40000000;return; }
        P(0x70)=fn_8001FE80(P(8),SW(M2C_FIELD(bank,void***,20)[SW(data,0)],0));
        length=fn_8036F7A4(P(0x70));
        }
        break;
    case 4:
        data=P(0x3C);bank=P(0x54);
        if(CHK(0)) { U(0)|=0x40000000;return; }
        P(0x70)=fn_8001FE80(P(8),SW(M2C_FIELD(bank,void***,4)[SW(data,0)],0));
        length=fn_8036FD98(P(0x70));
        break;
    case 5:
        data=P(0x3C);bank=P(0x54);
        if(CHK(8)) { U(0)|=0x40000000;return; }
        P(0x70)=fn_8001FE80(P(8),SW(M2C_FIELD(bank,void***,12)[SW(data,0)],0));
        length=fn_8035F120(P(0x70));
        break;
    case 7:
        data=P(0x3C);bank=P(0x54);
        if(CHK(8)) { U(0)|=0x40000000;return; }
        P(0x70)=fn_8001FE80(P(8),SW(M2C_FIELD(bank,void***,12)[SW(data,0)],0));
        length=fn_8035F120(P(0x70));
        break;
    case 6:
        data=P(0x3C);bank=P(0x54);
        if(CHK(8)) { U(0)|=0x40000000;return; }
        P(0x70)=fn_8001FE80(P(8),SW(M2C_FIELD(bank,void***,12)[SW(data,0)],0));
        length=fn_8036F618(P(0x70));
        break;
    default: U(0)|=0x40000000;return;
    }
    if (!(U(0)&8)) {
        F(0x40)=SF(P(0x3C),8);
        if(F(0x40)<0.0f) F(0x40)=0.0f;
        data=P(0x3C);
        if(SW(data,0x28)) start=0.0f;else start=F(0x40);
        end=SF(data,0xC);
        F(0x48)=end;
        if(end<0.0f) { F(0x48)=length;end=length-1.0f; }
        else { end=end; }
    } else {
        F(0x40)=SF(P(0x3C),8);
        if(F(0x40)<0.0f) F(0x40)=length-1.0f;
        data=P(0x3C);
        if(SW(data,0x28)) start=length-1.0f;else start=F(0x40);
        F(0x48)=SF(data,0xC);
        if(F(0x48)<0.0f) F(0x48)=0.0f;
        end=F(0x48);
    }
    data=P(0x3C);
    v=M2C_FIELD(data,u32*,0x10);
    U(0x50)=SwapU32_80048E44(v);
    F(0x44)=start;
    F(0x64)=SF(data,0x20);
    F(0x68)=SF(data,0x24);
    length=fn_8039DF18(F(0x48)-F(0x44));
    advance=0.0f;
    if(SW(P(0x3C),0x18)) {
        advance=F(0x4C)*fn_80022DB8(arg0,SW(P(0x3C),0x18));
        F(0x40)+=(f32)fn_80224580(advance,length);
    }
    if(SW(P(0x3C),0x1C)) {
#define CYC fn_80381544(advance/length<0.0f ? -(f32)fn_802240F0(-(advance/length)) : (f32)fn_802240F0(advance/length))
        if(CYC>=0) cycles=CYC;else cycles=-CYC;
        if(cycles>M2C_FIELD(arg0,s32*,0x50)) { U(0x50)=0;F(0x40)=end; }
        else U(0x50)-=cycles;
#undef CYC
    }
#undef U
#undef F
#undef P
#undef SW
#undef SWM
#undef SF
#undef CHK
}

void fn_8003649C(void *arg0);

void fn_8003649C(void *arg0) {
    M2C_UNK fn_8036B3BC(s32);
    
    u32 raw;
    u32 swapped;

    if (M2C_FIELD(arg0, u32 *, 0) & 2) {
        fn_8036B3BC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20));
        M2C_FIELD(arg0, u32 *, 0) &= ~2;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    swapped = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (swapped != 0) {
        if (M2C_FIELD(arg0, volatile u32 *, 0) & 1) {
            M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
            M2C_FIELD(arg0, u32 *, 0) |= 2;
        }
    }
}

void fn_80036528(void *arg0, s32 arg1, s32 arg2) {
    void fn_80035C10(void *, s32);

    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x30) = arg2;
        fn_80035C10(arg0, 0);
        break;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x40) = *(f32 *) &arg2;
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x4C) = *(f32 *) &arg2;
        break;
    }
}

f32 fn_8003FB24(const f32 *arg0);

#define DEF(o) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + (o))

#define F(o) fn_8003FB24((const f32 *) DEF(o))

#undef DEF

#undef F

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup fE6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5AA0-0x803E5B60 */

void *lbl_803E5B20[16] = {
    0, 0, &fn_80034C00, &fn_80034CD4,
    &fn_80034CF8, &fn_80022C44, &fn_80035230, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80036528, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7B28-0x803B7B38 */

