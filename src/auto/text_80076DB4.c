/* Functions from 0x80076DB4 to 0x80078960, found by decomp-toolkit. */
#include "common.h"
static inline void DecrementCounter(s32 *counter) { --*counter; }
typedef struct ObjBits {
    u32 unk0;
    u32 flag31 : 1;
    u32 pad1 : 15;
    u32 flag15 : 1;
    u32 flag14 : 1;
    u32 flag13 : 1;
    u32 pad2 : 13;
} ObjBits;
#pragma global_optimizer off
static inline void SetObjectFlags(void *obj, u32 mask) {
M2C_FIELD(obj,u32*,4) |= mask;
}
static inline void ClearObjectFlags(void *obj, u32 mask) {
M2C_FIELD(obj,u32*,4) &= ~mask;
}
#pragma global_optimizer reset
M2C_UNK fn_8037D0E8(void *, s32);
static inline void RefRelease(void *obj) {
    if (obj != NULL) {
        s32 count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}
static inline void RefAssign(void **dst, void *src) {
    RefRelease(*dst);
    if (src != NULL) {
        M2C_FIELD(src, s32 *, 8)++;
    }
    *dst = src;
}
static inline void RefSet(void **dst, void **src) {
    void *obj;
    RefRelease(*dst);
    obj = *src;
    if (obj != NULL) {
        M2C_FIELD(obj, s32 *, 8)++;
    }
    *dst = obj;
}
#define REF_RELEASE(o) do { void *ref_ = (o); if (ref_ != NULL) { s32 cnt_ = M2C_FIELD(ref_, s32 *, 8) - 1; M2C_FIELD(ref_, s32 *, 8) = cnt_; if (cnt_ == 0) fn_8037D0E8(ref_, 0); } } while (0)
#define REF_SET(dst, src) do { void *new_; REF_RELEASE(dst); new_ = (src); if (new_ != NULL) M2C_FIELD(new_, s32 *, 8)++; (dst) = new_; } while (0)
#define REF_STR(o) ((o) != NULL ? (void *)((u8 *)(o) + 0xC) : lbl_8056FC10)
extern void *lbl_8056FC10;
static inline void *RefStr(void *obj) {
    return obj != NULL ? (u8 *)obj + 0xC : lbl_8056FC10;
}
extern u8 *lbl_8056FE00;
static inline u32 Swap32_8007823C(u32 x) {
return ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
}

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
struct DelObj {
    u8 pad[0x10];
    virtual ~DelObj();
};
#pragma cplusplus off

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

void *fn_80076DB4(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK fn_800177E8();
    void fn_8007711C(void *, s32);
    f32 fn_8007738C();
    extern M2C_UNK lbl_803E8588[14];
    extern const f32 lbl_80571890;

    fn_800177E8();
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8588;
    M2C_FIELD(arg0, s32 *, 0) = 0x4B4C424D;
    if (farg0 > lbl_80571890) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
    }
    M2C_FIELD(arg0, f32 *, 0x38) = fn_8007738C(arg0);
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    fn_8007711C(arg0, arg3);
    return arg0;
}

#pragma opt_propagation off
void fn_80076E60(void *arg0) {
f32 fn_800773EC(); f32 fn_8007738C(); f32 fn_80077330(void *); f32 fn_800772DC(void *);
extern const f32 lbl_80571890;
extern const f32 lbl_80571894;
s32 flags, mode;
f32 value;
flags=M2C_FIELD(arg0,s32*,4);
if(!(flags&0x8000) && !(flags&0x4000)) {
mode=M2C_FIELD(arg0,s32*,0x34);
if(mode==3 || mode==0) {
value=M2C_FIELD(arg0,f32*,0x38)-fn_800773EC(arg0);
M2C_FIELD(arg0,f32*,0x38)=value;
if(value<lbl_80571890) {
M2C_FIELD(arg0,f32*,0x3C)=lbl_80571894;
M2C_FIELD(arg0,u32*,4)|=0x8000;
}
}
}
if(M2C_FIELD(arg0,volatile u32*,4)&0x8000) {
switch(M2C_FIELD(arg0,s32*,0x34)) {
case 3: case 0:
M2C_FIELD(arg0,f32*,0x3C)+=fn_800773EC(arg0);
if(M2C_FIELD(arg0,f32*,0x3C)>=fn_80077330(arg0)) {
M2C_FIELD(arg0,f32*,0x38)=fn_8007738C(arg0);
M2C_FIELD(arg0,f32*,0x3C)=lbl_80571890;
M2C_FIELD(arg0,s32*,0x34)=3;
M2C_FIELD(arg0,u32*,4)&=~0x8000;
}
break;
case 1:
M2C_FIELD(arg0,f32*,0x3C)+=fn_800773EC(arg0);
if(M2C_FIELD(arg0,f32*,0x3C)>=fn_80077330(arg0)) M2C_FIELD(arg0,f32*,0x3C)=lbl_80571890;
if(M2C_FIELD(arg0,f32*,0x3C)>=fn_800772DC(arg0)) {
M2C_FIELD(arg0,f32*,0x38)=lbl_80571890;
M2C_FIELD(arg0,f32*,0x3C)=fn_800772DC(arg0);
M2C_FIELD(arg0,s32*,0x34)=4;
M2C_FIELD(arg0,u32*,4)&=~0x8000;
}
break;
case 2:
M2C_FIELD(arg0,f32*,0x3C)+=fn_800773EC(arg0);
if(M2C_FIELD(arg0,f32*,0x3C)>=fn_80077330(arg0)) {
M2C_FIELD(arg0,f32*,0x3C)=lbl_80571890;
M2C_FIELD(arg0,s32*,0x34)=5;
M2C_FIELD(arg0,u32*,4)&=~0x8000;
}
break;
default:
M2C_FIELD(arg0,volatile u32*,4)&=~0x8000;
}
}
flags=M2C_FIELD(arg0,s32*,4);
if((flags&0x4000) && !(flags&0x8000)) M2C_FIELD(arg0,volatile u32*,4)|=0x2000;
}
#pragma opt_propagation reset

s32 fn_80077060(void *arg0) {
    extern s32 lbl_8056FDF0;
    f32 fn_800772D4();

    if (lbl_8056FDF0 != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, f32 *, 0x3C) < (f32) M2C_FIELD(arg0, s32 *, 0x40) * fn_800772D4(arg0)) {
        return (s32) (M2C_FIELD(arg0, f32 *, 0x3C) / fn_800772D4(arg0));
    }
    return (M2C_FIELD(arg0, s32 *, 0x40) - 1) * 2 - (s32) (M2C_FIELD(arg0, f32 *, 0x3C) / fn_800772D4(arg0));
}

void fn_8007711C(void *arg0, s32 arg1) {
 f32 fn_800772D4(); f32 fn_800772DC(); f32 fn_8007738C();
 extern const f32 lbl_80571890;
 s32 n; f32 step;
 M2C_FIELD(arg0,s32*,0x34)=arg1;
 switch(arg1) {
 case 3:
 if(M2C_FIELD(arg0,f32*,0x3C)>=fn_800772D4(arg0)) { M2C_FIELD(arg0,u32*,4)|=0x8000; return; }
 M2C_FIELD(arg0,f32*,0x38)=fn_8007738C(arg0);
 M2C_FIELD(arg0,f32*,0x3C)=lbl_80571890;
 M2C_FIELD(arg0,u32*,4)&=~0x8000;
 return;
 case 0:
 if(M2C_FIELD(arg0,f32*,0x3C)>=fn_800772D4(arg0)) { M2C_FIELD(arg0,u32*,4)|=0x8000; return; }
 M2C_FIELD(arg0,f32*,0x38)=lbl_80571890;
 M2C_FIELD(arg0,f32*,0x3C)=lbl_80571890;
 M2C_FIELD(arg0,u32*,4)|=0x8000;
 return;
 case 5:
 M2C_FIELD(arg0,f32*,0x3C)=lbl_80571890;
 M2C_FIELD(arg0,u32*,4)&=~0x8000;
 return;
 case 4:
 M2C_FIELD(arg0,f32*,0x3C)=fn_800772DC(arg0);
 M2C_FIELD(arg0,u32*,4)&=~0x8000;
 return;
 case 1:
 case 2:
 M2C_FIELD(arg0,u32*,4)|=0x8000;
 return;
 default:
 n=arg1-5;
 if(n+2>M2C_FIELD(arg0,s32*,0x40)) n=M2C_FIELD(arg0,s32*,0x40)-2;
 step=fn_800772D4(arg0);
 M2C_FIELD(arg0,u32*,4)&=~0x8000;
 M2C_FIELD(arg0,f32*,0x3C)=(f32)n*step;
 return;
 }
}

void fn_80077298(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4) | 0x4000;
    M2C_FIELD(arg0, s32 *, 4) = temp_r4;
    if (!(temp_r4 & 0x8000)) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 | 0x2000);
    }
}

void fn_800772B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF9FFF);
}

s32 fn_800772C8(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 4) >> 0xDU) & 1;
}

#pragma dont_inline on
f32 fn_800772D4(void) {
    extern const f32 lbl_80571894;
    return lbl_80571894;
}

f32 fn_800772DC(void *arg0) {
    return (f32) (M2C_FIELD(arg0, s32 *, 0x40) - 1) * fn_800772D4();
}

f32 fn_80077330(void *arg0) {
    extern f32 lbl_805718A0;
    return lbl_805718A0 * ((f32) (M2C_FIELD(arg0, s32 *, 0x40) - 1) * fn_800772D4());
}

f32 fn_8007738C(void) {
    f32 fn_8039E128(f32);
    extern const f32 lbl_80571894;
    extern f32 lbl_805718A4;
    extern const f32 lbl_805718A8;
    extern f32 lbl_805718AC;
    extern f32 lbl_805718B0;
    f32 var_f1;

    if (fn_8039E128(lbl_805718A8) <= lbl_805718AC) {
        var_f1 = lbl_80571894 + fn_8039E128(lbl_805718A4);
    } else {
        var_f1 = lbl_805718A8 + fn_8039E128(lbl_805718A8);
    }
    return var_f1 * lbl_805718B0;
}

f32 fn_800773EC(void) {
    extern u32 lbl_8043B210[24];
    return (f32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
}

#pragma dont_inline off

void *fn_80077424(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}




#pragma use_lmw_stmw on
#pragma opt_common_subs off
void *fn_8007747C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_800177E8();
    extern u8 lbl_803E8698[];
    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8698;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C52474D;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x40) = arg4;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    if (arg5 != 0) {
        ((ObjBits *) arg0)->flag15 = 1;
    } else {
        ((ObjBits *) arg0)->flag15 = 0;
    }
    ((ObjBits *) arg0)->flag31 = 1;
    return arg0;
}
#pragma opt_common_subs reset

void *fn_8007752C(u8 *arg0, s32 arg1) {
    void fn_8007761C(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern u8 lbl_803E8698[];
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E8698;
        fn_8007761C(arg0);
        if ((arg0 + 0x54 != NULL) && (M2C_FIELD(arg0, void **, 0x54) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x54);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        if ((arg0 + 0x50 != NULL) && (M2C_FIELD(arg0, void **, 0x50) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x50);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        if ((arg0 + 0x4C != NULL) && (M2C_FIELD(arg0, void **, 0x4C) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_8001169C(s32);
extern "C" void fn_8007761C(void *arg0) {
extern s32 lbl_8056FDFC[1];
VChild *child;
child = M2C_FIELD(arg0, VChild **, 0x44);
if (child != NULL) { child->destroy(); M2C_FIELD(arg0, void **, 0x44) = NULL; }
if (M2C_FIELD(arg0,s32*,0x48) != 0 && (M2C_FIELD(arg0,u32*,4)&0x4000)) {
fn_8001169C(M2C_FIELD(arg0,s32*,0x48)); M2C_FIELD(arg0,s32*,0x48)=0;
}
if (M2C_FIELD(arg0,volatile u32*,4)&0x2000) {
lbl_8056FDFC[0]-=1; M2C_FIELD(arg0,u32*,4)&=0xFFFFDFFF;
}
}

extern "C" void fn_8008EE00(void *, ...);
extern "C" void fn_8008F074(void *, s32);
extern "C" void fn_80078480(s32);
extern "C" s32 fn_80077FC4(s32, s32);
extern "C" void fn_800179FC(s32, void *, ...);
extern "C" s32 fn_8007816C(s32);
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_800AEEC0(void *, void *, void *, void *, u32, s32, s32);
extern "C" void *fn_8007823C(void *, s32, u32, u32);
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void SetupChild776B4(void *owner, u32 v, void **pt3, void **pt4) {
    s32 y, x;
    void *child;
    void *s1;
    void *s2;
    u32 f;
    x = (v & 0xFFFFF) << 11;
    y = (v >> 20) << 11;
    fn_8008EE00(pt3, 4, v);
    REF_SET(M2C_FIELD(owner, void **, 0x4C), *pt3);
    REF_RELEASE(*pt3);
    fn_8008F074(pt4, 4);
    REF_SET(M2C_FIELD(owner, void **, 0x50), *pt4);
    REF_RELEASE(*pt4);
    child = fn_8001787C(0x168);
    if (child != NULL) {
        s1 = M2C_FIELD(owner, void **, 0x4C);
        f = M2C_FIELD(owner, u32 *, 4) & 0x8000;
        s1 = REF_STR(s1);
        s2 = M2C_FIELD(owner, void **, 0x50);
        child = fn_800AEEC0(child, owner, REF_STR(s2), s1, f, x, y);
    }
    M2C_FIELD(owner, void **, 0x44) = child;
}
#pragma pop
#pragma dont_inline on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma optimize_for_size off
#pragma opt_dead_code on
#pragma opt_propagation on
#pragma dont_inline off
#pragma always_inline on
#pragma opt_common_subs off
extern "C" void fn_800776B4(void *arg0) {
    extern s32 lbl_8056FDF8;
    extern u8 lbl_8043BBF8[];
    extern u8 lbl_803E85C0[];
    extern s32 lbl_8056FDFC[1];
    void *obj;
    void *child;
    void *s1;
    void *s2;
    u32 f;
    u32 flags;
    s32 mode;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case -1:
    error:
        M2C_FIELD(arg0, s32 *, 0x34) = -1;
        fn_8007761C(arg0);
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x40000000;
        M2C_FIELD(arg0, u32 *, 0x18) |= 0x0EF08000;
        break;
    case 0: {
        void *t1;
        void *t2;
        s32 r;
        fn_8008EE00(&t1, lbl_8056FDF8, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
        REF_SET(M2C_FIELD(arg0, void **, 0x4C), t1);
        REF_RELEASE(t1);
        fn_8008F074(&t2, lbl_8056FDF8);
        REF_SET(M2C_FIELD(arg0, void **, 0x50), t2);
        REF_RELEASE(t2);
        if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
            fn_80078480(M2C_FIELD(arg0, s32 *, 0x38));
        }
        if ((s8)lbl_8043BBF8[0] != 0) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x4000;
            s1 = M2C_FIELD(arg0, void **, 0x4C);
            r = fn_80077FC4((s32)arg0, (s32)REF_STR(s1));
            M2C_FIELD(arg0, s32 *, 0x48) = r;
            if (r != 0) {
                goto done;
            }
            fn_800179FC((s32)arg0, lbl_803E85C0);
            goto error;
        }
    }
    case 10:
        M2C_FIELD(arg0, s32 *, 0x34) = 10;
        if (lbl_8056FDFC[0] >= 16) {
            break;
        }
        lbl_8056FDFC[0]++;
        M2C_FIELD(arg0, u32 *, 4) |= 0x2000;
        s1 = M2C_FIELD(arg0, void **, 0x4C);
        if (fn_8007816C((s32)REF_STR(s1)) == 1) {
            child = fn_8001787C(0x168);
            if (child != NULL) {
                s1 = M2C_FIELD(arg0, void **, 0x4C);
                f = M2C_FIELD(arg0, u32 *, 4) & 0x8000;
                s1 = REF_STR(s1);
                s2 = M2C_FIELD(arg0, void **, 0x50);
                child = fn_800AEEC0(child, arg0, REF_STR(s2), s1, f, 0, 0);
            }
            M2C_FIELD(arg0, void **, 0x44) = child;
            M2C_FIELD(arg0, s32 *, 0x34)++;
            break;
        }
        goto state20;
    case 11:
        child = M2C_FIELD(arg0, void **, 0x44);
        flags = M2C_FIELD(child, u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x40000000) && (flags & 0x20000000)) {
            M2C_FIELD(arg0, s32 *, 0x48) = M2C_FIELD(child, s32 *, 0x48);
            goto done;
        }
        if (child != NULL) {
            delete (DelObj *)child;
            M2C_FIELD(arg0, void **, 0x44) = NULL;
        }
    case 20:
    state20:
        M2C_FIELD(arg0, s32 *, 0x34) = 20;
        obj = fn_8007823C(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, u32 *, 0x38), M2C_FIELD(arg0, u32 *, 0x3C));
        if (obj == NULL) {
            goto state31;
        }
        {
        void *t3;
        void *t4;
        u32 raw = M2C_FIELD(obj, u32 *, 4);
        u32 v;
        v = ((raw << 8) & 0xFF0000) | (raw << 24);
        v = (v & 0xFFFF00FF) | ((raw >> 8) & 0xFF00);
        v = (v & 0xFFFFFF00) | (raw >> 24);
        SetupChild776B4(arg0, v, &t3, &t4);
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
        break;
    case 21:
        child = M2C_FIELD(arg0, void **, 0x44);
        flags = M2C_FIELD(child, u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x40000000) && (flags & 0x20000000)) {
            M2C_FIELD(arg0, s32 *, 0x48) = M2C_FIELD(child, s32 *, 0x48);
            goto done;
        }
        if (child != NULL) {
            delete (DelObj *)child;
            M2C_FIELD(arg0, void **, 0x44) = NULL;
        }
    case 31:
    state31:
        M2C_FIELD(arg0, volatile s32 *, 0x34) = 31;
        mode = M2C_FIELD(arg0, volatile s32 *, 0x40);
        if ((u32)(mode - 1) > 1) {
            if (mode != 0) {
                goto error;
            }
            if (M2C_FIELD(arg0, s32 *, 0x38) < 3000) {
                void *t5;
                void *t6;
                fn_8008EE00(&t5, 2, mode, 0);
                REF_SET(M2C_FIELD(arg0, void **, 0x4C), t5);
                REF_RELEASE(t5);
                fn_8008F074(&t6, 2);
                REF_SET(M2C_FIELD(arg0, void **, 0x50), t6);
                REF_RELEASE(t6);
            } else {
                void *t7;
                void *t8;
                fn_8008EE00(&t7, 3, mode, 0);
                REF_SET(M2C_FIELD(arg0, void **, 0x4C), t7);
                REF_RELEASE(t7);
                fn_8008F074(&t8, 3);
                REF_SET(M2C_FIELD(arg0, void **, 0x50), t8);
                REF_RELEASE(t8);
            }
            child = fn_8001787C(0x168);
            if (child != NULL) {
                s1 = M2C_FIELD(arg0, void **, 0x4C);
                f = M2C_FIELD(arg0, u32 *, 4) & 0x8000;
                s1 = REF_STR(s1);
                s2 = M2C_FIELD(arg0, void **, 0x50);
                child = fn_800AEEC0(child, arg0, REF_STR(s2), s1, f, 0, 0);
            }
            M2C_FIELD(arg0, void **, 0x44) = child;
        } else {
            void *t9;
            void *t10;
            fn_8008EE00(&t9, 2, mode);
            REF_SET(M2C_FIELD(arg0, void **, 0x4C), t9);
            REF_RELEASE(t9);
            fn_8008F074(&t10, 2);
            REF_SET(M2C_FIELD(arg0, void **, 0x50), t10);
            REF_RELEASE(t10);
            child = fn_8001787C(0x168);
            if (child != NULL) {
                s1 = M2C_FIELD(arg0, void **, 0x4C);
                f = M2C_FIELD(arg0, u32 *, 4) & 0x8000;
                s1 = REF_STR(s1);
                s2 = M2C_FIELD(arg0, void **, 0x50);
                child = fn_800AEEC0(child, arg0, REF_STR(s2), s1, f, 0, 0);
            }
            M2C_FIELD(arg0, void **, 0x44) = child;
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
        break;
    case 32:
        child = M2C_FIELD(arg0, void **, 0x44);
        flags = M2C_FIELD(child, u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            goto error;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = M2C_FIELD(child, s32 *, 0x48);
        M2C_FIELD(arg0, u32 *, 4) |= 0x80;
    done:
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
        M2C_FIELD(arg0, u32 *, 0x18) |= 0x0EF08000;
        break;
    }
}
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset

#pragma global_optimizer on
#pragma dont_inline off
#pragma cplusplus off

s32 fn_80077FA8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        return M2C_FIELD(arg0, s32 *, 0x48);
    }
    return 0;
}

s32 fn_80077FC4(s32 arg0, s32 arg1) {
s32 fn_8000EB9C(void *); s32 fn_8000EA8C(void *,s32);
s32 fn_8001167C(s32,s32); void fn_8001169C(s32);
void fn_800179FC(s32,void *,...); M2C_UNK fn_803AC664(void **,char *,...);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern u8 lbl_8043BBF8[]; extern char lbl_8056F048[6]; extern u8 lbl_803E85C0[]; extern void *lbl_8056FC10;
void *sp8; void *obj; s32 size; u8 *base=lbl_803E85C0; s32 result;
sp8=NULL;
fn_803AC664(&sp8,lbl_8056F048,lbl_8043BBF8,arg1);
size=fn_8000EB9C(sp8 ? (u8*)sp8+12 : lbl_8056FC10);
if(size<0) {fn_800179FC(arg0,base+0x98); obj=sp8; if(obj != NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } return 0;}
result=fn_8001167C(size,0);
if(result==0) {fn_800179FC(arg0,base+0xAC); obj=sp8; if(obj != NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } return 0;}
if(!fn_8000EA8C(sp8 ? (u8*)sp8+12 : lbl_8056FC10,result)) {
fn_800179FC(arg0,base+0xC8); fn_8001169C(result); obj=sp8; if(obj != NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } return 0;}
obj=sp8; if(obj != NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } return result;
}

s32 fn_8007816C(s32 arg0) {
    u32 fn_8000D5CC();
    s32 fn_8028BB6C(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_803AC664(void **, char *, ...);
    extern char lbl_8056F050[7];
    extern void *lbl_8056FC10;
    void *sp8;
    void *obj;
    s32 count;

    if (fn_8000D5CC() != 2) {
        return -1;
    }
    sp8 = NULL;
    fn_803AC664(&sp8, lbl_8056F050, arg0);
    if (fn_8028BB6C(sp8 != NULL ? (char *) sp8 + 0xC : lbl_8056FC10) != 0) {
        obj = sp8;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        return 1;
    }
    obj = sp8;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    return 0;
}

void *fn_8007823C(void *arg0,s32 arg1,u32 arg2,u32 arg3) {
s32 fn_80078364(void *,u16 *,s32,u32,u32);
u16 key;
u16 raw;
u32 value;
u8 *entries;
s32 high;
u32 searchKey;
s32 mid,low;
u32 count,offset;
u8 *table;
if(lbl_8056FE00==NULL || M2C_FIELD(lbl_8056FE00,u32 *,0)!=0x4D475254) return NULL;
if(!fn_80078364(arg0,&key,arg1,arg2,arg3)) return NULL;
low=0;
searchKey=key;
table=lbl_8056FE00+Swap32_8007823C(M2C_FIELD(lbl_8056FE00,u32 *,8));
count=M2C_FIELD(table,u32 *,0);
offset=M2C_FIELD(table,u32 *,4);
entries=table+Swap32_8007823C(offset);
high=Swap32_8007823C(count)-1;
while(low<=high) {
mid=(low+high)/2;
raw=M2C_FIELD(entries,u16 *,mid*8);
value=(raw>>8)|(raw<<8);
if(searchKey==(u16)value) return entries+mid*8;
if((u16)value<searchKey) low=mid+1;
if((u16)value>=searchKey) high=mid-1;
}
return NULL;
}

s32 fn_80078364(void *arg0, u16 *arg1, s32 arg2, u32 arg3, u32 arg4) {
    *arg1 = 0;
    switch (arg2) {
    case 0:
        if (arg3 - 1000 > 9000 - 1 || arg4 != 0) {
            return 0;
        }
        *arg1 = (arg2 << 14) | arg3;
        return 1;
    case 1:
    case 2:
        if (arg3 > 99 || arg4 > 99) {
            return 0;
        }
        *arg1 = (arg2 << 14) | (arg3 << 7) | arg4;
        return 1;
    default:
        return 0;
    }
}

void fn_800783EC(void) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 i;

    for (i = 0xC0; i <= 0xFF; i++) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        fn_800A6BDC(0, i, &v);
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

void fn_80078480(s32 arg0) {
 M2C_UNK fn_800A6B68(void *, s32, s32);
 M2C_UNK fn_800A6BDC(s32, s32, Variant *);
 M2C_UNK fn_8037D0E8(void *, M2C_UNK);
 Variant v;
 Variant out;
 void *obj;
 s32 count;
 s32 value;
 s32 index;
 s32 bit;
 s32 x;
 x = arg0 - 3000;
 if ((u32)x <= 1999) {
 index = x / 32 + 0xC0;
 bit = x % 32;
 fn_800A6B68(&v, 0, index);
 if (v.type == 0) value = v.value.i;
 else if (v.type == 1) value = (s32)v.value.f;
 else value = 0;
 out.obj = NULL;
 out.value.i = (1 << bit) | value;
 out.type = 0;
 fn_800A6BDC(0,index,&out);
 if (&out.obj != NULL) { obj=out.obj; if(obj != NULL) {count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
 if (&v.obj != NULL) { obj=v.obj; if(obj != NULL) {count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
 }
}

s32 fn_800785A0(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 value;
    s32 result;
    s32 count;
    s32 bit;
    s32 x;

    x = arg0 - 3000;
    if ((u32) x > 1999) {
        return 0;
    }
    bit = x % 32;
    fn_800A6B68(&v, 0, x / 32 + 0xC0);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = ((1 << bit) & value) != 0;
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
    return result;
}

void *fn_80078680(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_80078818(void *);
    void *fn_8000D760(s32);
    void *fn_800B694C(void *);
    extern u8 lbl_803E8748[];
    extern u8 lbl_803E86D0[];
    void *obj;

    fn_80093C3C(arg0, arg1, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8748;
    M2C_FIELD(arg0, s32 *, 0) = 0x52594C4D;
    fn_8009518C(arg0, lbl_803E86D0);
    fn_80078818(arg0);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    obj = fn_8000D760(0x110);
    if (obj != NULL) {
        obj = fn_800B694C(obj);
    }
    M2C_FIELD(arg0, void **, 0xA8) = obj;
    M2C_FIELD(obj, u32 *, 0xF0) &= ~0x2000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), u32 *, 0xF0) |= 0x1000;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    return arg0;
}

void fn_80078750(void *arg0, s32 arg1) {
    s32 fn_800787D8(void *);
    u32 fn_800787F8(void *);
    s32 a;
    s32 b;
    s32 c;

    a = fn_800787D8(arg0);
    b = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0xA8);
    c = fn_800787F8(arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0xE8) = (a << 13) | (b << 11) | (c << 7) | (arg1 << 2) | M2C_FIELD(arg0, s32 *, 0x98);
}

s32 fn_800787D8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r0 == 0) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0xA4);
    }
    return temp_r0;
}

u32 fn_800787F8(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x9C);
    if (temp_r0 == 0xFFU) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 0xAC);
    }
    return temp_r0;
}

#pragma dont_inline on
void fn_80078818(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

#pragma cplusplus on
extern "C" void fn_800788BC(void);
extern "C" M2C_UNK fn_8007BB70(void *, void *);
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern u8 lbl_803E8748[];
extern "C" void *fn_80078824(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E8748;
        fn_800788BC();
        delete M2C_FIELD(arg0, DelObj **, 0xA8);
        fn_8007BB70(M2C_FIELD(arg0, void **, 0xA4), arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off

void fn_800788BC(void) {

}
#pragma dont_inline off

void fn_800788C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800788EC(void *arg0) {
    void fn_800788BC(void);
    void fn_80078818(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800788BC();
    fn_80078818(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80078934(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

