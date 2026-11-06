/* Functions from 0x80213264 to 0x80214264, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VSaveManager { u8 pad[0x10]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(void *, const char *); };
extern "C" static inline void SaveManagerPath(void *self, void *path, const char *name) { ((VSaveManager *)self)->v12(path,name); }
#pragma cplusplus reset
static inline u32 swapSaveWord(u32 v) {
 u32 a = (v >> 8) & 0xff00;
 u32 b = (v << 8) & 0xff0000;
 a = __rlwimi(a, v, 8, 24, 31);
 b = __rlwimi(b, v, 24, 0, 7);
 return a | b;
}

static inline u8 *findSpeChunk(u8 *data) {
    u8 *fn_800A8C9C(u8 *, s32, s32);

    return fn_800A8C9C(data, 0x53504552, 0);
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
#pragma cplusplus off

void *fn_80213264(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80213328(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_8040B458[14];
    extern M2C_UNK lbl_8040B3C0[25];

    fn_80093C3C(arg0, arg1, 0x100B);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040B458;
    fn_80213328(arg0);
    fn_8009518C(arg0, lbl_8040B3C0);
    return arg0;
}

void *fn_802132BC(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80213334(void *, void *);
    extern M2C_UNK lbl_8040B458[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040B458;
        fn_80213334(arg0, lbl_8040B458);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80213328(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}

#pragma cplusplus on
extern "C" void fn_80213334(void *arg0, void *) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0xA0);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0xA0) = NULL;
    }
}
#pragma cplusplus off

void fn_80213384(void) {

}

void fn_80213388(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_802133B4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma global_optimizer off
s32 fn_80213CA4(void *arg0, s32 arg1) {
s32 fn_800A6B18();
s32 fn_800A3494(s32,void*,s32);
s32 fn_80095D1C(s32);
s32 fn_801D3280(s32,void*,s32,s32);
M2C_UNK fn_8000ED4C(char*,...);
extern char lbl_803C96B0[];
s32 total=0;
u8 *data=(u8*)arg0+0x10;
s32 result;
s32 manager;
M2C_FIELD(arg0,u32*,0)=0x41535647;
M2C_FIELD(arg0,u32*,8)=0x10000000;
M2C_FIELD(arg0,u16*,0xe)=0;
M2C_FIELD(arg0,u16*,0xc)=0;
result=fn_800A3494(fn_800A6B18(),data,arg1-0x10);
if(result<0) { fn_8000ED4C(lbl_803C96B0+0x69); return -1; }
total=result+0x10;
manager=fn_80095D1C(0x100d);
result=fn_801D3280(manager,(void*)(swapSaveWord(M2C_FIELD(data,u32*,4))+((u32)data+swapSaveWord(M2C_FIELD(data,u32*,8)))),2,arg1-total);
if(result<0) { fn_8000ED4C(lbl_803C96B0+0x69); return -1; }
total+=result;
M2C_FIELD(arg0,u32*,4)=swapSaveWord(total-swapSaveWord(M2C_FIELD(arg0,u32*,8)));
return total;
}
#pragma global_optimizer reset
s32 fn_80213DF0(const s32 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_800A34AC(s32, u8 *);
    s32 fn_800A6B18();
    s32 fn_801D3478(s32, u8 *, s32);
    u8 *data;
    u32 a;
    u32 b;
    s32 h;

    if (*arg0 != 'ASVG') {
        return 0;
    }
    data = (u8 *)(arg0 + 4);
    if (fn_800A34AC(fn_800A6B18(), data) == 0) {
        return 0;
    }
    h = fn_80095D1C(0x100D);
    a = ((u32 *)data)[1];
    b = ((u32 *)data)[2];
    return fn_801D3478(h, (u8 *)((((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)) + (u32)data + (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24))), 2) != 0;
}

s32 fn_80213EA0(void) {
    s32 fn_80095D1C(s32);
    s32 fn_800A3484();
    s32 fn_800A6B18();
    s32 fn_801D3580(s32, s32);
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = fn_80095D1C(0x100D);
    fn_800A6B18();
    temp_r31 = (0, fn_800A3484() + 0x10);
    return temp_r31 + fn_801D3580(temp_r30, 2);
}

#pragma global_optimizer off
s32 fn_80213EF4(void *arg0, s32 arg1) {
s32 fn_800A6B18();
s32 fn_800A3458(s32,void*,s32);
s32 fn_80095D1C(s32);
s32 fn_801D3280(s32,void*,s32,s32);
M2C_UNK fn_8000ED4C(char*,...);
extern char lbl_803C96B0[];
s32 total=0;
u8 *data=(u8*)arg0+0x10;
s32 result;
s32 manager;
M2C_FIELD(arg0,u32*,0)=0x41535653;
M2C_FIELD(arg0,u32*,8)=0x10000000;
M2C_FIELD(arg0,u16*,0xe)=0;
M2C_FIELD(arg0,u16*,0xc)=0;
result=fn_800A3458(fn_800A6B18(),data,arg1-0x10);
if(result<0) { fn_8000ED4C(lbl_803C96B0+0x69); return -1; }
total=result+0x10;
manager=fn_80095D1C(0x100d);
result=fn_801D3280(manager,(void *)(swapSaveWord(M2C_FIELD(data,u32*,8))+(swapSaveWord(M2C_FIELD(data,u32*,4))+(u32)data)),1,arg1-total);
if(result<0) { fn_8000ED4C(lbl_803C96B0+0x69); return -1; }
total+=result;
M2C_FIELD(arg0,u32*,4)=swapSaveWord(total-swapSaveWord(M2C_FIELD(arg0,u32*,8)));
return total;
}
#pragma global_optimizer reset
s32 fn_80214040(const s32 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_800A3470(s32, u8 *);
    s32 fn_800A6B18();
    s32 fn_801D3478(s32, u8 *, s32);
    u8 *data;
    u32 a;
    u32 b;
    s32 h;

    if (*arg0 != 'ASVS') {
        return 0;
    }
    data = (u8 *)(arg0 + 4);
    if (fn_800A3470(fn_800A6B18(), data) == 0) {
        return 0;
    }
    h = fn_80095D1C(0x100D);
    a = ((u32 *)data)[1];
    b = ((u32 *)data)[2];
    return fn_801D3478(h, (u8 *)((((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)) + (u32)data + (((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24))), 1) != 0;
}

s32 fn_802140F0(void)
{
  s32 fn_80095D1C(s32);
  s32 fn_800A3448();
  s32 fn_800A6B18();
  s32 fn_801D3580(s32, s32);
  s32 temp_r30;
  s32 temp_r31;
  temp_r30 = fn_80095D1C(0x100D);
  fn_800A6B18();
  temp_r31 = (0, fn_800A3448() + 0x10);
  return temp_r31 + fn_801D3580(temp_r30, 1);
}

s32 fn_80214144(const s32 *arg0) {
    s32 fn_800A34C0(s32, u8 *);
    s32 fn_800A6B18();

    if (*arg0 != 'ASVG') {
        return 0;
    }
    return fn_800A34C0(fn_800A6B18(), (u8 *)(arg0 + 4)) != 0;
}

#pragma opt_prologue on
#pragma optimization_level 3
s32 fn_8021419C(u8 *arg0) {
    s32 fn_800A34C0(s32, u8 *);
    s32 fn_800A6B18();
    if (*(u32 *) arg0 != 'ASVS') {
        return 0;
    }
    return fn_800A34C0(fn_800A6B18(), arg0 + 0x10) != 0;
}
#pragma optimization_level 4
#pragma opt_prologue reset
s32 fn_802141F4(u8 *arg0) {
    u8 *fn_800A8C9C(u8 *, s32, s32);
    s32 fn_800A6B18();
    s32 fn_800A34C0(s32, u8 *);
    u32 size;
    u32 lo;
    u32 hi;
    u8 *temp_r31;

    size = M2C_FIELD(arg0, u32 *, 8);
    lo = (size >> 24) | ((size >> 8) & 0xFF00);
    hi = (size << 24) | ((size << 8) & 0xFF0000);
    temp_r31 = fn_800A8C9C(arg0 + (lo | hi) + 0x10, 0x53504552, 0);
    return fn_800A34C0(fn_800A6B18(), temp_r31) != 0;
}

