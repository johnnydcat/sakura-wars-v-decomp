/* Functions from 0x8009802C to 0x80098794, found by decomp-toolkit. */
#include "common.h"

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
extern "C" void fn_8009857C(void *arg0, void *arg1);
extern "C" void *fn_80098654(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_800960FC(void *, M2C_UNK);
extern "C" M2C_UNK fn_80017884(void *);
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
