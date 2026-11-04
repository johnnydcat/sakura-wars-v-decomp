/* Functions from 0x8032B814 to 0x8032CCB0, found by decomp-toolkit. */
#include "common.h"

typedef struct Color8032B814 {
    u8 c[4];
} Color8032B814;

typedef struct Obj8032B814 {
    u8 pad0[0xD8];
    Color8032B814 colors[1];
} Obj8032B814;

static inline void setColor8032B814(Obj8032B814 *obj, u32 index, Color8032B814 color) {
    obj->colors[index].c[0] = color.c[0];
    obj->colors[index].c[1] = color.c[1];
    obj->colors[index].c[2] = color.c[2];
    obj->colors[index].c[3] = color.c[3];
}

#pragma cplusplus on
struct Base8032B814 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void fn68();
    virtual void fn6C();
    virtual void fn70(s32, s32, u16);
};
extern "C" void *fn_803427D0(s32, u32);
extern "C" s32 fn_80220720(s32);
#pragma cplusplus off

void *fn_8032B820(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void fn_8032B860(void **arg0) {
    extern u8 lbl_80424070[20];

    *arg0 = lbl_80424070;
}

s32 fn_8032B870(void) {
    return 0;
}

void fn_8032BCD0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + ((arg2 * 2) & 0xFFFFFFFC)), s32 *, 0xD8);
}

void fn_8032BCF0(Obj8032B814 *arg0, u32 arg1, Color8032B814 *arg2) {
    setColor8032B814(arg0, arg1 >> 1, *arg2);
}

u8 fn_8032BD30(Obj8032B814 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 3].c[arg1 & 3];
}

void fn_8032BD50(Obj8032B814 *arg0, u32 arg1, u8 arg2) {
    arg0->colors[arg1 >> 3].c[arg1 & 3] = arg2;
}

#pragma cplusplus on
extern "C" void fn_8032C8E0(Base8032B814 *arg0, s32 arg1) {
    extern s32 lbl_804E73B8[];
    void *p;
    u16 size;

    if (arg1 != 0) {
        size = (arg1 + 1) * 2;
        if (size > M2C_FIELD(arg0, u16 *, 0xF8)) {
            arg0->fn68();
            p = fn_803427D0(lbl_804E73B8[0], size);
            M2C_FIELD(arg0, void **, 0xD4) = p;
            if (p != NULL) {
                M2C_FIELD(arg0, u16 *, 0xF8) = size;
            }
        }
    }
}
#pragma cplusplus off

void fn_8032C960(void *arg0) {
    M2C_UNK fn_803427E0(s32, s32);
    extern s32 lbl_804E73B8[];
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r4 != 0) {
        fn_803427E0(lbl_804E73B8[0], temp_r4);
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s16 *, 0xF8) = 0;
    }
}

#pragma cplusplus on
extern "C" void fn_8032C9B0(Base8032B814 *arg0, s32 arg1, s32 arg2) {
    arg0->fn70(arg1, arg2, fn_80220720(arg1));
}

extern "C" void *memcpy(void *, const void *, u32);

template <typename T> inline const T &Min(const T &a, const T &b) {
    return a > b ? b : a;
}

extern "C" u16 fn_8032CA20(void *arg0, const u16 *str, u16 dstIdx, u16 strLen) {
    u16 bytes;
    u16 bufLen;
    u16 remain;
    u16 cpLen;

    if (M2C_FIELD(arg0, u16 **, 0xD4) == NULL) {
        return 0;
    }
    bytes = M2C_FIELD(arg0, u16 *, 0xF8);
    bufLen = bytes == 0 ? 0 : (u16)(bytes / 2 - 1);
    if (dstIdx >= bufLen) {
        return 0;
    }
    remain = bufLen - dstIdx;
    cpLen = strLen;
    if (cpLen > remain) {
        cpLen = remain;
    }
    memcpy(M2C_FIELD(arg0, u16 **, 0xD4) + dstIdx, str, cpLen * 2);
    M2C_FIELD(arg0, u16 *, 0xFA) = dstIdx + cpLen;
    M2C_FIELD(arg0, u16 **, 0xD4)[M2C_FIELD(arg0, u16 *, 0xFA)] = 0;
    return cpLen;
}

#pragma cplusplus off
void *fn_8032CAF0(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void *fn_8032CCA0(void) {
    extern u8 lbl_804E73D0[720];

    return &lbl_804E73D0;
}

