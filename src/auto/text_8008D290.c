/* Functions from 0x8008D290 to 0x8008E15C, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct ActorVt {
    u8 pad0[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
#pragma cplusplus reset

void *fn_8008D290(void *arg0, void *arg1) {
    M2C_UNK fn_80093C3C(void *, void *, M2C_UNK);
    M2C_UNK fn_803AD26C(void *, M2C_UNK *);
    void fn_8008D310(void *);
    M2C_UNK fn_8009518C(void *, M2C_UNK *);
    extern M2C_UNK lbl_803EA408[32];
    extern M2C_UNK lbl_803EA230[30];

    fn_80093C3C(arg0, arg1, 0x115);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803EA408;
    fn_803AD26C((u8 *) arg0 + 0xA4, lbl_803EA408);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    fn_8008D310(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x5243534D;
    fn_8009518C(arg0, lbl_803EA230);
    return arg0;
}

#pragma dont_inline on
void fn_8008D310(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

void *fn_8008D334(u8 *arg0, s32 arg1) {
    void fn_8008D3E8(void *);
    M2C_UNK fn_80010E90(void *, s32);
    void fn_8037D0E8(void *, s32);
    void fn_80093D04(void *, s32);
    void fn_80017884(void *);
    extern M2C_UNK lbl_803EA408[32];
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803EA408;
        fn_8008D3E8(arg0);
        if (M2C_FIELD(arg0, void **, 0xA0) != NULL) {
            fn_80010E90(M2C_FIELD(arg0, void **, 0xA0), 0);
            M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        }
        if ((arg0 + 0xB0 != NULL) && (M2C_FIELD(arg0, void **, 0xB0) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xB0);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_800A6B60(void);
extern "C" void fn_800A3CDC(s32, s32);
extern "C" void fn_800A3B60(s32, s32);
extern "C" void fn_8008D3E8(void *arg0) {
    ActorVt *child;
    s32 v;
    s32 h;

    child = M2C_FIELD(arg0, ActorVt **, 0x9C);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x9C) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0xAC);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0xAC) = NULL;
    }
    v = fn_800A6B60();
    if (v != 0) {
        h = M2C_FIELD(arg0, s32 *, 0x94);
        if (h != 0) {
            fn_800A3CDC(v, h);
            M2C_FIELD(arg0, s32 *, 0x94) = 0;
        }
        h = M2C_FIELD(arg0, s32 *, 0x98);
        if (h != 0) {
            fn_800A3B60(v, h);
            M2C_FIELD(arg0, s32 *, 0x98) = 0;
        }
    }
}

#pragma cplusplus reset

s32 fn_8008D4A8(void *arg0, void *arg1) {
    M2C_UNK fn_80010E90(void *, s32);
    s32 fn_80010E2C(u32, s32);
    void fn_800179FC(void *, const char *, ...);
    void fn_8037EDD0(void *, void *, u32);
    extern char lbl_803EA2A8[];
    s32 buf;
    u32 size;
    u32 a;
    u32 b;

    buf = M2C_FIELD(arg0, s32 *, 0xA0);
    if (buf != 0) {
        fn_80010E90((void *) buf, 0);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    a = M2C_FIELD(arg1, u32 *, 4);
    b = M2C_FIELD(arg1, u32 *, 8);
    size = (((a >> 24) | ((a >> 8) & 0xFF00)) | (((a << 8) & 0xFF0000) | (a << 24)))
         + (((b >> 24) | ((b >> 8) & 0xFF00)) | (((b << 8) & 0xFF0000) | (b << 24)));
    buf = fn_80010E2C(size, 0);
    M2C_FIELD(arg0, s32 *, 0xA0) = buf;
    if (buf == 0) {
        fn_800179FC(arg0, lbl_803EA2A8);
        return 0;
    }
    fn_8037EDD0((void *) buf, arg1, size);
    return 1;
}

#pragma cplusplus reset

#pragma dont_inline off

void fn_8008D760(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma dont_inline on
s32 fn_8008D6FC(void *arg0) {
    s32 fn_800A6B60(void);
    s32 fn_800A3CB4(s32, s32);
    s32 v;

    v = fn_800A6B60();
    if (v == 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x8000) == 0) {
        return 0;
    }
    return fn_800A3CB4(v, M2C_FIELD(arg0, s32 *, 0x94)) != 0;
}
#pragma dont_inline off

void fn_8008D78C(void *arg0) {
    void fn_8008D3E8(void *);
    void fn_8008D310(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8008D3E8(arg0);
    fn_8008D310(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_8008E124(void) {
    s32 fn_8008D6FC();
    s32 fn_80095D1C(M2C_UNK);
    if (fn_80095D1C(0x115) == 0) {
        return 0;
    }
    return fn_8008D6FC();
}

