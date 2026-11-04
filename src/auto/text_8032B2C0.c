/* Functions from 0x8032B2C0 to 0x8032B800, found by decomp-toolkit. */
#include "common.h"

typedef struct Color8032B2C0 {
    u8 c[4];
} Color8032B2C0;

#pragma cplusplus on
struct Base8032B2C0 {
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
    virtual void fn68(s32 *);
};
#pragma cplusplus off

typedef struct Obj8032B2C0 {
    u8 pad0[0xD4];
    Color8032B2C0 colors[1];
} Obj8032B2C0;

#pragma cplusplus on
extern "C" void fn_80325E70(s32 *, s32, s32);
extern "C" void fn_8032B4C0(Base8032B2C0 *arg0, s32 arg1) {
    s32 sp8[8];

    fn_80325E70(sp8, arg1, 0);
    arg0->fn68(sp8);
}
#pragma cplusplus off
void fn_8032B680(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xD4);
}

void fn_8032B6A0(Obj8032B2C0 *arg0, s32 arg1, Color8032B2C0 *arg2) {
    arg0->colors[arg1].c[0] = arg2->c[0];
    arg0->colors[arg1].c[1] = arg2->c[1];
    arg0->colors[arg1].c[2] = arg2->c[2];
    arg0->colors[arg1].c[3] = arg2->c[3];
}

u8 fn_8032B6D0(Obj8032B2C0 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 2].c[arg1 & 3];
}

void fn_8032B6F0(void *arg0, u32 arg1, u8 arg2) {
    ((u8 *)((s32 *)((u8 *)arg0 + 0xD4) + (arg1 >> 2)))[arg1 & 3] = arg2;
}

void *fn_8032B7F0(void) {
    extern u8 lbl_804E73C8[720];

    return &lbl_804E73C8;
}

