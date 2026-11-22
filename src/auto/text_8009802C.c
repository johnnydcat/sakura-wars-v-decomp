/* Functions from 0x8009802C to 0x80098794, found by decomp-toolkit. */
#include "common.h"
typedef struct { s32 a, b; void *f; } Pmf_98794;
typedef struct { s32 id; const char *name; Pmf_98794 fn; } Entry_98794;
extern const Entry_98794 lbl_803EAFC0[];
extern void * lbl_803EB074[];
extern void * lbl_803EB0B0[];

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void set(s32 value);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
extern "C" void *fn_8009807C(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" M2C_UNK fn_8009695C(void *, M2C_UNK);
extern "C" void fn_8009857C(void *arg0, void *arg1);
extern "C" void *fn_80098654(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_800960FC(void *, M2C_UNK);
extern "C" M2C_UNK fn_80017884(void *);
#pragma cplusplus reset

void *fn_8009802C(void *arg0) {
    M2C_UNK fn_80096928();



    fn_80096928(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EB0B0;
    M2C_FIELD(arg0, void **, 0x18) = (void *)lbl_803EAFC0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return arg0;
}

#pragma cplusplus on
void *fn_8009807C(void *arg0, s32 arg1) {

    DelObj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj **, 0x1C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EB0B0;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x1C) = NULL;
        }
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_800B8988(void *, s32);
extern "C" s32 fn_800B8A9C(void *, s32);
extern "C" void fn_8000ED4C(const char *, ...);
extern "C" s32 fn_80098114(void *arg0, void *arg1) {
    extern const char lbl_803B88D8[];
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x1C);
    s32 res;
    void *obj;
    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
    }
    res = M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x38);
    if (res == 0) { fn_8000ED4C(lbl_803B88D8); return 0; }
    obj = fn_8000D760(0x134);
    if (obj != NULL) obj = fn_800B8988(obj, res);
    M2C_FIELD(arg0, void **, 0x1C) = obj;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000)
        M2C_FIELD(obj, u16 *, 0x128) |= 0x2000;
    if (fn_800B8A9C(M2C_FIELD(arg0, void **, 0x1C), M2C_FIELD(arg1, s32 *, 0xC)) == 0) {
        fn_8000ED4C(lbl_803B88D8 + 0x14); return 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0x128) &= 0x7FFF;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0xF0) &= ~0x8000;
    return 1;
}
#pragma cplusplus reset

/* .sdata2 80571AE0-80571B10 */
#pragma explicit_zero_data on
const char lbl_80571AE0[5] = "init";
const char lbl_80571AE8[4] = "put";
const char lbl_80571AEC[7] = "status";
const char lbl_80571AF4[6] = "frame";
const char lbl_80571AFC[6] = "speed";
const char lbl_80571B04[7] = "search";
#pragma explicit_zero_data reset
#pragma cplusplus reset
s32 fn_80098230(void *arg0, void *arg1) {
    void fn_8000ED4C(const char *, ...);
    M2C_UNK fn_80096D40(s32, s32, s32 *);
    s32 fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);
    extern const char lbl_803B88D8[];

    s32 sp8;
    void *p;

    p = M2C_FIELD(arg0, void **, 0x1C);
    if (p == NULL) {
        fn_8000ED4C(lbl_803B88D8 + 0x2A);
        return 0;
    }
    if (fn_800B8A9C(p, M2C_FIELD(arg1, s32 *, 8)) == 0) {
        fn_8000ED4C(lbl_803B88D8 + 0x14);
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 4) >= 2) {
        sp8 = M2C_FIELD(arg1, s32 *, 0xC);
        fn_80096D40(M2C_FIELD(arg0, s32 *, 0x14), 3, &sp8);
    }
    if (M2C_FIELD(arg1, s32 *, 4) >= 3 && M2C_FIELD(arg1, f32 *, 0x10) >= 0.0f) {
        fn_800B8B6C(M2C_FIELD(arg0, void **, 0x1C), M2C_FIELD(arg1, f32 *, 0x10));
    }
    if (M2C_FIELD(arg1, s32 *, 4) >= 4 && M2C_FIELD(arg1, f32 *, 0x14) >= 0.0f) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), f32 *, 0x124) = M2C_FIELD(arg1, f32 *, 0x14);
    }
    return 1;
}

#pragma cplusplus reset

s32 fn_80098334(void *arg0, void *arg1) {
    void fn_8000ED4C(const char *, ...);
    M2C_UNK fn_800B8B6C(void *, f32);
    extern const char lbl_803B88D8[];
    void *p = M2C_FIELD(arg0, void **, 0x1C);

    if (p == NULL) {
        fn_8000ED4C(lbl_803B88D8 + 0x2A);
        return 0;
    }
    fn_800B8B6C(p, M2C_FIELD(arg1, f32 *, 8));
    return 1;
}

s32 fn_80098384(void *arg0, void *arg1) {
    void fn_8000ED4C(const char *, ...);
    extern const char lbl_803B88D8[];
    void *p = M2C_FIELD(arg0, void **, 0x1C);

    if (p == NULL) {
        fn_8000ED4C(lbl_803B88D8 + 0x2A);
        return 0;
    }
    M2C_FIELD(p, f32 *, 0x11C) = M2C_FIELD(arg1, f32 *, 8);
    return 1;
}

s32 fn_800983D4(void *arg0, void *arg1) {
    M2C_UNK fn_800B8B6C(void *, f32);
    extern const char lbl_803B88D8[];

    void *obj;

    obj = M2C_FIELD(arg0, void **, 0x1C);
    if (obj == NULL) {
        fn_8000ED4C(lbl_803B88D8 + 0x2A);
        return 0;
    }
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 1:
        M2C_FIELD(obj, u16 *, 0x128) |= 0x4000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0x128) |= 0x8000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0xF0) |= 0x8000;
        fn_800B8B6C(M2C_FIELD(arg0, void **, 0x1C), 0.0f);
        break;
    case 0:
        M2C_FIELD(obj, u16 *, 0x128) &= 0xBFFF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0x128) |= 0x8000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0xF0) |= 0x8000;
        fn_800B8B6C(M2C_FIELD(arg0, void **, 0x1C), 0.0f);
        break;
    case 2:
        M2C_FIELD(obj, s32 *, 0xF0) |= 0x8000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0x128) &= ~0x8000;
        break;
    case 3:
    case 4:
        M2C_FIELD(obj, s32 *, 0xF0) &= ~0x8000;
        break;
    case 5:
        M2C_FIELD(obj, u16 *, 0x128) &= 0xBFFF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0x128) |= 0x8000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0xF0) |= 0x8000;
        break;
    case 6:
        M2C_FIELD(obj, u16 *, 0x128) |= 0x4000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0x128) |= 0x8000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0xF0) |= 0x8000;
        break;
    default:
        fn_8000ED4C(lbl_803B88D8 + 0x3C);
        return 0;
    }
    return 1;
}

#pragma cplusplus on
void fn_8009857C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, Obj **, 0x1C)->set(M2C_FIELD(arg1, s32 *, 8));
}
#pragma cplusplus reset

s32 fn_80098594(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x1C);
    return M2C_FIELD(temp_r3, f32 *, 0x118) == M2C_FIELD(temp_r3, f32 *, 0x124);
}

s32 fn_800985B0(void *arg0, void *arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), f32 *, 0x124) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return 0;
}

void *fn_800985C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_8001787C(s32, void *);
    M2C_UNK fn_80096048(void *, s32, s32);
    void *fn_800B82D0(void *, void *, s32, s32);

    void *temp_r3;
    void *var_r4;

    fn_80096048(arg0, arg1, arg4);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EB074;
    temp_r3 = fn_8001787C(0x5C, lbl_803EB074);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800B82D0(temp_r3, arg0, arg2, arg3);
    }
    M2C_FIELD(arg0, void **, 0x38) = var_r4;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x80000000;
    return arg0;
}

#pragma cplusplus on
void *fn_80098654(void *arg0, s32 arg1) {

    Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Obj **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EB074;
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        fn_800960FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_800986E4(void *arg0, s32 arg1) {
    if ((arg1 == 1) || (arg1 == 4)) {
        return 1;
    }
    return 0;
}

void fn_80098704(u32 *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x80000000) {
        arg0[1] = arg0[1] | 0x80000000;
    } else {
        arg0[1] = arg0[1] & 0x7FFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x20000000) {
        arg0[1] = arg0[1] | 0x20000000;
    } else {
        arg0[1] = arg0[1] & 0xDFFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x40000000) {
        arg0[1] = arg0[1] | 0x40000000;
        return;
    }
    arg0[1] = arg0[1] & 0xBFFFFFFF;
}

s32 fn_8009878C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

/* ---- text_80098794.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
typedef struct { u32 w[3]; } BteSrc3_98794;
typedef struct { u32 w[3]; u32 pad[2]; } BteDst5_98794;


#pragma use_lmw_stmw on
typedef struct { s32 x, y, z; } Vec3_80098794;


extern char lbl_803B88C0[], lbl_803B88CC[];
void fn_803ABC60(); void fn_803ABC64();
void fn_803ABC6C(); void fn_803ABC70(); void fn_803ABC74(); void fn_803ABC78();
void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88(); void fn_800074F8();




// The original is a C++ table filled at start-up (pointer-to-member casts): the object is const, so mwcc
// lets the epilogue restores pass its stores (the "early restore" shape).
__declspec(section ".data") const Entry_98794 lbl_803EAFC0[9] = {
    { 1, lbl_80571AE0 }, { 2, lbl_80571AE8 }, { 3, lbl_80571AEC },
    { 0x100, lbl_80571AF4 }, { 0x101, lbl_80571AFC }, { 0x102, lbl_80571B04 },
    { 0x103, lbl_803B88C0 }, { 0x104, lbl_803B88CC }, { 0 },
};
void *lbl_803EB074[15] = {
    0, 0, fn_80098654, fn_803ABC60, fn_803ABC64, fn_80098704, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80, fn_803ABC88, fn_800074F8, fn_800986E4,
};
void *lbl_803EB0B0[4] = { 0, 0, fn_8009807C, fn_8009878C };
static Pmf_98794 pmf0_98794 = { 0, -1, fn_80098114 };
static Pmf_98794 pmf1_98794 = { 0, -1, fn_80098230 };
static Pmf_98794 pmf2_98794 = { 0, -1, fn_800983D4 };
static Pmf_98794 pmf3_98794 = { 0, -1, fn_80098334 };
static Pmf_98794 pmf4_98794 = { 0, -1, fn_80098384 };
static Pmf_98794 pmf5_98794 = { 0, -1, fn_8009857C };
static Pmf_98794 pmf6_98794 = { 0, -1, fn_80098594 };
static Pmf_98794 pmf7_98794 = { 0, -1, fn_800985B0 };

void fn_80098794(void) {
    extern const Pmf_98794 lbl_803C9750;
    ((Entry_98794 *)lbl_803EAFC0)[0].fn = pmf0_98794;
    ((Entry_98794 *)lbl_803EAFC0)[1].fn = pmf1_98794;
    ((Entry_98794 *)lbl_803EAFC0)[2].fn = pmf2_98794;
    ((Entry_98794 *)lbl_803EAFC0)[3].fn = pmf3_98794;
    ((Entry_98794 *)lbl_803EAFC0)[4].fn = pmf4_98794;
    ((Entry_98794 *)lbl_803EAFC0)[5].fn = pmf5_98794;
    ((Entry_98794 *)lbl_803EAFC0)[6].fn = pmf6_98794;
    ((Entry_98794 *)lbl_803EAFC0)[7].fn = pmf7_98794;
    ((Entry_98794 *)lbl_803EAFC0)[8].fn = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3104)(void) = fn_80098794;
#pragma force_active reset

/* .rodata 803B88C0-803B8930 */
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") char lbl_803B88C0[0x9] = "checkend";
__declspec(section ".rodata") char lbl_803B88CC[0xC] = "setendframe";
const char lbl_803B88D8[0x58] = "[Sprite]No Resource\0[Sprite]Action Number\0[Sprite]No Sprite\0[Sprite]Unknown Status";
#pragma pop
