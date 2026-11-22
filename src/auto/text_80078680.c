/* Functions from 0x80078680 to 0x80078960, a part of text_80076DB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma cplusplus off
void *fn_80078824(void *arg0, s32 arg1);
#pragma cplusplus reset
extern void *lbl_803E86D0[];
extern void *lbl_803E8748[];
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F058[];
extern u8 lbl_8056F060[];
extern u8 lbl_8056F068[];
extern u8 lbl_8056F070[];
extern u8 lbl_8056F078[];
extern u8 lbl_8056F080[];
#pragma cplusplus reset
void *lbl_803E86D0[0x1E] = { (void *)0x00000001, (void *)&lbl_8056F058, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F060, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1000, (void *)&lbl_8056F068, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1001, (void *)&lbl_8056F070, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1002, (void *)&lbl_8056F078, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F080, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803E8748[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80078824, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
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

void * fn_80076DB4(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);

#pragma opt_propagation off
void fn_80076E60(void *arg0);
#pragma opt_propagation reset

s32 fn_80077060(void *arg0);

void fn_8007711C(void *arg0, s32 arg1);

void fn_80077298(void *arg0);

void fn_800772B8(void *arg0);

s32 fn_800772C8(void *arg0);

#pragma dont_inline on
f32 fn_800772D4(void);

f32 fn_800772DC(void *arg0);

f32 fn_80077330(void *arg0);

f32 fn_8007738C(void);

f32 fn_800773EC(void);

#pragma dont_inline off

void * fn_80077424(void *arg0, s32 arg1);




#pragma use_lmw_stmw on
#pragma opt_common_subs off
void * fn_8007747C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma opt_common_subs reset

void * fn_8007752C(u8 *arg0, s32 arg1);

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_8001169C(s32);
extern "C" void fn_8007761C(void *arg0);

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
extern "C" void fn_800776B4(void *arg0);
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

s32 fn_80077FA8(void *arg0);

s32 fn_80077FC4(s32 arg0, s32 arg1);

s32 fn_8007816C(s32 arg0);

void * fn_8007823C(void *arg0,s32 arg1,u32 arg2,u32 arg3);

s32 fn_80078364(void *arg0, u16 *arg1, s32 arg2, u32 arg3, u32 arg4);

void fn_800783EC(void);

void fn_80078480(s32 arg0);

s32 fn_800785A0(s32 arg0);

#pragma cplusplus off
void * fn_80078680(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_80078680(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_80078818(void *);
    void *fn_8000D760(s32);
    void *fn_800B694C(void *);
    
    
    void *obj;

    fn_80093C3C(arg0, arg1, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803E8748);
    M2C_FIELD(arg0, s32 *, 0) = 0x52594C4D;
    fn_8009518C(arg0, ((u8 *)lbl_803E86D0));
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

#pragma cplusplus off
void fn_80078750(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_800787D8(void *arg0);
#pragma cplusplus reset
s32 fn_800787D8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r0 == 0) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0xA4);
    }
    return temp_r0;
}

#pragma cplusplus off
u32 fn_800787F8(void *arg0);
#pragma cplusplus reset
u32 fn_800787F8(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x9C);
    if (temp_r0 == 0xFFU) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 0xAC);
    }
    return temp_r0;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_80078818(void *arg0);
#pragma cplusplus reset
void fn_80078818(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

#pragma cplusplus on
extern "C" void fn_800788BC(void);
extern "C" M2C_UNK fn_8007BB70(void *, void *);
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

extern "C" void *fn_80078824(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803E8748);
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

#pragma cplusplus off
void fn_800788BC(void);
#pragma cplusplus reset
void fn_800788BC(void) {

}
#pragma dont_inline off

#pragma cplusplus off
void fn_800788C0(void *arg0);
#pragma cplusplus reset
void fn_800788C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus off
void fn_800788EC(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80078934(void *arg0);
#pragma cplusplus reset
void fn_80078934(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_80078960.c) ---- */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
static PtmfConst lbl_803E8788 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800788C0 };
static PtmfConst lbl_803E8794 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800788EC };
static PtmfConst lbl_803E87A0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
static PtmfConst lbl_803E87AC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
static PtmfConst lbl_803E87B8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
extern const PtmfConst lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80078960(void) {
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x8) = lbl_803E8788;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x1C) = lbl_803E8794;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x30) = lbl_803E87A0;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x44) = lbl_803E87AC;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x58) = lbl_803E87B8;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x6C) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A4)(void) = (void (*)(void))fn_80078960;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F058[6] = "start";
u8 lbl_8056F060[5] = "stop";
u8 lbl_8056F068[8] = "command";
u8 lbl_8056F070[5] = "load";
u8 lbl_8056F078[5] = "lock";
u8 lbl_8056F080[8] = "\0\0\0\0\0\0\0";
#pragma pop
