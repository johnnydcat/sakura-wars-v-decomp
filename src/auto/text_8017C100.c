/* Functions from 0x8017C100 to 0x8017EA44, found by decomp-toolkit. */
#include "common.h"
extern const f64 lbl_805732D0;
static inline f32 VariantSignedFloat8017(s32 value) {
 union { f64 d; u32 words[2]; } bits;
 bits.words[0]=0x43300000; bits.words[1]=(u32)value^0x80000000;
 return (f32)(bits.d-lbl_805732D0);
}
static inline s32 AnyPendingSlots8017E0D8(void **slots) {
 s32 i;
 for(i=0;i<4;i++) {if(slots[i] && M2C_FIELD(slots[i],u32*,0x3C)==1 && M2C_FIELD(slots[i],s32*,0x40)==0)return 1;}
 return 0;
}
static inline s32 AnyPending8017E0D8(void) {
 extern void *lbl_8044AE00[4]; void *p; s32 i; void **slots=lbl_8044AE00;
 for(i=0;i<4;i++) {p=slots[i];if(p && M2C_FIELD(p,u32*,0x3C)==1 && M2C_FIELD(p,s32*,0x40)==0)return 1;}
 return 0;
}

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
static inline s32 VariantInt(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32) v->value.f;
    return 0;
}

#pragma cplusplus on
extern "C" void fn_8017E66C(void *);
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_801C1D1C(void *,s32,void *);
extern "C" void fn_8019C7D0(void *,s32,s32);
extern "C" void fn_800A6BDC(s32,s32,Variant *);
struct VSlotObj {
    virtual void v08();
    virtual void v0C(s32);
};
struct VDtorObj {
    u8 pad[0x10];
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void destroy();
};
#pragma cplusplus reset

typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;
typedef struct {
    void *vt;
    u8 pad[0x2BC];
    void *subVt;
    u8 pad2[0x1C];
    void *child;
} Obj_8017E8B0;

void fn_8017C100(s32 arg0) {
    M2C_UNK fn_8017BDE4(s32);
    fn_8017BDE4(arg0 - 4);
}

void fn_8017C108(s32 arg0) {
    M2C_UNK fn_8017BCF0(s32);
    fn_8017BCF0(arg0 - 0x2C0);
}

void *fn_8017C110(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    extern M2C_UNK lbl_80404750[12];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2E4);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        M2C_FIELD(temp_r3, void **, 0) = lbl_80404750;
        M2C_FIELD(temp_r3, void **, 0x2C0) = (char *) lbl_80404750 + 0x1C;
    }
    return temp_r3;
}

void fn_8017C1C4(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_800160A8(s32);
    M2C_UNK fn_8001595C(void);
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0) += 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_800160A8(value);
    fn_8001595C();
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017C2BC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017C350(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8017C3E4(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000ED4C(const char *, ...);
    s32 fn_800D987C(void);
    M2C_UNK fn_8019ADDC(void);
    M2C_UNK fn_801C4808(s32);
    extern const char lbl_803C1AC0[];
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) != 0) {
        fn_8000ED4C(lbl_803C1AC0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        if (value != 1) {
            goto skip;
        }
    }
    if (fn_800D987C() == 0) {
        fn_8000ED4C(lbl_803C1AC0 + 0x28, lbl_803C1AC0 + 0x3A, 0x19F);
        *(s32 *) 0 = -1;
    }
    fn_8019ADDC();
skip:
    ((VSlotObj *) ((s8 *) arg0 + 0x2C0))->v0C(0);
    if (lbl_8056FF88 != 0) {
        param = M2C_FIELD(lbl_8056FF88, s32 *, 0x88);
    } else {
        param = 0;
    }
    fn_801C4808(param);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8017C554(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000ED4C(const char *, ...);
    extern const char lbl_803C1AC0[];
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) == 0) {
        fn_8000ED4C(lbl_803C1AC0 + 0x55);
    }
    ((VSlotObj *)((s8 *)arg0 + 0x2C0))->v0C(1);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

extern "C" void fn_8017C630(void *arg0) {
    M2C_UNK fn_8019AD9C(s32, s32);
    M2C_UNK fn_801849BC(void *, void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF88;
    extern char lbl_8056ED60[8];
    extern void *lbl_8056FC10;
    Variant v;
    void *param, *name, *obj;
    s32 count;

    if (!(M2C_FIELD(arg0, s32 *, 0x2D4) & 1)) {
        if (VariantInt((Variant *) ((u8 *) arg0 + 0x14)) >= 0) {
            fn_8019AD9C(VariantInt((Variant *) ((u8 *) arg0 + 0x14)), 1);
        }
        param = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL;
        if (M2C_FIELD(arg0, s32 *, 0x38) != 2) {
            name = lbl_8056ED60;
        } else {
            name = M2C_FIELD(arg0, void **, 0x2C);
            if (name) name = (u8 *) name + 0xC;
            else name = lbl_8056FC10;
        }
        fn_801849BC(param, name);
        M2C_FIELD(arg0, s32 *, 0x2D4) |= 1;
        return;
    }
    param = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL;
    if (M2C_FIELD(param, s32 *, 0x64) == 0) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8017C7CC(void *arg0) {
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void fn_8000ED4C(const char *, ...);
extern const char lbl_803C1AC0[];
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count;
if(M2C_FIELD(lbl_8056FFBC,s32 *,4)!=0) {
fn_8000ED4C(lbl_803C1AC0+0x79);
b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
fn_8009AE54((s32)arg0 + 0x29C, &b);
if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
M2C_FIELD(lbl_8056FFBC,s32 *,4)=1;
((VSlotObj *)((s8 *)arg0+0x2C0))->v0C(2);
a.obj = NULL; a.value.i = 1; a.type = 0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
fn_8009AE54((s32)arg0 + 0x29C, &a);
if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8017C928(void *arg0) {
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void fn_8000ED4C(const char *, ...);
extern const char lbl_803C1AC0[];
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count;
if(M2C_FIELD(lbl_8056FFBC,s32 *,4)==0) {
fn_8000ED4C(lbl_803C1AC0+0xA9);
b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
fn_8009AE54((s32)arg0 + 0x29C, &b);
if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
M2C_FIELD(lbl_8056FFBC,s32 *,4)=0;
((VSlotObj *)((s8 *)arg0+0x2C0))->v0C(3);
a.obj = NULL; a.value.i = 1; a.type = 0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
fn_8009AE54((s32)arg0 + 0x29C, &a);
if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}
#pragma cplusplus reset

#pragma cplusplus reset
void fn_8017CA90(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = M2C_FIELD(lbl_8056FFBC, s32 *, 4);
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017CB34(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    u8 fn_8019AD50(s32);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = fn_8019AD50(value);
    v.type = 0;
    obj = v.obj;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017CC28(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019AD9C(s32, s32);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8019AD9C(value, 1);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017CD04(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 flag;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    flag = (M2C_FIELD(lbl_8056FFBC, s32 *, 0x18) & (1 << value)) != 0;
    v.obj = NULL;
    v.value.i = flag;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017CDEC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019CDD4(s32, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 value;
    s32 type;

    if (!(M2C_FIELD(arg0, s32 *, 0x2D4) & 1)) {
        type = M2C_FIELD(arg0, s32 *, 0x24);
        if (type == 0) value = M2C_FIELD(arg0, s32 *, 0x14);
        else if (type == 1) value = (s32)M2C_FIELD(arg0, f32 *, 0x14);
        else value = 0;
        if (M2C_FIELD(lbl_8056FF68, s32 *, 4) == value) {
            b.obj = NULL; b.value.i = 1; b.type = 0;
            if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
            b.obj = NULL;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &b);
            if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        } else {
            if (type == 0) value = M2C_FIELD(arg0, s32 *, 0x14);
            else if (type == 1) value = (s32)M2C_FIELD(arg0, f32 *, 0x14);
            else value = 0;
            fn_8019CDD4(lbl_8056FF88, value);
            M2C_FIELD(arg0, s32 *, 0x2D4) |= 1;
        }
    } else if (M2C_FIELD(lbl_8056FF88, s32 *, 4) & 0x20000000) {
        a.obj = NULL; a.value.i = 1; a.type = 0;
        if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
        a.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &a);
        if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
    }
}

void fn_8017CFB0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019C804(s32, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF88;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 result;

    if (!(M2C_FIELD(arg0, s32 *, 0x2D4) & 1)) {
        result = fn_8019C804(lbl_8056FF88,
                        VariantInt((Variant *) ((u8 *) arg0 + 0x14)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x28)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x3C)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x50)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x64)),
                        VariantInt((Variant *) ((u8 *) arg0 + 0x78)), 0);
        M2C_FIELD(arg0, s32 *, 0x2D4) |= 1;
        if (result == 0) {
            b.obj = NULL; b.value.i = 1; b.type = 0;
            if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
            b.obj = NULL;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &b);
            if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        }
    } else if (M2C_FIELD(lbl_8056FF88, s32 *, 4) & 0x20000000) {
        a.obj = NULL; a.value.i = 1; a.type = 0;
        if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
        a.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &a);
        if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
    }
}

void fn_8017D240(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019C804(s32, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8019C804(lbl_8056FF88, -1, -1, -1, -1, -1, value, 0);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D334(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019C804(s32, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8019C804(lbl_8056FF88, -1, -1, -1, value, -1, -1, 0);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D428(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D4C0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = M2C_FIELD(lbl_8056FF68, s32 *, 0x14);
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D564(void *arg0) {
    M2C_UNK fn_8019CE94(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FFC8;
    extern f32 lbl_805732C8;
    Variant v;
    void *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(M2C_FIELD(arg0, u32 *, 0x2D4) & 1)) {
        kind = M2C_FIELD(arg0, s32 *, 0x24);
        if (kind == 0) {
            var_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (kind == 1) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_f0 = lbl_805732C8;
        }
        M2C_FIELD(arg0, f32 *, 0x2DC) = var_f0;
        var_f1 = lbl_805732C8;
        fn_8019CE94(lbl_8056FF88, var_f1, M2C_FIELD(arg0, f32 *, 0x2DC));
        M2C_FIELD(arg0, u32 *, 0x2D4) |= 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x2DC) <= lbl_805732C8) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f1 = lbl_805732C8;
        } else {
            var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x2DC) = M2C_FIELD(arg0, f32 *, 0x2DC) - var_f1;
    }
}

void fn_8017D6BC(void *arg0) {
    M2C_UNK fn_8019CE94(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FFC8;
    extern f32 lbl_805732D8;
    extern f32 lbl_805732C8;
    Variant v;
    void *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(M2C_FIELD(arg0, u32 *, 0x2D4) & 1)) {
        kind = M2C_FIELD(arg0, s32 *, 0x24);
        if (kind == 0) {
            var_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (kind == 1) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_f0 = lbl_805732C8;
        }
        M2C_FIELD(arg0, f32 *, 0x2DC) = var_f0;
        var_f1 = lbl_805732D8;
        fn_8019CE94(lbl_8056FF88, var_f1, M2C_FIELD(arg0, f32 *, 0x2DC));
        M2C_FIELD(arg0, u32 *, 0x2D4) |= 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x2DC) <= lbl_805732C8) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f1 = lbl_805732C8;
        } else {
            var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x2DC) = M2C_FIELD(arg0, f32 *, 0x2DC) - var_f1;
    }
}

void fn_8017D814(void *arg0) {
    M2C_UNK fn_8019CE94(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FFC8;
    extern f32 lbl_805732C8;
    Variant v;
    void *obj;
    s32 count;
    s32 kind;
    f32 var_f0;
    f32 var_f1;

    if (!(M2C_FIELD(arg0, u32 *, 0x2D4) & 1)) {
        kind = M2C_FIELD(arg0, s32 *, 0x24);
        if (kind == 0) {
            var_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (kind == 1) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            var_f0 = lbl_805732C8;
        }
        M2C_FIELD(arg0, f32 *, 0x2DC) = var_f0;
        M2C_FIELD(arg0, u32 *, 0x2D4) |= 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x2DC) <= lbl_805732C8) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f1 = lbl_805732C8;
        } else {
            var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x2DC) = M2C_FIELD(arg0, f32 *, 0x2DC) - var_f1;
    }
}

void fn_8017D954(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8036C3AC(void);
    M2C_UNK fn_80373900(void);
    Variant v;
    void *obj;
    s32 count;

    fn_8036C3AC();
    fn_80373900();
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017D9FC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017DAA0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0xC) = value;
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017DB80(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = ((s32 *) lbl_8056FF68)[value];
    v.type = 0;
    obj = v.obj;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017DC74(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern s32 lbl_8056FF6C;
extern void *lbl_8056FF68;
Variant v;
void *obj;
s32 count;
s32 index;
s32 value;
if(M2C_FIELD(arg0,s32 *,0x24)==0) index=M2C_FIELD(arg0,s32 *,0x14);
else if(M2C_FIELD(arg0,s32 *,0x24)==1) index=(s32)M2C_FIELD(arg0,f32 *,0x14);
else index=0;
if(M2C_FIELD(arg0,s32 *,0x38)==0) value=M2C_FIELD(arg0,s32 *,0x28);
else if(M2C_FIELD(arg0,s32 *,0x38)==1) value=(s32)M2C_FIELD(arg0,f32 *,0x28);
else value=0;
if(lbl_8056FF6C==0) ((s32 *)lbl_8056FF68)[index]=value;
v.obj=NULL;
v.value.i=1;
v.type=0;
if(v.obj!=NULL) {
if(--M2C_FIELD(v.obj,s32 *,8)==0) fn_8037D0E8(0,0);
}
v.obj=NULL;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_8017DD8C(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_8019FC44(u32,s32,f32);
extern f32 lbl_805732C8;
Variant v; void *obj; s32 count;
s32 a,b,c,d,e; u32 color; f32 amount;
a=VariantInt((Variant*)((u8*)arg0+0x28));
b=VariantInt((Variant*)((u8*)arg0+0x3C));
c=VariantInt((Variant*)((u8*)arg0+0x64));
d=VariantInt((Variant*)((u8*)arg0+0x50));
color=(a&255)|((b&255)<<8)|(((u32)c<<24)|((d&255)<<16));
e=1;
if(M2C_FIELD(arg0,s32*,0x10)>5) e=VariantInt((Variant*)((u8*)arg0+0x78));
if(M2C_FIELD(arg0,s32*,0x24)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) amount=M2C_FIELD(arg0,f32*,0x14);
else amount=lbl_805732C8;
fn_8019FC44(color,e,amount);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--M2C_FIELD(v.obj,s32*,8)==0)fn_8037D0E8(0,0);
}
v.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void fn_8017DFA0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = M2C_FIELD(lbl_8056FF68, s32 *, 8);
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017E044(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8017E0D8(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void *fn_800C83A8(void*,void*,s32,s32,s32);
void fn_800C9F20(void*,s32,s32); s32 fn_800C9FA4(void*); void fn_800C9F70(void*);
void fn_80011F34(s32,f32,f32); void fn_80011E6C(s32); void fn_80011F40(f32);
s32 fn_800D98EC(); void fn_8000ED4C(const char*,...);
s32 fn_800160C8(); M2C_UNK fn_800160A8(s32); M2C_UNK fn_8001595C(); void *fn_800A6B60();
extern void *lbl_8044AE00[4], *lbl_8056FFC8,*lbl_8056FFBC; extern s32 lbl_8056F520;
extern f32 lbl_805732C8,lbl_805732D8,lbl_805732DC; extern const char lbl_803C1AC0[];
void **slots; Variant b,a;void *p,*obj; s32 count,busy; f32 dt;
switch(M2C_FIELD(arg0,s32*,0x2D8)){
case 0:
busy=AnyPendingSlots8017E0D8(lbl_8044AE00);
if(busy)break;
p=fn_8001787C(200);if(p)p=fn_800C83A8(p,M2C_FIELD(lbl_8056FFC8,void**,0x5C),0,0,0);
M2C_FIELD(arg0,void**,0x2E0)=p;if(!p)break;
((VSlotObj*)((u8*)arg0+0x2C0))->v0C(0x55);
lbl_8056F520=0;M2C_FIELD(arg0,s32*,0x2D8)++;
case 1:
p=M2C_FIELD(arg0,void**,0x2E0);
if(!(M2C_FIELD(p,u32*,4)&0x20000000))break;
fn_800C9F20(p,5,-1);M2C_FIELD(arg0,s32*,0x2D8)++;
case 2:
if(fn_800C9FA4(M2C_FIELD(arg0,void**,0x2E0))!=1 && fn_800C9FA4(M2C_FIELD(arg0,void**,0x2E0))!=2)break;
if(fn_800C9FA4(M2C_FIELD(arg0,void**,0x2E0))==1)M2C_FIELD(arg0,s32*,0x2D4)=0;
else if(fn_800C9FA4(M2C_FIELD(arg0,void**,0x2E0))==2)M2C_FIELD(arg0,s32*,0x2D4)=1;
fn_800C9F70(M2C_FIELD(arg0,void**,0x2E0));
if(M2C_FIELD(lbl_8056FFBC,s32*,0x3C)!=-1){fn_80011F34(M2C_FIELD(lbl_8056FFBC,s32*,0x3C),lbl_805732C8,lbl_805732D8);M2C_FIELD(arg0,f32*,0x2DC)=lbl_805732DC;}
M2C_FIELD(arg0,s32*,0x2D8)++;
case 3:
p=M2C_FIELD(arg0,void**,0x2E0);if(M2C_FIELD(p,u32*,4)&0x80000000)break;
if(M2C_FIELD(arg0,f32*,0x2DC)>lbl_805732C8){
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000){dt=lbl_805732C8;}else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x2DC)-=dt;return;
}
if(p){((VDtorObj*)p)->destroy();M2C_FIELD(arg0,void**,0x2E0)=0;}
if(M2C_FIELD(lbl_8056FFBC,s32*,0x3C)!=-1){fn_80011E6C(M2C_FIELD(lbl_8056FFBC,s32*,0x3C));fn_80011F40(lbl_805732D8);}
if(fn_800D98EC()==0){fn_8000ED4C(lbl_803C1AC0+0x28,lbl_803C1AC0+0x3A,0x4F1);*(s32*)0=-1;}
if(M2C_FIELD(arg0,s32*,0x2D4)==0){
a.obj=0;a.value.i=2;a.type=0;fn_800A6BDC(1,5,&a);
if(&a.obj!=NULL){obj=a.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
fn_800160A8(fn_800160C8());
}else if(M2C_FIELD(arg0,u32*,0x2D4)==1)fn_800160A8(1);
p=fn_800A6B60();M2C_FIELD(p,u32*,0x18)|=0x0EF08000;
fn_8001595C();lbl_8056F520=1;
b.obj=0;b.value.i=1;b.type=0;
if(b.obj!=NULL){if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}b.obj=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL){obj=b.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
break;
}
}
#pragma cplusplus reset

void fn_8017E4C8(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000ED4C(const char *, ...);
    void fn_8000ECA8(const char *, ...);
    s32 fn_800D9798(void);
    u32 fn_800D97D4(void);
    s32 fn_8019CEF0(s32, s32);
    extern const char lbl_803C1AC0[];
    extern s32 lbl_8056FF88;
    extern s32 lbl_8056FF6C;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 mgr;
    u32 size;

    mgr = lbl_8056FF88;
    size = fn_8019CEF0(mgr, fn_800D9798() + 0x980) + 0x980;
    if (size > fn_800D97D4()) {
        fn_8000ED4C(lbl_803C1AC0 + 0xD7, size, fn_800D97D4());
        b.obj = NULL; b.value.i = 0; b.type = 0;
        if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
        b.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &b);
        if (&b.obj != NULL) { obj = b.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
    } else {
        lbl_8056FF6C = 1;
        M2C_FIELD(lbl_8056FF88, s32 *, 4) |= 8;
        fn_8000ECA8(lbl_803C1AC0 + 0x113, size, fn_800D97D4());
        a.obj = NULL; a.value.i = 1; a.type = 0;
        if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
        a.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &a);
        if (&a.obj != NULL) { obj = a.obj; if (obj != NULL) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
    }
}

#pragma cplusplus on
extern "C" void fn_8017E66C(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern s32 lbl_8056FF88;
extern void *lbl_8056FF68;
Variant b; Variant a;
void *obj,*p,*sub; s32 count;
switch(M2C_FIELD(arg0,s32*,0x2D8)) {
case 0:
a.obj=NULL; a.value.i=1; a.type=0;
fn_800A6BDC(1,5,&a);
if(&a.obj!=NULL) {obj=a.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
p=M2C_FIELD(lbl_8056FF88,void**,0x88);
if(p) {((VDtorObj*)p)->destroy();M2C_FIELD(lbl_8056FF88,void**,0x88)=NULL;}
p=fn_8001787C(0xB4);
if(p) {sub=(void*)lbl_8056FF88; if(sub)sub=(u8*)sub+0x34; p=fn_801C1D1C(p,M2C_FIELD(lbl_8056FF88,s32*,0x84),sub);}
M2C_FIELD(lbl_8056FF88,void**,0x88)=p;
if(M2C_FIELD(lbl_8056FF88,void**,0x88)==NULL)break;
fn_8019C7D0((void*)lbl_8056FF88,M2C_FIELD(lbl_8056FF68,s32*,8),1);
M2C_FIELD(arg0,s32*,0x2D8)++;
case 1:
if(M2C_FIELD(lbl_8056FF88,u32*,4)&0x20000000) {
b.obj=NULL;b.value.i=1;b.type=0;
if(b.obj!=NULL){if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {obj=b.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
break;
}
}
#pragma cplusplus reset

void fn_8017E810(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;

    M2C_FIELD(lbl_8056FFBC, s32 *, 0x4C) = 1;
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8019A2F0(void *, s32);
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
extern "C" M2C_UNK fn_80007508();
extern "C" M2C_UNK lbl_80404750[12];
extern "C" void *fn_8017E8B0(void *arg0, s32 arg1) {
    Obj_8017E8B0 *p = (Obj_8017E8B0 *) arg0;
    VDtorObj *child;
    void *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        child = (VDtorObj *) p->child;
        p->vt = lbl_80404750;
        p->subVt = (char *) lbl_80404750 + 0x1C;
        if (child != NULL) {
            child->destroy();
            p->child = NULL;
        }
        fn_8019A2F0(&p->subVt, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = M2C_FIELD(arg0, void **, 0x2B0);
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8017E9C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
}

void *fn_8017E9DC(void) {
    extern u8 lbl_80404398[720];

    return &lbl_80404398;
}

void *fn_8017E9E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

