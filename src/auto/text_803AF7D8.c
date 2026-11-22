/* Functions from 0x803AF7D8 to 0x803B0058, a part of text_803AF7D8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#pragma cplusplus on
struct VStreamBase {
    u8 pad[0x10];
};
struct VStream : VStreamBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void *v6();
    virtual s32 slot24(void *);
    virtual s32 slot28(void *, s32);
    virtual void slot2C(void *);
    u8 pad14[0x40];
    s32 state;
    u8 pad58[0x24];
    s32 handle;
    u8 frame[0xD4];
    void *buffer;
};
extern "C" {
M2C_UNK fn_80379EB8(const char *, ...);
extern const char lbl_803DC210[];

typedef struct {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
} FlagObj;

static inline s32 FlagObjReady(FlagObj *obj) {
    u32 flags = M2C_FIELD(obj, u32 *, 4);

    return (flags & 0x80000000) && !(flags & 0x10000000) && (M2C_FIELD(M2C_FIELD(obj, void **, 0x2C), u32 *, 4) & 0x08000000);
}
void fn_803B1DF0(VStream *, void *);
void fn_803B1E60(VStream *, void *);
}
struct VItem {
    u8 pad[0x10];
    virtual void release(s32);
    virtual void v1();
    virtual void v2();
    virtual void stop();
};

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

struct VDel {
    u8 pad[0x10];
    virtual void release(s32);
};

struct VStep {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void update();
    virtual void v3();
    virtual void prepare();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8000D760(s32);

#pragma cplusplus off

s32 fn_803AF7D8(void) {
    return 0x5000;
}

void *fn_803AF7E0(void *arg0, void *arg1, s32 arg2) {
    u32 fn_8037EF34(u32);
    void fn_803AFB14(void *);
    extern void *lbl_80439FA0[4];
    extern const u32 lbl_803DBE38[14];
    u32 x;
    s32 zero = 0;

    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80439FA0);
    x = fn_8037EF34(0x53464441);
    M2C_FIELD(arg0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    fn_803AFB14(arg0);
    if (arg2 == 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = zero;
    M2C_FIELD(arg0, void **, 0x18) = arg1 ? arg1 : (void *) ((const u8 *)lbl_803DBE38);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    return arg0;
}

void *fn_803AF8BC(void *arg0, s32 arg1, s32 arg2) {
    u32 fn_8037EF34(u32);
    void fn_803AFB14(void *);
    extern void *lbl_80439FA0[4];
    u32 x;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80439FA0);
    x = fn_8037EF34(0x53464441);
    M2C_FIELD(arg0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    fn_803AFB14(arg0);
    if (arg1 == 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    return arg0;
}

#pragma dont_inline on
void *fn_803AF980(void *arg0, s32 arg1, u32 arg2) {
    u32 fn_8037EF34(u32);
    void fn_803AFB14(void *);
    extern void *lbl_80439FA0[4];
    u32 x;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80439FA0);
    x = fn_8037EF34(0x53464441);
    M2C_FIELD(arg0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    fn_803AFB14(arg0);
    if (arg1 == 0 || arg2 < (u32) fn_803AF7D8()) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, u32 *, 0x30) = arg2;
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000002;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_803AFE98(void *);
extern "C" void *fn_803AFA60(void *arg0, s32 arg1) {
    extern void *lbl_80439FA0[4];
    extern u8 lbl_803DF4E0[];
    VDel *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VDel **, 0x28);
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80439FA0);
        if (child != NULL) {
            if (child != NULL) {
                child->release(1);
            }
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
        }
        fn_803AFE98(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off

void fn_803AFB14(void *arg0) {
    M2C_UNK fn_8037EEDC(void *, s32, s32);

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    fn_8037EEDC((char *) arg0 + 0x40, 0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}

s32 fn_803AFB88(void *arg0) {
    s32 fn_8037D034(s32, s32, s32);
    s32 flags;
    s32 size;
    s32 temp_r3;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x40000000) {
        return 0;
    }
    if (flags & 0x20000000) {
        return 1;
    }
    size = fn_803AF7D8();
    M2C_FIELD(arg0, s32 *, 0x30) = size;
    temp_r3 = fn_8037D034(size, 0x40, 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r3;
    if (temp_r3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 1;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return 1;
}

s32 fn_803AFC18(void *arg0) {
void *fn_8000D760(s32); void *fn_803750B8(void *,s32,s32,s32); void *fn_80375144(void *,s32,s32);
M2C_UNK fn_80379EB8(const char *,...); s32 fn_8037BDA4(void *,s32,s32,s32); void fn_803AFD60(void *);
extern const u32 lbl_803DBE38[14];
u32 flags; s32 mode; void *p;
flags=M2C_FIELD(arg0,u32 *,4);
if(flags&0x40000000) return 0;
if(!(flags&0x20000000)) return 0;
if(flags&0x80000000) return 1;
if(flags&0x08000000) return 1;
mode=M2C_FIELD(arg0,s32 *,0x14);
switch(mode) {
case 0:
p=fn_8000D760(0x9C);
if(p) p=fn_803750B8(p,M2C_FIELD(arg0,s32 *,0x18),M2C_FIELD(arg0,s32 *,0x1C),0);
M2C_FIELD(arg0,void **,0x28)=p;
if(!p) goto fail;
break;
case 1:
p=fn_8000D760(0x9C);
if(p) p=fn_80375144(p,M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
M2C_FIELD(arg0,void **,0x28)=p;
if(!p) goto fail;
break;
case 2:
fn_803AFD60(arg0); return 1;
default:
fn_80379EB8((const char *)((const u8 *)lbl_803DBE38)+1,mode); goto fail;
}
if(fn_8037BDA4(p,M2C_FIELD(arg0,s32 *,0x2C),0,M2C_FIELD(arg0,s32 *,0x30))) {
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
return 1;
}
fail:
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
return 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80251818(s32, s32, void *);
extern "C" void fn_803AFD60(void *arg0) {
    VDel *child;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (!(flags & 0x40000000) && !(flags & 0x08000000) && (flags & 0x20000000)) {
        if (flags & 0x80000000) {
            child = M2C_FIELD(arg0, VDel **, 0x28);
            if (child != NULL) {
                if (M2C_FIELD(child, u32 *, 4) & 0x40000000) {
                    do {
                        child = M2C_FIELD(arg0, VDel **, 0x28);
                        if (child != NULL) {
                            child->release(1);
                        }
                        M2C_FIELD(arg0, s32 *, 0x28) = 0;
                        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
                    } while (fn_803AFC18(arg0) == 0);
                    return;
                }
                if (M2C_FIELD(child, u32 *, 4) & 0x80000000) {
                    return;
                }
                if (child != NULL) {
                    child->release(1);
                }
                M2C_FIELD(arg0, s32 *, 0x28) = 0;
            }
            M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & ~0x80000000) | 2;
        }
        if (M2C_FIELD(arg0, u32 *, 4) & 2) {
            fn_80251818(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), (u8 *)arg0 + 0x40);
            fn_803AFE98(arg0);
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        }
    }
}
#pragma cplusplus off

void *fn_803AFE7C(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x08000000) {
        return (char *) arg0 + 0x40;
    }
    return NULL;
}

void fn_803AFE98(void *arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r4 != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) & 1) {
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                fn_8037D388(M2C_FIELD(arg0, s32 *, 0x34), temp_r4, 0);
            } else {
                fn_8037D0E8((void *) temp_r4, 0);
            }
            M2C_FIELD(arg0, s32 *, 4) &= ~1;
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
}

void *fn_803AFF10(void *arg0) {
    u32 fn_8037EF34(u32);
    s32 fn_803B0F24(s32);
    extern void *lbl_80439FB0[8];
    s32 zero;
    u32 x;

    zero = 0;
    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80439FB0);
    x = fn_8037EF34(0x53464442);
    M2C_FIELD(arg0, s32 *, 0x14) = zero;
    M2C_FIELD(arg0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
    M2C_FIELD(arg0, s32 *, 0x1C) = zero;
    if (fn_803B0F24((s32) arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    }
    return arg0;
}

void *fn_803AFFB8(void *arg0, s32 arg1) {
    void fn_803B0F48(s32);
    extern void *lbl_80439FB0[8];
    extern const u32 lbl_803DBE70[20];
    extern u8 lbl_803DF4E0[];
    s32 state;

    if (arg0 != NULL) {
        state = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80439FB0);
        if (state >= 0) {
            fn_80379EB8(((const char *)lbl_803DBE70), state);
        }
        fn_803B0F48((s32) arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_803B0058(VStep *arg0);

s32 fn_803B0F24(s32 arg0);

void fn_803B0F48(s32 arg0);

void fn_803B1DF0(VStream *arg0, void *arg1);

void fn_803B1E60(VStream *arg0, void *arg1);

extern "C" u32 fn_8037EF34(u32);
extern "C" M2C_UNK fn_8037EEDC(void *, s32, s32);

extern "C" s32 fn_8037D034(s32, s32, s32);

#pragma force_active on
void *lbl_80439FA0[4] = {
    0, 0, &fn_803AFA60, 0
};  /* 0x80439FA0 size 0x10 */
void *lbl_80439FB0[8] = {
    0, 0, &fn_803AFFB8, &fn_803B0058,
    0, 0, 0, 0
};  /* 0x80439FB0 size 0x20 */

#pragma cplusplus off
const u32 lbl_803DBE38[14] = {
    0x005B6D6C, 0x7366645D, 0x6572723A, 0x204D6C53, 0x6664416E, 0x616C797A, 0x6520756E, 0x6B6E6F77,
    0x6E206D6F, 0x64652E3C, 0x6D6F6465, 0x3D25643E, 0x0A000000, 0
};  /* 0x803DBE38 size 0x38 */
const u32 lbl_803DBE70[20] = {
    0x5B6D6C73, 0x66645D77, 0x61723A20, 0x54544C20, 0x646F6573, 0x6E277420, 0x70617373, 0x2E3C2564,
    0x3E0A000A, 0x5B6D6C73, 0x66645D2D, 0x2D206261, 0x73652E0A, 0x00094944, 0x20202E2E, 0x2E202575,
    0x00095454, 0x4C202E2E, 0x2E202564, 0x002D2D00
};  /* 0x803DBE70 size 0x50 */
