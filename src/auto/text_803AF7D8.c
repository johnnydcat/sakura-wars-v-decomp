/* Functions from 0x803AF7D8 to 0x803B3068, found by decomp-toolkit. */
#include "common.h"

const f64 lbl_80575C78 = 4503599627370496.0; /* 0x4330000000000000: unsigned int->double bias */

#pragma function_align 4
typedef struct { u8 pad[0x40]; u32 upper:16; u32 index:16; u8 pad44[8]; u8 mode; u8 upperFlags:5; u8 flags:3; } GradientRenderState;
static inline void SetGradientColor(f32 *out, f32 a, f32 r, f32 g, f32 b) { out[3]=a; out[2]=r; out[1]=g; out[0]=b; }
typedef struct { f32 x,y,z,u,v; u32 color; } GradientVertex;
#pragma push
#pragma always_inline on
static inline void UnpackGradientColor(f32 *out, u32 c, f32 k) { out[3]=k*(f32)(c>>24); out[2]=k*(f32)((c>>16)&0xFF); out[1]=k*(f32)((c>>8)&0xFF); out[0]=k*(f32)(c&0xFF); }
#pragma pop
static inline void SetGradientVertex(GradientVertex *v, f32 x, f32 y, f32 z, f32 u, f32 t, u32 color) { v->x=x;v->y=y;v->z=z;v->u=u;v->v=t;v->color=color; }

#pragma push
#pragma always_inline on
#pragma optimization_level 2
static inline void call803B1B38(void *p, s32 off) {
    void fn_803B1B38();
    fn_803B1B38((u8 *) p + *(s32 *) ((u8 *) p + off) - 0x18);
}
#pragma pop


typedef struct StreamEntry {
    s32 kind;
    char *name;
    char *value;
    void *data;
    u8 pad[16];
    struct StreamEntry *next;
} StreamEntry;

static inline s32 ClampS32(s32 x, s32 lo, s32 hi) {
    if (x > hi) {
        return hi;
    }
    if (x < lo) {
        return lo;
    }
    return x;
}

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
#pragma cplusplus off
typedef struct {
    u8 pad[0x14];
    u32 count;
    s32 items[1];
} ItemList;

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(s32);
};
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern "C" M2C_UNK fn_80251514(s32);
struct VDel {
    u8 pad[0x10];
    virtual void release(s32);
};
struct VDtor {
    u8 pad[0x10];
    virtual ~VDtor();
};
extern "C" s32 fn_803AFB88(void *);
extern "C" s32 fn_803AFC18(void *);
extern "C" s32 fn_803B27F4(void *);
struct VStep {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void update();
    virtual void v3();
    virtual void prepare();
};
struct VInit {
    u8 pad[0x48];
    virtual void v0();
    virtual void v1();
    virtual void init();
};
extern "C" M2C_UNK fn_8000D810(void *);
struct VOpen {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 slot24(s32);
    u8 pad14[0x1C];
    u8 file[0x4C];
    s32 handle;
};
struct VLoad {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void reset();
    virtual void v3();
    virtual void v4();
    virtual s32 load();
};
extern "C" {
static inline void VLoad_reset(void *obj) {
    ((VLoad *)obj)->reset();
}
static inline s32 VLoad_load(void *obj) {
    return ((VLoad *)obj)->load();
}
}
extern "C" s32 fn_8024F868(void *);
extern "C" s32 fn_80250A2C(void *);
extern "C" M2C_UNK fn_80251710(void (*)(VStream *, void *), void (*)(VStream *, void *), void *);
extern "C" M2C_UNK fn_803B1F90(void *, s32);
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_803B0F7C(void *, s32, f32);
#pragma cplusplus off

s32 fn_803AF7D8(void) {
    return 0x5000;
}

void *fn_803AF7E0(void *arg0, void *arg1, s32 arg2) {
    u32 fn_8037EF34(u32);
    void fn_803AFB14(void *);
    extern u8 lbl_80439FA0[];
    extern const u8 lbl_803DBE38[];
    u32 x;
    s32 zero = 0;

    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439FA0;
    x = fn_8037EF34(0x53464441);
    M2C_FIELD(arg0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    fn_803AFB14(arg0);
    if (arg2 == 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = zero;
    M2C_FIELD(arg0, void **, 0x18) = arg1 ? arg1 : (void *) lbl_803DBE38;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    return arg0;
}

void *fn_803AF8BC(void *arg0, s32 arg1, s32 arg2) {
    u32 fn_8037EF34(u32);
    void fn_803AFB14(void *);
    extern u8 lbl_80439FA0[];
    u32 x;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439FA0;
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
    extern u8 lbl_80439FA0[];
    u32 x;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439FA0;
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
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void fn_803AFE98(void *);
extern "C" void *fn_803AFA60(void *arg0, s32 arg1) {
    extern u8 lbl_80439FA0[];
    extern u8 lbl_803DF4E0[];
    VDel *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VDel **, 0x28);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439FA0;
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

#pragma auto_inline off
#pragma dont_inline on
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
extern const u8 lbl_803DBE38[];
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
fn_80379EB8((const char *)lbl_803DBE38+1,mode); goto fail;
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
#pragma cplusplus on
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

#pragma dont_inline reset
#pragma auto_inline reset

#pragma push
#pragma auto_inline off
void *fn_803AFE7C(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x08000000) {
        return (char *) arg0 + 0x40;
    }
    return NULL;
}
#pragma pop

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
    extern u8 lbl_80439FB0[];
    s32 zero;
    u32 x;

    zero = 0;
    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439FB0;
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

#pragma push
#pragma auto_inline off
void *fn_803AFFB8(void *arg0, s32 arg1) {
    void fn_803B0F48(s32);
    extern u8 lbl_80439FB0[];
    extern const char lbl_803DBE70[];
    extern u8 lbl_803DF4E0[];
    s32 state;

    if (arg0 != NULL) {
        state = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439FB0;
        if (state >= 0) {
            fn_80379EB8(lbl_803DBE70, state);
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
#pragma pop

#pragma cplusplus on
extern "C" void fn_803B0058(VStep *arg0) {
    arg0->prepare();
    arg0->update();
    M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
}
#pragma cplusplus off

void fn_803B00B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

u32 fn_803B00B8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        M2C_FIELD(arg0, u32 *, 0x14) = (u32) (M2C_FIELD(arg0, u32 *, 0x14) - 1);
    }
    return (u32) M2C_FIELD(arg0, u32 *, 0x14) >> 0x1FU;
}

void fn_803B00DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

M2C_UNK fn_803B00E4(void *arg0, s32 arg1) {
    extern u8 lbl_80439FD0[];
    extern const f32 lbl_80575C60;
    extern const f32 lbl_80575C64;
    extern const f32 lbl_80575C68;
    M2C_UNK fn_803B1ECC(void *);
    u32 fn_8037EF34(u32);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    u32 x;

    if (arg1 != 0) {
        M2C_FIELD(arg0, void **, 0) = (u8 *) arg0 + 0x50;
        fn_803B1ECC((u8 *) arg0 + 0x50);
    }
    M2C_FIELD(arg0, void **, 0x48) = lbl_80439FD0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x10) = lbl_80439FD0 + 0x1C;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x160) = (u8 *) arg0 + 0x50 - M2C_FIELD(arg0, u8 **, 0);
    x = fn_8037EF34(0x53464444);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 8) = lbl_80575C60;
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_80575C60;
    M2C_FIELD(arg0, f32 *, 0x10) = fn_80372FDC();
    M2C_FIELD(arg0, f32 *, 0x14) = fn_80372FEC();
    M2C_FIELD(arg0, f32 *, 0x18) = lbl_80575C60;
    M2C_FIELD(arg0, f32 *, 0x1C) = lbl_80575C60;
    M2C_FIELD(arg0, f32 *, 0x20) = lbl_80575C64;
    M2C_FIELD(arg0, f32 *, 0x24) = lbl_80575C68;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x44) = 3;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void *fn_803B01F0(VInit *arg0, s32 arg1) {
    extern u8 lbl_80439FD0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x48) = lbl_80439FD0;
        M2C_FIELD(M2C_FIELD(arg0, char **, 0), u8 **, 0x10) = lbl_80439FD0 + 0x1C;
        M2C_FIELD(M2C_FIELD(arg0, char **, 0), s32 *, 0x160) = (s32) arg0 + 0x50 - (s32) M2C_FIELD(arg0, char **, 0);
        arg0->init();
        if (arg1 != 0) {
            fn_803B1F90((char *) arg0 + 0x50, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off

s32 fn_803B028C(const s32 *arg0) {
    s32 fn_803B27B0(s32);
    return M2C_FIELD(fn_803B27B0(*arg0), s32 *, 8);
}

s32 fn_803B02B4(s32 *arg0) {
    s32 fn_803B27B0(s32);
    if (M2C_FIELD(fn_803B27B0(*arg0), s32 *, 0x20) == 0x21) {
        return M2C_FIELD(fn_803B27B0(*arg0), s32 *, 0xC) / 2;
    }
    return M2C_FIELD(fn_803B27B0(*arg0), s32 *, 0xC);
}

void fn_803B0318(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x10) = farg0;
}

void fn_803B0320(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
}

void fn_803B0328(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_803B033C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

void fn_803B0344(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

s32 fn_803B034C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma peephole on
void fn_803B0354(void *arg0) {
    extern void *lbl_805709A0;
    extern const f32 lbl_80575C60;
    extern const f32 lbl_80575C6C;
    extern const f32 lbl_80575C70;
    M2C_UNK fn_8035E06C(void *, s32, s32);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80363074(void *);
    s32 fn_8036E2B0(void);
    M2C_UNK fn_8036E3A4(void);
    M2C_UNK fn_8036E4CC(s32, s32);
    M2C_UNK fn_8036E564(s32);
    M2C_UNK fn_8036E6F8(void *, s32, s32);
    M2C_UNK fn_8039E28C(void);
    M2C_UNK fn_8039E338(s32, s32, f32 *);
    s32 fn_803B028C(const s32 *);
    s32 fn_803B02B4(s32 *);
    s32 fn_803B27B0(s32);
    struct {
        f32 x, y, z, u, v;
        u32 color;
    } verts[4];
    f32 s1[4];
    f32 s0[4];
    f32 c1[4];
    f32 c0[4];
    f32 d1[4];
    f32 d0[4];
    union {s32 word[4];f32 value[4];} vec;
    struct {u32 value;} x1, x0, x3, x2;
    f32 component0, component1, component2, component3;
    f32 a,c,b,d;
    u32 flags, color0, color1, color2, color3;
    f32 v, w, h, u;
    void *saved;
    void *cur;
    s32 flag;
    struct {void *value;} obj;
    f32 vx, vy, vz;
    s32 value;

    flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 4);
    if (!(flags & 0x40000000) && (flags & 0x20000000)) {
        x0.value = M2C_FIELD(arg0, u32 *, 0x28);
        x1.value = M2C_FIELD(arg0, u32 *, 0x2C);
        a = (f32)(x0.value >> 24);
        b = (f32)((x0.value >> 16) & 0xFF);
        c = (f32)((x0.value >> 8) & 0xFF);
        d = (f32)(x0.value & 0xFF);
        c0[2]=lbl_80575C6C*b;
        c0[3]=lbl_80575C6C*a;
        c0[0]=lbl_80575C6C*d;
        c0[1]=lbl_80575C6C*c;
        c1[3] = lbl_80575C6C * (f32)(x1.value >> 24);
        c1[2] = lbl_80575C6C * (f32)((x1.value >> 16) & 0xFF);
        c1[1] = lbl_80575C6C * (f32)((x1.value >> 8) & 0xFF);
        c1[0] = lbl_80575C6C * (f32)(x1.value & 0xFF);
        x2.value = M2C_FIELD(arg0, u32 *, 0x30);
        d0[3] = lbl_80575C6C * (f32)(x2.value >> 24);
        d0[2] = lbl_80575C6C * (f32)((x2.value >> 16) & 0xFF);
        d0[1] = lbl_80575C6C * (f32)((x2.value >> 8) & 0xFF);
        d0[0] = lbl_80575C6C * (f32)(x2.value & 0xFF);
        w = M2C_FIELD(arg0, f32 *, 0x10);
        h = M2C_FIELD(arg0, f32 *, 0x14);
        x3.value = M2C_FIELD(arg0, u32 *, 0x34);
        component2 = (f32)((x3.value >> 16) & 0xFF);
        component3 = (f32)(x3.value >> 24);
        component0 = (f32)(x3.value & 0xFF);
        component1 = (f32)((x3.value >> 8) & 0xFF);
        d1[2] = lbl_80575C6C * component2;
        d1[3] = lbl_80575C6C * component3;
        d1[0] = lbl_80575C6C * component0;
        d1[1] = lbl_80575C6C * component1;
        d0[0] -= c0[0];
        d0[1] -= c0[1];
        d0[2] -= c0[2];
        d0[3] -= c0[3];
        d1[0] -= c1[0];
        d1[1] -= c1[1];
        d1[2] -= c1[2];
        d1[3] -= c1[3];
        s0[0] = c0[0] + d0[0];
        s0[1] = c0[1] + d0[1];
        s0[2] = c0[2] + d0[2];
        s0[3] = c0[3] + d0[3];
        s1[0] = c1[0] + d1[0];
        s1[1] = c1[1] + d1[1];
        s1[2] = c1[2] + d1[2];
        s1[3] = c1[3] + d1[3];
        v = M2C_FIELD(arg0, f32 *, 0xC);
        color0 = ((u8)(s32)(lbl_80575C70 * c0[0]) & 0xFF) | (((u8)(s32)(lbl_80575C70 * c0[1]) & 0xFF) << 8) | (((u8)(s32)(lbl_80575C70 * c0[3]) << 24) | (((u8)(s32)(lbl_80575C70 * c0[2]) & 0xFF) << 16));
        verts[0].x = lbl_80575C60;
        verts[0].y = h;
        verts[0].z = lbl_80575C60;
        verts[0].u = lbl_80575C60;
        verts[0].v = v;
        verts[0].color = color0;
        color1 = ((u8)(s32)(lbl_80575C70 * c1[0]) & 0xFF) | (((u8)(s32)(lbl_80575C70 * c1[1]) & 0xFF) << 8) | (((u8)(s32)(lbl_80575C70 * c1[3]) << 24) | (((u8)(s32)(lbl_80575C70 * c1[2]) & 0xFF) << 16));
        verts[1].x = lbl_80575C60;
        verts[1].y = lbl_80575C60;
        verts[1].z = lbl_80575C60;
        verts[1].u = lbl_80575C60;
        verts[1].v = lbl_80575C60;
        verts[1].color = color1;
        u = M2C_FIELD(arg0, f32 *, 0x8);
        color2 = ((u8)(s32)(lbl_80575C70 * s0[0]) & 0xFF) | (((u8)(s32)(lbl_80575C70 * s0[1]) & 0xFF) << 8) | (((u8)(s32)(lbl_80575C70 * s0[3]) << 24) | (((u8)(s32)(lbl_80575C70 * s0[2]) & 0xFF) << 16));
        verts[2].x = w;
        verts[2].y = h;
        verts[2].z = lbl_80575C60;
        verts[2].u = u;
        verts[2].v = v;
        verts[2].color = color2;
        color3 = ((u8)(s32)(lbl_80575C70 * s1[0]) & 0xFF) | (((u8)(s32)(lbl_80575C70 * s1[1]) & 0xFF) << 8) | (((u8)(s32)(lbl_80575C70 * s1[3]) << 24) | (((u8)(s32)(lbl_80575C70 * s1[2]) & 0xFF) << 16));
        verts[3].x = w;
        verts[3].y = lbl_80575C60;
        verts[3].z = lbl_80575C60;
        verts[3].u = u;
        verts[3].v = lbl_80575C60;
        verts[3].color = color3;
        saved = lbl_805709A0;
        cur = saved;
        if (M2C_FIELD(arg0, void **, 0x38)) {
            cur = M2C_FIELD(arg0, void **, 0x38);
            lbl_805709A0 = cur;
        }
        fn_803B028C(arg0);
        fn_803B02B4(arg0);
        fn_80363004(cur);
        fn_80362BB0(cur);
        fn_8035E06C(M2C_FIELD(cur, void **, 0x120), -1, 0x800);
        fn_80362BB0(cur);
        obj.value = M2C_FIELD(cur, void **, 0x120);
        M2C_FIELD(obj.value, u32 *, 0x10) &= ~0x40;
        value = M2C_FIELD(arg0, s32 *, 0x44);
        fn_80362BB0(cur);
        M2C_FIELD(M2C_FIELD(cur, void **, 0x120), u8 *, 0x4C) = value;
        value = M2C_FIELD(arg0, s32 *, 0x40);
        fn_80362BB0(cur);
        M2C_FIELD(M2C_FIELD(cur, void **, 0x120), u16 *, 0x42) = (u64)value & 0xFFFFULL;
        value = M2C_FIELD(arg0, s32 *, 0x3C);
        fn_80362BB0(cur);
        obj.value = M2C_FIELD(cur, void **, 0x120);
        M2C_FIELD(obj.value, u8 *, 0x4D) = (value & 7) | (M2C_FIELD(obj.value, u8 *, 0x4D) & 0xF8);
        fn_80362BB0(cur);
        obj.value = M2C_FIELD(cur, void **, 0x120);
        M2C_FIELD(obj.value, u8 *, 0x4D) = (M2C_FIELD(obj.value, u8 *, 0x4D) & 0xC7) | 0x18;
        fn_80362950(cur);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        vz = M2C_FIELD(arg0, f32 *, 0x20);
        vy = M2C_FIELD(arg0, f32 *, 0x1C);
        vx = M2C_FIELD(arg0, f32 *, 0x18);
        value = fn_80362980(lbl_805709A0);
        vec.word[0] = 0;
        vec.word[1] = 0;
        vec.word[2] = 0;
        vec.word[3] = 0;
        vec.value[0] = vx;
        vec.value[1] = vy;
        vec.value[2] = vz;
        fn_8039E338(value, value, vec.value);
        flag = 0;
        if (M2C_FIELD(fn_803B27B0(*(s32 *)arg0), s32 *, 0x20) == 0x11) {
            if ((M2C_FIELD(arg0, u32 *, 0x28) >> 24) != 0xFF || (M2C_FIELD(arg0, u32 *, 0x2C) >> 24) != 0xFF ||
                (M2C_FIELD(arg0, u32 *, 0x30) >> 24) != 0xFF || (M2C_FIELD(arg0, u32 *, 0x34) >> 24) != 0xFF) {
                flag = 1;
            }
        } else {
            flag = 1;
        }
        if (fn_8036E2B0()) {
            fn_8036E4CC(3, flag);
            fn_8036E564(M2C_FIELD(arg0, s32 *, 4));
            fn_8036E6F8(verts, 4, 4);
            fn_8036E3A4();
        }
        fn_80362968(cur);
        fn_80363074(cur);
        lbl_805709A0 = saved;
    }
}
#pragma pop
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract reset
s32 fn_803B09DC(void *arg0) {
    void *fn_8000D760(s32);
    void *fn_80370B34(void *,s32,u32,u32,s32,s32,s32);
    s32 fn_803B27B0(s32);
    extern const f32 lbl_80575C68;
    s32 width;
    u32 height;
    void *obj;
    u32 size;
    width=fn_803B028C(arg0);
    height=fn_803B02B4(arg0);
    if(M2C_FIELD(fn_803B27B0(M2C_FIELD(arg0,s32 *,0)),s32 *,0x20)==0x21)
        fn_803B27B0(M2C_FIELD(arg0,s32 *,0));
    switch(M2C_FIELD(fn_803B27B0(M2C_FIELD(arg0,s32 *,0)),s32 *,0x24)) {
    case 2:
    case 0:
        obj=fn_8000D760(0x40);
        if(obj) obj=fn_80370B34(obj,width,height,0xF4002002,0,0,0);
        M2C_FIELD(arg0,void **,4)=obj;
        if(!obj) goto fail;
        fn_803B00B0(M2C_FIELD(arg0,void **,0),2);
        break;
    case 1:
        obj=fn_8000D760(0x40);
        if(obj) obj=fn_80370B34(obj,width,height,0x13002,0,0,0);
        M2C_FIELD(arg0,void **,4)=obj;
        if(!obj) goto fail;
        break;
    }
    for(size=16;size<height;size*=2) {}
    M2C_FIELD(arg0,f32 *,8)=lbl_80575C68;
    M2C_FIELD(arg0,f32 *,12)=lbl_80575C68;
    return 1;
fail:
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void fn_803B0B20(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 4);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
}
#pragma cplusplus off

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma scheduling off
asm void fn_803B0B70(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x50
    b fn_803B0B20
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma scheduling off
asm void fn_803B0B84(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x50
    b fn_803B034C
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimization_level 0
asm void fn_803B0B98(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x50
    b fn_803B09DC
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
asm void fn_803B0BAC(void *arg0, s32 arg1) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x50
    b fn_803B01F0
}
#pragma pop

#pragma pop
void *fn_803B0BC0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803B00E4(void *, s32);
    M2C_UNK fn_803B1ECC(void *);
    void *fn_803B1438(void *, s32);
    s32 fn_803B20BC(void *, s32, s32);
    u32 fn_8037EF34(u32);
    extern u8 lbl_8043A020[];
    u32 x;

    if (arg1 != 0) {
        M2C_FIELD(arg0, void **, 0) = (u8 *) arg0 + 0x68;
        M2C_FIELD(arg0, void **, 0x50) = (u8 *) arg0 + 0x68;
        fn_803B1ECC((u8 *) arg0 + 0x68);
    }
    fn_803B00E4(arg0, 0);
    fn_803B1438((u8 *) arg0 + 0x50, 0);
    M2C_FIELD(arg0, void **, 0x48) = lbl_8043A020;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x10) = lbl_8043A020 + 0x34;
    M2C_FIELD(arg0, void **, 0x60) = lbl_8043A020 + 0x1C;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x160) = (u8 *) arg0 + 0x68 - M2C_FIELD(arg0, u8 **, 0);
    x = fn_8037EF34(0x53464457);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    if (fn_803B20BC(M2C_FIELD(arg0, void **, 0), arg2, arg3) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x1C) = 1;
    }
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
void *fn_803B0CB4(void *arg0, s32 arg1) {
    void fn_803B27B8(s32);
    void *fn_803B14DC(void *, s32);
    extern u8 lbl_8043A020[];
    s32 base;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x48) = lbl_8043A020;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 **, 0x10) = lbl_8043A020 + 0x34;
        M2C_FIELD(arg0, u8 **, 0x60) = lbl_8043A020 + 0x1C;
        base = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(base, s32 *, 0x160) = (s32) arg0 + 0x68 - base;
        fn_803B27B8(M2C_FIELD(arg0, s32 *, 0));
        fn_803B14DC((char *) arg0 + 0x50, 0);
        fn_803B01F0((struct VInit *) arg0, 0);
        if (arg1 != 0) {
            fn_803B1F90((char *) arg0 + 0x68, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

#pragma push
#pragma dont_inline on
asm void fn_803B0D68(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x68
    b fn_803B0B20
}
#pragma pop

void fn_803B1B38(void *, u32);
asm void fn_803B0D7C(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x18
    b fn_803B1B38
}

s32 fn_803B18B8(void *, u32, u32);
asm s32 fn_803B0D90(void *arg0, u32 arg1, u32 arg2) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x18
    b fn_803B18B8
}

s32 fn_803B1CC8(void *arg0, u32 arg1);
asm s32 fn_803B0DA4(u8 *arg0, u32 arg1) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x18
    b fn_803B1CC8
}

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
asm void fn_803B0DB8(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x68
    b fn_803B034C
}
#pragma pop

asm void fn_803B0DCC(void *arg0) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x68
    b fn_803B09DC
}

asm void fn_803B0DE0(void *arg0, s32 arg1) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x68
    b fn_803B0CB4
}

void fn_803B0DF4(void *arg0, s32 arg1) {
    void *fn_803B0CB4(void *, s32);
    fn_803B0CB4((char *) arg0 - 0x50, arg1);
}

void fn_803B0DFC(s32 arg0) {
    extern s32 lbl_80570C34;
    lbl_80570C34 = arg0;
}

s32 fn_803B0E04(void) {
    extern s32 lbl_80570C34;
    return lbl_80570C34;
}

#pragma cplusplus on
extern "C" s32 fn_803B0E0C(s32 arg0, f32 farg0) {
    extern s32 lbl_80570C30;
    VDel *obj;
    void *p;
    s32 flags;

    if (lbl_80570C30 != 0) {
        return 0;
    }
    p = fn_8000D760(0x5C);
    if (p != NULL) {
        p = fn_803B0F7C(p, arg0, farg0);
    }
    lbl_80570C30 = (s32) p;
    if (p == NULL) {
        return 0;
    }
    flags = M2C_FIELD(p, s32 *, 4);
    if ((flags & 0x40000000) || !(flags & 0x20000000)) {
        obj = (VDel *) p;
        if (obj != NULL) {
            obj->release(1);
        }
        lbl_80570C30 = 0;
        return 0;
    }
    return 1;
}

extern "C" void fn_803B0EC8(void) {
 extern s32 lbl_80570C30;
 if(lbl_80570C30) { delete (VDtor *)lbl_80570C30; lbl_80570C30=0; }
}

#pragma cplusplus off

void fn_803B0F10(void) {
    void fn_803B1190(void *);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        fn_803B1190((void *) lbl_80570C30);
    }
}

s32 fn_803B0F24(s32 arg0) {
    extern s32 lbl_80570C30;
    s32 fn_803B126C(s32, s32);

    if (lbl_80570C30 == 0) {
        return 0;
    }
    return fn_803B126C(lbl_80570C30, arg0);
}

void fn_803B0F48(s32 arg0) {
    void fn_803B137C(void *, s32);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        fn_803B137C((void *) lbl_80570C30, arg0);
    }
}

s32 fn_803B0F64(void) {
    s32 fn_803B13E0(void *);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        return fn_803B13E0((void *) lbl_80570C30);
    }
    return 0;
}

void *fn_803B0F7C(void *arg0, s32 arg1, f32 arg2) {
    u32 fn_8037EF34(u32);
    M2C_UNK fn_8037EEDC(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_802519EC(void *);
    M2C_UNK fn_80253774(s32);
    s32 fn_80253784(void);
    M2C_UNK fn_80379D08(const char *, ...);
    extern u8 lbl_8043A088[];
    extern const char lbl_803DBEC0[];
    struct {
        f32 f;
        s32 a;
        s32 b;
        s32 c;
        u8 pad[0x10];
    } cfg;
    u32 x;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_8043A088;
    x = fn_8037EF34(0x53464453);
    M2C_FIELD(arg0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 0x14) = 0x10;
    fn_8037EEDC((u8 *)arg0 + 0x18, 0, 0x40);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    fn_8037EEDC(&cfg, 0, 0x20);
    cfg.f = arg2;
    cfg.a = arg1;
    cfg.b = 2;
    cfg.c = 0;
    fn_802519EC(&cfg);
    fn_80253774(1);
    fn_80379D08(lbl_803DBEC0);
    fn_80379D08(lbl_803DBEC0 + 0x13, arg2);
    fn_80379D08(lbl_803DBEC0 + 0x2D, arg1);
    fn_80379D08(lbl_803DBEC0 + 0x45, 2);
    fn_80379D08(lbl_803DBEC0 + 0x5D, fn_80253784());
    fn_80379D08(lbl_803DBEC0 + 0x75);
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
ItemList *fn_803B10D4(ItemList *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80251D28();
    M2C_UNK fn_80379EB8(const char *, ...);
    extern u8 lbl_8043A088[];
    extern const char lbl_803DBEC0[];
    extern u8 lbl_803DF4E0[];
    s32 off;
    u32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_8043A088;
        i = 0;
        off = 0;
        while (i < M2C_FIELD(arg0, u32 *, 0x14)) {
            if (M2C_FIELD((char *) arg0 + off, s32 *, 0x18) != 0) {
                fn_80379EB8(lbl_803DBEC0 + 0x79);
            }
            off += 4;
            i++;
        }
        fn_80251D28();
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
#pragma opt_strength_reduction reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_803B1190(void *arg0) {
    struct List {
        u8 pad[0x4];
        u32 flags;
        u8 pad8[0xC];
        u32 count;
        VItem *items[1];
    };
    u32 i;
    VItem *p;
    List *list;
    u32 flags;
    s32 one;

    list = (List *)arg0;
    flags = list->flags;
    if (!(flags & 0x40000000) && (flags & 0x20000000)) {
        one = 1;
        for (i = 0; i < list->count; i++) {
            if (list->items[i] != NULL) {
                if (fn_803B00B8(list->items[i]) != 0) {
                    p = list->items[i];
                    if (p != NULL) {
                        p->release(1);
                    }
                } else {
                    p = list->items[i];
                    if (!(M2C_FIELD(p, u32 *, 4) & 0x40000000)) {
                        p->stop();
                    } else {
                        M2C_FIELD(p, s32 *, 0x1C) = one;
                    }
                }
            }
        }
    }
}

extern "C" s32 fn_803B126C(s32 arg0, s32 arg1) {
extern const char lbl_803DBEC0[];
u32 flags=M2C_FIELD(arg0,u32*,4);
char *p,*q; u32 count; s32 i; u32 k;
if(flags&0x40000000) return 0;
if(!(flags&0x20000000)) return 0;
if(!arg1) return 0;
count=M2C_FIELD(arg0,u32*,0x14);
for(k=0,p=(char*)arg0;k<count;p+=4,k++) if(M2C_FIELD(p,u32*,0x18)==(u32)arg1) {fn_80379EB8(lbl_803DBEC0+0xA6); return 1;}
for(q=(char*)arg0,i=0;(u32)i<count;q+=4,i++) if(!M2C_FIELD(q,s32*,0x18)) {
M2C_FIELD((char*)arg0+i*4,s32*,0x18)=arg1;
fn_803B00DC((void*)arg1,M2C_FIELD(arg0,s32*,0x58));
M2C_FIELD(arg0,s32*,0x58)++; return 1;
}
fn_80379EB8(lbl_803DBEC0+0xC5); return 0;
}

#pragma dont_inline reset
#pragma cplusplus off
void fn_803B137C(void *arg0, s32 arg1) {
    s32 flags;
    u32 i;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x40000000) {
        return;
    }
    if (!(flags & 0x20000000)) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x14); i++) {
        if (M2C_FIELD((char *) arg0 + i * 4, void **, 0x18) == (void *) arg1) {
            M2C_FIELD((char *) arg0 + i * 4, void **, 0x18) = NULL;
            return;
        }
    }
}

#pragma use_lmw_stmw reset
s32 fn_803B13E0(void *arg0) {
    s32 flags;
    u32 i;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x40000000) {
        return 0;
    }
    if (!(flags & 0x20000000)) {
        return 0;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x14); i++) {
        if (M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x18) != 0) {
            return 1;
        }
    }
    return 0;
}

void *fn_803B1438(void *arg0, s32 arg1) {
    extern u8 lbl_8043A098[];
    M2C_UNK fn_803B1ECC(void *);
    u32 fn_8037EF34(u32);
    u32 x;

    if (arg1 != 0) {
        M2C_FIELD(arg0, void **, 0) = (u8 *) arg0 + 0x18;
        fn_803B1ECC((u8 *) arg0 + 0x18);
    }
    M2C_FIELD(arg0, void **, 0x10) = lbl_8043A098;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x10) = lbl_8043A098 + 0x18;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x160) = (u8 *) arg0 + 0x18 - M2C_FIELD(arg0, u8 **, 0);
    x = fn_8037EF34(0x53464457);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return arg0;
}

void *fn_803B14DC(void *arg0, s32 arg1) {
    extern u8 lbl_8043A098[];
    extern u8 lbl_803DBFA8[];
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80379EB8(const char *, ...);
    M2C_UNK fn_803B1770(void *);
    M2C_UNK fn_803B1814(void *);
    M2C_UNK fn_803B1F90(void *, s32);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8043A098;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x10) = lbl_8043A098 + 0x18;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x160) = (s32) arg0 + 0x18 - M2C_FIELD(arg0, s32 *, 0);
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            fn_80379EB8((const char *) lbl_803DBFA8);
        }
        fn_803B1770(arg0);
        fn_803B1814(arg0);
        if (arg1 != 0) {
            fn_803B1F90((u8 *) arg0 + 0x18, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
s32 fn_803B1594(void *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    void *fn_8037CF7C(M2C_UNK, M2C_UNK);
    s32 fn_8037D48C(void *, M2C_UNK);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    u32 var_r0;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    void *var_r30;
    void *var_r4;
    void *var_r5;

    if (arg1 != 0) {
        arg2 = arg2 < (u32)fn_8037D48C((void *)arg1, 0) ? arg2 : fn_8037D48C((void *)arg1, 0);
        var_r0 = arg2;
        if (arg3 < arg2) {
            var_r0 = arg3;
        }
        arg3 = var_r0;
        if (arg4 < var_r0) {
            var_r0 = arg4;
        }
        arg4 = var_r0;
    }
    if ((arg1 == 0) || ((s32) arg2 == 0) || ((s32) arg3 == 0)) {
        return 0;
    }
    var_r30 = M2C_FIELD(arg0, void **, 4);
    while (var_r30 != NULL) {
        if (M2C_FIELD(var_r30, u32 *, 0) == (u32)arg1) break;
        var_r30 = M2C_FIELD(var_r30, void **, 0x14);
    }
    if (var_r30 != NULL) {
        M2C_FIELD(var_r30, u32 *, 4) = arg2;
        M2C_FIELD(var_r30, u32 *, 8) = arg3;
        M2C_FIELD(var_r30, u32 *, 0xC) = arg4;
        M2C_FIELD(var_r30, u32 *, 0x1C) = arg5;
        temp_r3 = M2C_FIELD(var_r30, void **, 0x14);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0x18) = (void *) M2C_FIELD(var_r30, void **, 0x18);
        }
        temp_r3_2 = M2C_FIELD(var_r30, void **, 0x18);
        if (temp_r3_2 == NULL) {
            M2C_FIELD(arg0, void **, 4) = (void *) M2C_FIELD(var_r30, void **, 0x14);
        } else {
            M2C_FIELD(temp_r3_2, void **, 0x14) = (void *) M2C_FIELD(var_r30, void **, 0x14);
        }
        goto block_26;
    }
    temp_r3_3 = fn_8037CF7C(0x20, 0);
    var_r30 = temp_r3_3;
    if (temp_r3_3 == NULL) {
        return 0;
    }
    fn_8037EEDC(var_r30, 0, 0x20);
    M2C_FIELD(var_r30, s32 *, 0) = arg1;
    M2C_FIELD(var_r30, u32 *, 4) = arg2;
    M2C_FIELD(var_r30, u32 *, 8) = arg3;
    M2C_FIELD(var_r30, u32 *, 0xC) = arg4;
    M2C_FIELD(var_r30, u32 *, 0x1C) = arg5;
block_26:
    temp_r3_4 = M2C_FIELD(arg0, void **, 4);
    var_r5 = NULL;
    var_r4 = temp_r3_4;
    while (var_r4 != NULL) {
        if (M2C_FIELD(var_r4, u32 *, 0x1C) > arg5) break;
        var_r5 = var_r4;
        var_r4 = M2C_FIELD(var_r4, void **, 0x14);
    }
    if (var_r4 == NULL) {
        if (temp_r3_4 == NULL) {
            M2C_FIELD(arg0, void **, 4) = var_r30;
        } else {
            M2C_FIELD(var_r30, void **, 0x18) = var_r5;
            M2C_FIELD(var_r5, void **, 0x14) = var_r30;
        }
    } else {
        M2C_FIELD(var_r30, void **, 0x14) = var_r4;
        M2C_FIELD(var_r30, void **, 0x18) = (void *) M2C_FIELD(var_r4, void **, 0x18);
        temp_r3_5 = M2C_FIELD(var_r4, void **, 0x18);
        if (temp_r3_5 == NULL) {
            M2C_FIELD(arg0, void **, 4) = var_r30;
        } else {
            M2C_FIELD(temp_r3_5, void **, 0x14) = var_r30;
        }
        M2C_FIELD(var_r4, void **, 0x18) = var_r30;
    }
    return 1;
}
#pragma use_lmw_stmw reset

s32 fn_803B1770(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_803B1D20(void *, void **);
    extern u8 lbl_803DBFA8[];
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 4);
    while (p != NULL) {
        if (fn_803B1D20(arg0, p) != 0) {
            fn_80379EB8((const char *) lbl_803DBFA8 + 0x22);
            return 0;
        }
        if (M2C_FIELD(arg0, void **, 4) == p) {
            M2C_FIELD(arg0, void **, 4) = M2C_FIELD(p, void **, 0x14);
        }
        next = M2C_FIELD(p, void **, 0x14);
        fn_8037D0E8(p, 0);
        p = next;
    }
    return 1;
}

s32 fn_803B1814(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_803B1D98(void *, void *);
    extern u8 lbl_803DBFA8[];
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 8);
    while (p != NULL) {
        if (fn_803B1D98(arg0, p) != 0) {
            fn_80379EB8((const char *) lbl_803DBFA8 + 0x42);
            return 0;
        }
        if (M2C_FIELD(arg0, void **, 8) == p) {
            M2C_FIELD(arg0, void **, 8) = M2C_FIELD(p, void **, 0x14);
        }
        next = M2C_FIELD(p, void **, 0x14);
        fn_8037D0E8(p, 0);
        p = next;
    }
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2){
 void *fn_8037CF7C(s32,s32);
 M2C_UNK fn_8037EEDC(void*,s32,s32);
 u32 fn_8037D4A0(s32,s32);
 s32 fn_8037D2CC(s32,u32,s32);
 s32 fn_8037D034(s32,s32,s32);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 M2C_UNK fn_80379EB8(const char*,...);
 extern u8 lbl_803DBFA8[];
 u32 mask; u32 size; u32 alignMask; void *pool,*node,*prev; u32 used,base,aligned,need,alignment; void *cur;
 node=fn_8037CF7C(0x20,0);
 if(!node)return 0;
 fn_8037EEDC(node,0,0x20);
 mask=~(arg2-1);
 for(cur=M2C_FIELD(arg0,void**,8);cur;cur=M2C_FIELD(cur,void**,0x14)){
 used=M2C_FIELD(cur,u32*,0x10);base=M2C_FIELD(cur,u32*,0)+used;
 aligned=mask & (arg2+base-1);need=arg1+(aligned-base);
 if(M2C_FIELD(cur,u32*,0xC)<=arg1 && M2C_FIELD(cur,u32*,8)>=arg1 && M2C_FIELD(cur,u32*,4)>=used+need){
 M2C_FIELD(node,s32*,0)=2;
 M2C_FIELD(node,u32*,0xC)=M2C_FIELD(cur,u32*,0)+M2C_FIELD(cur,u32*,0x10);
 M2C_FIELD(node,u32*,0x10)=need;M2C_FIELD(node,u32*,4)=aligned;M2C_FIELD(node,u32*,8)=arg1;
 prev=M2C_FIELD(arg0,void**,0xC);M2C_FIELD(node,void**,0x14)=prev;if(prev)M2C_FIELD(prev,void**,0x18)=node;M2C_FIELD(arg0,void**,0xC)=node;
 M2C_FIELD(cur,u32*,0x10)+=need;return M2C_FIELD(node,s32*,4);
 }
 }
 for(pool=M2C_FIELD(arg0,void**,4);pool;pool=M2C_FIELD(pool,void**,0x14)){
 alignMask=fn_8037D4A0(M2C_FIELD(pool,s32*,0),0)-1;
 alignment=fn_8037D4A0(M2C_FIELD(pool,s32*,0),0);
 size=(alignment+arg1-1)&~alignMask;
 if(fn_8037D4A0(M2C_FIELD(pool,s32*,0),0)<arg2)size+=arg2;
 if(M2C_FIELD(pool,u32*,0xC)<=arg1 && M2C_FIELD(pool,u32*,8)>=arg1 && M2C_FIELD(pool,u32*,4)>=M2C_FIELD(pool,u32*,0x10)+size){
 M2C_FIELD(node,s32*,0xC)=fn_8037D2CC(M2C_FIELD(pool,s32*,0),size,0);
 if(M2C_FIELD(node,s32*,0xC)){
 M2C_FIELD(node,s32*,0)=1;M2C_FIELD(node,u32*,0x10)=size;
 M2C_FIELD(node,u32*,4)=mask&(arg2+M2C_FIELD(node,u32*,0xC)-1);M2C_FIELD(node,u32*,8)=arg1;
 prev=M2C_FIELD(arg0,void**,0xC);M2C_FIELD(node,void**,0x14)=prev;if(prev)M2C_FIELD(prev,void**,0x18)=node;M2C_FIELD(arg0,void**,0xC)=node;
 M2C_FIELD(pool,u32*,0x10)+=size;return M2C_FIELD(node,s32*,4);
 }
 }
 }
 M2C_FIELD(node,s32*,0xC)=fn_8037D034(arg1,arg2,0);
 if(M2C_FIELD(node,s32*,0xC)){
 M2C_FIELD(node,s32*,0)=0;M2C_FIELD(node,u32*,0x10)=arg1;M2C_FIELD(node,u32*,4)=M2C_FIELD(node,u32*,0xC);M2C_FIELD(node,u32*,8)=arg1;
 prev=M2C_FIELD(arg0,void**,0xC);M2C_FIELD(node,void**,0x14)=prev;if(prev)M2C_FIELD(prev,void**,0x18)=node;M2C_FIELD(arg0,void**,0xC)=node;
 return M2C_FIELD(node,s32*,4);
 }
 if(node)fn_8037D0E8(node,0);
 fn_80379EB8((char*)lbl_803DBFA8+0x64,arg1);
 return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_803B1B38(void *arg0,u32 arg1) {
extern u8 lbl_803DBFA8[];
M2C_UNK fn_8037D388(s32,s32,s32);
s32 fn_8037D48C(void *,M2C_UNK);
void *node;
u32 start;
void *heap,*region,*next,*prev;
node=M2C_FIELD(arg0,void **,12);
while(node) { if(M2C_FIELD(node,u32 *,4)==arg1) break; node=M2C_FIELD(node,void **,0x14); }
if(!node) fn_80379EB8((const char *)lbl_803DBFA8+0x8B,arg1);
switch(M2C_FIELD(node,s32 *,0)) {
case 0:
fn_8037D0E8(M2C_FIELD(node,void **,12),0); M2C_FIELD(node,void **,12)=0; break;
case 1:
heap=M2C_FIELD(arg0,void **,4);
while(heap) {
start=M2C_FIELD(M2C_FIELD(heap,void **,0),u32 *,0x14);
if(start<=arg1 && start+(u32)fn_8037D48C(M2C_FIELD(heap,void **,0),0)>arg1) {
fn_8037D388(M2C_FIELD(heap,s32 *,0),M2C_FIELD(node,s32 *,12),0);
M2C_FIELD(node,void **,12)=0;
M2C_FIELD(heap,s32 *,16)-=M2C_FIELD(node,s32 *,16);
break;
}heap=M2C_FIELD(heap,void **,0x14);
}break;
case 2:
region=M2C_FIELD(arg0,void **,8);
while(region) {
if(M2C_FIELD(region,u32 *,0)<=arg1 && M2C_FIELD(region,u32 *,0)+M2C_FIELD(region,u32 *,4)>arg1) {
M2C_FIELD(region,s32 *,16)-=M2C_FIELD(node,s32 *,16); break;
}region=M2C_FIELD(region,void **,0x14);
}break;
}
next=M2C_FIELD(node,void **,0x14);
if(next) M2C_FIELD(next,void **,0x18)=M2C_FIELD(node,void **,0x18);
prev=M2C_FIELD(node,void **,0x18);
if(!prev) M2C_FIELD(arg0,void **,12)=M2C_FIELD(node,void **,0x14);
else M2C_FIELD(prev,void **,0x14)=M2C_FIELD(node,void **,0x14);
fn_8037D0E8(node,0);
}
#pragma use_lmw_stmw reset

s32 fn_803B1CC8(void *arg0, u32 arg1) {
    void *var_r3;
    void *var_r5;

    for (var_r5 = M2C_FIELD(arg0, void **, 8); var_r5 != NULL; var_r5 = M2C_FIELD(var_r5, void **, 0x14)) {
        if (M2C_FIELD(var_r5, u32 *, 8) >= arg1) {
            return 0;
        }
    }
    for (var_r3 = M2C_FIELD(arg0, void **, 4); var_r3 != NULL; var_r3 = M2C_FIELD(var_r3, void **, 0x14)) {
        if (M2C_FIELD(var_r3, u32 *, 8) >= arg1) {
            return 0;
        }
    }
    return 1;
}

s32 fn_803B1D20(void *arg0, void **arg1) {
    s32 fn_8037D48C(void *, M2C_UNK);
    void *temp_r5;
    void *var_r31;
    u32 start;
    u32 end;

    temp_r5 = *arg1;
    var_r31 = M2C_FIELD(arg0, void **, 0xC);
    start = M2C_FIELD(temp_r5, u32 *, 0x14);
    end = start + fn_8037D48C(temp_r5, 0);
    while (var_r31 != NULL) {
        if (start <= M2C_FIELD(var_r31, u32 *, 0xC) && M2C_FIELD(var_r31, u32 *, 0xC) < end) {
            return 1;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0x14);
    }
    return 0;
}

s32 fn_803B1D98(void *arg0, void *arg1) {
    void *p;
    u32 start = M2C_FIELD(arg1, u32 *, 0);
    u32 end = start + M2C_FIELD(arg1, u32 *, 4);

    p = M2C_FIELD(arg0, void **, 0xC);
    while (p != NULL) {
        if (start <= M2C_FIELD(p, u32 *, 0xC) && M2C_FIELD(p, u32 *, 0xC) < end) {
            return 1;
        }
        p = M2C_FIELD(p, void **, 0x14);
    }
    return 0;
}

#pragma dont_inline on
asm void fn_803B1DDC(void *arg0, s32 arg1) {
    nofralloc
    li r11, 0x160
    lwzx r11, r3, r11
    add r3, r3, r11
    subi r3, r3, 0x18
    b fn_803B14DC
}
#pragma dont_inline reset

#pragma cplusplus on
void fn_803B1DF0(VStream *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        fn_80379EB8(lbl_803DC210);
    }
    arg0->slot28(arg1, 0x20);
}

#pragma cplusplus on
void fn_803B1E60(VStream *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        fn_80379EB8(lbl_803DC210);
    }
    arg0->slot2C(arg1);
}

extern "C" u32 fn_8037EF34(u32);
extern "C" M2C_UNK fn_8037EEDC(void *, s32, s32);
#pragma dont_inline on
extern "C" M2C_UNK fn_803B1ECC(void *arg0) {
    extern u8 lbl_8043A0E0[];
    u32 x;
    s32 zero;

    fn_803AFF10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8043A0E0;
    x = fn_8037EF34(0x53464443);
    zero = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = zero;
    M2C_FIELD(arg0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 0x24) = zero;
    M2C_FIELD(arg0, s32 *, 0x28) = zero;
    M2C_FIELD(arg0, s32 *, 0x2C) = zero;
    M2C_FIELD(arg0, s32 *, 0x7C) = zero;
    fn_8037EEDC((u8 *) arg0 + 0x30, 0, 0x4C);
    fn_8037EEDC((u8 *) arg0 + 0x80, 0, 0xA8);
    M2C_FIELD(arg0, s32 *, 0x128) = zero;
    M2C_FIELD(arg0, s32 *, 0x12C) = zero;
    fn_8037EEDC((u8 *) arg0 + 0x130, 0, 0x21);
    M2C_FIELD(arg0, s32 *, 0x15C) = zero;
    M2C_FIELD(arg0, s32 *, 0x154) = fn_803B0E04();
    return (M2C_UNK) arg0;
}
#pragma dont_inline reset
extern "C" s32 fn_803B1F90(void *arg0, s32 arg1) {
    void fn_803B27B8(s32);
    extern u8 lbl_8043A0E0[];
    VDel *child;
    void *node;
    void *cur;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VDel **, 0x2C);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_8043A0E0;
        if (child != NULL) {
            if (child != NULL) {
                child->release(1);
            }
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x154) != 0) {
            M2C_FIELD(arg0, s32 *, 0x154) = 0;
        }
        fn_803B27B8((s32) arg0);
        node = M2C_FIELD(arg0, void **, 0x20);
        if (node != NULL) {
            while (node != NULL) {
                cur = node;
                node = M2C_FIELD(node, void **, 0x20);
                if (M2C_FIELD(cur, void **, 4) != NULL) {
                    fn_8037D0E8(M2C_FIELD(cur, void **, 4), 0);
                }
                if (M2C_FIELD(cur, void **, 8) != NULL) {
                    fn_8037D0E8(M2C_FIELD(cur, void **, 8), 0);
                }
                if (M2C_FIELD(cur, void **, 0xC) != NULL) {
                    fn_8037D0E8(M2C_FIELD(cur, void **, 0xC), 0);
                }
                fn_8037D0E8(cur, 0);
            }
        }
        fn_803AFFB8(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}

#pragma use_lmw_stmw on
extern "C" s32 fn_803B20BC(void *arg0, char *arg1, char *arg2) {
void *fn_8037CF7C(s32, s32);
s32 fn_8037EEDC(void *, s32, s32);
s32 strlen(const char *);
char *strcpy(char *, const char *);
s32 fn_8037C158(void *, void *, void *);
StreamEntry *node;
StreamEntry *p;
u32 flags = M2C_FIELD(arg0,u32 *,4);
if (flags & 0x40000000) return 0;
if (flags & 0x10000000) return 0;
if (!arg2) return 0;
node=(StreamEntry *)fn_8037CF7C(0x24,0);
if (!node) return 0;
fn_8037EEDC(node,0,0x24);
node->kind=0;
if(arg1) {
char *str=(char *)fn_8037CF7C(strlen(arg1)+1,0);
node->name=str;
if(!str) goto fail;
strcpy(str,arg1);
} else {
char *str=(char *)fn_8037CF7C(1,0);
node->name=str;
if(!str) goto fail;
*str=0;
}
{
char *str=(char *)fn_8037CF7C(strlen(arg2)+1,0);
node->value=str;
if(!str) goto fail;
strcpy(str,arg2);
}
if(fn_8037C158(&node->data,node->name,node->value)==-1) goto fail;
if(!node->data) goto fail;
p=M2C_FIELD(arg0,StreamEntry **,32);
if(!p) M2C_FIELD(arg0,void **,32)=node;
else {
while(p->next) p=p->next;
p->next=node;
}
return 1;
fail:
if(node) {
if(node->name) fn_8037D0E8(node->name,0);
if(node->value) fn_8037D0E8(node->value,0);
if(node->data) fn_8037D0E8(node->data,0);
fn_8037D0E8(node,0);
}
M2C_FIELD(arg0,s32 *,28)=1;
return 1;
}
#pragma use_lmw_stmw reset

extern "C" s32 fn_803B2280(void *arg0) {
    if (fn_803B27F4(arg0) == 0) {
        return 0;
    }
    if (((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 4) & 0x20000000) || (fn_803AFB88(M2C_FIELD(arg0, void **, 0x2C)) != 0)) && (fn_803AFC18(M2C_FIELD(arg0, void **, 0x2C)) != 0)) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
        return 1;
    }
    if (M2C_FIELD(arg0, VDtor **, 0x2C) != NULL) {
        delete M2C_FIELD(arg0, VDtor **, 0x2C);
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_803B232C(void *arg0, void *arg1, s32 arg2) {
M2C_UNK fn_803B2CF8(void *);
M2C_UNK fn_803B2C28(s32);
M2C_UNK fn_803B2B24(s32);
s32 fn_803B296C(void *,void *,void *);
s32 fn_803B2A54(void *);
s32 fn_803B2B8C(void *);
s32 fn_803B2C7C(void *);
s32 fn_803B2D4C(void *);
s32 fn_803B2E14(void *);
void fn_802536D4(s32,f32);
void fn_802531F0(s32,s32);
void fn_802551EC(s32,s32);
void fn_80254798(s32,s32);
void fn_80253264(s32,s32);
M2C_UNK fn_8037EEDC(void *,s32,s32);
extern f32 lbl_80575C80;
u32 flags=M2C_FIELD(arg0,u32*,4);
if(flags&0x40000000) return 0;
if(flags&0x10000000) return 0;
if(flags&0x80000000) return 0;
if(!arg1) return 0;
if(!M2C_FIELD(arg0,void**,0x20)) return 0;
fn_803B2CF8(arg0);
fn_803B2C28((s32)arg0);
VLoad_reset(arg0);
fn_803B2B24((s32)arg0);
((FlagObj*)arg0)->unk4_2=0;
((FlagObj*)arg0)->unk4_4=0;
((FlagObj*)arg0)->unk4_17=0;
if(!fn_803B296C(arg0,(u8*)arg0+0x30,arg1)) return 0;
M2C_FIELD(arg0,s32*,0x24)=M2C_FIELD(arg1,s32*,0x14);
if(!fn_803B2A54(arg0)) return 0;
if(!VLoad_load(arg0)) return 0;
if(!fn_803B2B8C(arg0)) return 0;
if(!fn_803B2C7C(arg0)) return 0;
fn_802536D4(M2C_FIELD(arg0,s32*,0x7c),lbl_80575C80);
fn_8037EEDC((u8*)arg0+0x80,0,0xa8);
switch(M2C_FIELD(arg0,s32*,0x24)) {
case 0:fn_802531F0(M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x128));break;
case 1:fn_802551EC(M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x128));break;
case 2:fn_80254798(M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x128));break;
}
fn_80253264(M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x12c));
if(arg2) M2C_FIELD(arg0,u32*,4)|=0x4000;
if(!M2C_FIELD(M2C_FIELD(arg0,void**,0x20),s32*,0x20)) {
if(!fn_803B2D4C(arg0)) return 0;
} else {
if(!fn_803B2E14(arg0)) return 0;
}
M2C_FIELD(arg0,u32*,4)|=0x90000000;
return 1;
}
#pragma cplusplus on

#pragma cplusplus off
#pragma dont_inline on
void fn_803B256C(void *arg0) {
    s32 fn_80253370(s32);
    M2C_UNK fn_80252AF8(s32);
    M2C_UNK fn_803B2CF8(void *);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_r0 != 0) {
        if ((u32) (fn_80253370(temp_r0) - 1) <= 1U) {
            fn_80252AF8(M2C_FIELD(arg0, s32 *, 0x7C));
        }
        fn_803B2CF8(arg0);
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x18000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
    }
}
#pragma dont_inline reset

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus off

#pragma use_lmw_stmw reset

void fn_803B25D8(void *arg0) {
    void fn_80252C80(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp == 0) {
        return;
    }
    fn_80252C80(temp);
}

f32 fn_803B25EC(void *arg0, s32 arg1) {
    M2C_UNK fn_80253520(s32, s32 *, s32 *);
    extern const f32 lbl_80575C84;
    s32 num;
    s32 den;
    f32 result;

    result = lbl_80575C84;
    num = 0;
    den = 0;
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        fn_80253520(M2C_FIELD(arg0, s32 *, 0x7C), &num, &den);
        if (arg1 != 0) {
            result = num / den;
        } else {
            result = (num * 1000) / den;
        }
    }
    return result;
}

void fn_803B269C(void *arg0, s32 arg1) {
    M2C_UNK fn_802535F0(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        fn_802535F0(M2C_FIELD(arg0, s32 *, 0x7C), ClampS32(arg1, -0x3C0, 0));
    }
}

#pragma optimization_level 3
void fn_803B26D4(FlagObj *arg0) {
s32 fn_80253370(s32); void fn_803AFD60(void*); M2C_UNK fn_803B2CF8(void*); void fn_803B2ED4(void*);
s32 state;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
if(M2C_FIELD(arg0,void**,0x2C)) {
fn_803AFD60(M2C_FIELD(arg0,void**,0x2C));
if((M2C_FIELD(arg0,u32*,4)&0x80000000) && !(M2C_FIELD(arg0,u32*,4)&0x10000000) && (M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4)&0x08000000)) M2C_FIELD(arg0,volatile u32*,4)&=~0x80000000;
}
if(M2C_FIELD(arg0,s32*,0x7C)) {
state=fn_80253370(M2C_FIELD(arg0,s32*,0x7C));
if((u32)state>2) {
if(state==3) {fn_803B2CF8(arg0);arg0->unk4_4=1;arg0->unk4_3=0;arg0->unk4_17=0;}
else {fn_80379EB8(lbl_803DC210+0x24);M2C_FIELD(arg0,s32*,0x1C)=1;return;}
}}
fn_803B2ED4(arg0);
}
#pragma optimization_level reset
s32 fn_803B27B0(s32 arg0) {
    return arg0 + 0x30;
}

void fn_803B27B8(s32 arg0) {
    M2C_UNK fn_803B2B24(s32);
    M2C_UNK fn_803B2C28(s32);
    M2C_UNK fn_803B2CF8();
    fn_803B2CF8();
    fn_803B2C28(arg0);
    fn_803B2B24(arg0);
}

#pragma cplusplus on
extern "C" void *fn_803AF7E0(void *,void *,s32);
extern "C" void *fn_803AF8BC(void *,s32,s32);
extern "C" void *fn_803AF980(void *,s32,u32);
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_803B27F4(void *arg0) {
u32 flags=M2C_FIELD(arg0,u32 *,4);
void *p;
void *desc;
if(flags&0x40000000) return 0;
if(flags&0x10000000) return 0;
if(flags&0x80000000) return 0;
if(M2C_FIELD(arg0,void **,0x2C)) return 0;
desc=M2C_FIELD(arg0,void **,0x20);
if(!desc) return 0;
switch(M2C_FIELD(desc,s32 *,0)) {
case 0:
p=fn_8000D760(0x90);
if(p) {
desc=M2C_FIELD(arg0,void **,0x20);
p=fn_803AF7E0(p,M2C_FIELD(desc,void **,4),M2C_FIELD(desc,s32 *,8));
}
M2C_FIELD(arg0,void **,0x2C)=p;
break;
case 1:
p=fn_8000D760(0x90);
if(p) {
desc=M2C_FIELD(arg0,void **,0x20);
p=fn_803AF8BC(p,M2C_FIELD(desc,s32 *,0x10),M2C_FIELD(desc,s32 *,0x14));
}
M2C_FIELD(arg0,void **,0x2C)=p;
break;
case 2:
p=fn_8000D760(0x90);
if(p) {
desc=M2C_FIELD(arg0,void **,0x20);
p=fn_803AF980(p,M2C_FIELD(desc,s32 *,0x18),M2C_FIELD(desc,u32 *,0x1C));
}
M2C_FIELD(arg0,void **,0x2C)=p;
break;
default:return 0;
}
p=M2C_FIELD(arg0,void **,0x2C);
if(!p) return 0;
if(M2C_FIELD(p,u32 *,4)&0x40000000) {
delete (VDtor*)p;
M2C_FIELD(arg0,void **,0x2C)=NULL;
return 0;
}
M2C_FIELD(p,void **,0x38)=(u8*)arg0+0x130;
return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

s32 fn_803B296C(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_8037EEDC(void *, M2C_UNK, M2C_UNK);
    void *temp_r3;
    void *fn_803AFE7C(void *);
    void *handle;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;

    if ((arg1 == NULL) || (arg2 == NULL)) {
        return 0;
    }
    fn_8037EEDC(arg1, 0, 0x4C);
    handle = M2C_FIELD(arg0, void **, 0x2C);
    a = M2C_FIELD(arg2, volatile s32 *, 0xC);
    b = M2C_FIELD(arg2, volatile s32 *, 0);
    c = M2C_FIELD(arg2, volatile s32 *, 4);
    d = M2C_FIELD(arg2, volatile s32 *, 8);
    e = M2C_FIELD(arg2, volatile s32 *, 0x10);
    M2C_FIELD(arg1, volatile s32 *, 0x20) = a;
    M2C_FIELD(arg1, volatile s32 *, 4) = b;
    M2C_FIELD(arg1, volatile s32 *, 0x10) = c;
    M2C_FIELD(arg1, volatile s32 *, 0x14) = d;
    M2C_FIELD(arg1, volatile s32 *, 0x24) = e;
    if (handle != NULL) {
        temp_r3 = fn_803AFE7C(handle);
        if (temp_r3 == NULL) {
            return 0;
        }
        M2C_FIELD(arg1, s32 *, 0) = M2C_FIELD(temp_r3, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8) = M2C_FIELD(temp_r3, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(temp_r3, s32 *, 0xC);
    } else {
        c = M2C_FIELD(arg2, volatile s32 *, 0x1C);
        b = M2C_FIELD(arg2, volatile s32 *, 0x20);
        a = M2C_FIELD(arg2, volatile s32 *, 0x24);
        M2C_FIELD(arg1, volatile s32 *, 0) = c;
        M2C_FIELD(arg1, volatile s32 *, 8) = b;
        M2C_FIELD(arg1, volatile s32 *, 0xC) = a;
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_802551E0(void);
extern "C" s32 fn_8037D034(s32, s32, s32);
extern "C" s32 fn_803B2A54(VStream *arg0) {
    s32 size;
    s32 heap;
    s32 ptr;

    size = fn_8024F868((char *) arg0 + 0x30);
    if (arg0->slot24((void *) size) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = size;
        ptr = arg0->slot28((void *) size, 0x40);
        M2C_FIELD(arg0, s32 *, 0x48) = ptr;
        if (ptr == 0) {
            return 0;
        }
    }
    heap = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        heap = fn_802551E0();
    }
    if (heap != 0) {
        ptr = fn_8037D034(heap, 0x40, 0);
        M2C_FIELD(arg0, s32 *, 0x28) = ptr;
        if (ptr == 0) {
            return 0;
        }
    }
    return 1;
}
extern "C" void fn_803B2B24(VChild *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        arg0->v9(M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x28) != NULL) {
        fn_8037D0E8(M2C_FIELD(arg0, void **, 0x28), 0);
        M2C_FIELD(arg0, void **, 0x28) = NULL;
    }
}

extern "C" s32 fn_803B2B8C(VOpen *arg0) {
    if (arg0->handle != 0) {
        return 0;
    }
    if (arg0->slot24(fn_8024F868(arg0->file)) != 0) {
        fn_80251710(fn_803B1DF0, fn_803B1E60, arg0);
    }
    arg0->handle = fn_80250A2C(arg0->file);
    if (arg0->handle == 0) {
        return 0;
    }
    return 1;
}

#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_803B2C28(VChild *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        arg0->v4();
        fn_80251514(M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
}
#pragma cplusplus off

s32 fn_803B2C7C(void *arg0) {
    M2C_UNK fn_80255130(s32, s32, s32, s32);
    s32 fn_802551E0();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        if (((s32) M2C_FIELD(arg0, s32 *, 0x28) == 0) || (M2C_FIELD(arg0, s32 *, 4) & 0x2000)) {
            return 0;
        }
        fn_80255130(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x28), fn_802551E0(), M2C_FIELD(arg0, s32 *, 0x128));
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x2000);
        goto block_5;
    }
block_5:
    return 1;
}

M2C_UNK fn_803B2CF8(void *arg0) {
    M2C_UNK fn_802551AC(s32);

    if (M2C_FIELD(arg0, s32 *, 0x24) == 1 && (M2C_FIELD(arg0, s32 *, 4) & 0x2000)) {
        fn_802551AC(M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, s32 *, 4) &= ~0x2000;
    }
}

s32 fn_803B2D4C(void *arg0) {
    M2C_UNK fn_8024D7D4(s32, s32);
    M2C_UNK fn_8024DB5C(s32, s32, s32);
    M2C_UNK fn_80252554(s32, s32);
    M2C_UNK fn_80252708(s32, s32, s32);
    M2C_UNK fn_80252DB8(s32, s32, s32);
    void *p;

    p = M2C_FIELD(arg0, void **, 0x20);
    switch (M2C_FIELD(p, s32 *, 0)) {
    case 0:
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
            fn_80252554(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(p, s32 *, 0xC));
        } else {
            fn_8024D7D4(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(p, s32 *, 0xC));
        }
        break;
    case 1:
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
            fn_80252DB8(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(M2C_FIELD(p, void **, 0x10), s32 *, 0x28), M2C_FIELD(p, s32 *, 0x14));
        } else {
            fn_8024DB5C(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(M2C_FIELD(p, void **, 0x10), s32 *, 0x28), M2C_FIELD(p, s32 *, 0x14));
        }
        break;
    case 2:
        fn_80252708(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(p, s32 *, 0x18), M2C_FIELD(p, s32 *, 0x1C));
        break;
    default:
        return 0;
    }
    return 1;
}

s32 fn_803B2E14(void *arg0) {
    M2C_UNK fn_8024D4D0(s32, s32);
    M2C_UNK fn_8024D5F4(s32);
    M2C_UNK fn_8024D714(s32, M2C_UNK);
    M2C_UNK fn_8024D99C(s32);
    M2C_UNK fn_8024DA88(s32, s32, s32);
    void *temp_r5;
    void *var_r31;

    for (var_r31 = M2C_FIELD(arg0, void **, 0x20); var_r31 != NULL; var_r31 = M2C_FIELD(var_r31, void **, 0x20)) {
        switch (M2C_FIELD(var_r31, s32 *, 0)) {
        case 0:
            fn_8024D4D0(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(var_r31, s32 *, 0xC));
            break;
        case 1:
            temp_r5 = M2C_FIELD(arg0, void **, 0x20);
            fn_8024DA88(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x10), s32 *, 0x28), M2C_FIELD(temp_r5, s32 *, 0x14));
            break;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x4000) {
        fn_8024D714(M2C_FIELD(arg0, s32 *, 0x7C), 1);
    } else {
        fn_8024D714(M2C_FIELD(arg0, s32 *, 0x7C), 0);
    }
    fn_8024D5F4(M2C_FIELD(arg0, s32 *, 0x7C));
    fn_8024D99C(M2C_FIELD(arg0, s32 *, 0x7C));
    return 1;
}

#pragma cplusplus on
extern "C" void fn_8024C51C(s32);
extern "C" void fn_8024BC74(s32,void *);
extern "C" void fn_8024D278(s32,void *);
extern "C" void fn_8024EB58(s32,s32,s32);
extern "C" void fn_80255344(s32,void *,void *);
extern "C" void DCFlushRangeNoSync(void *,u32);
extern "C" void *memset(void *,int,u32);
extern "C" void fn_8037413C(s32,void *,s32);
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_register_copy off
extern "C" void fn_803B2ED4(void *arg0) {
 s32 info[18];
 void *buffer;
 if((M2C_FIELD(arg0,u32 *,4)&0x10000000) && (((VStream *)arg0)->state==2 || ((VStream *)arg0)->state==0)) {
 if(M2C_FIELD(arg0,s32 *,0x80)) fn_8024C51C(((VStream *)arg0)->handle);
 fn_8024BC74(((VStream *)arg0)->handle,((VStream *)arg0)->frame);
 if(M2C_FIELD(arg0,s32 *,0x80)){
 fn_8024D278(((VStream *)arg0)->handle,info);
 fn_8024EB58(((VStream *)arg0)->handle,info[2]*4,info[3]);
 memset(((VStream *)arg0)->buffer,0,0x12C000);
 fn_80255344(((VStream *)arg0)->handle,((VStream *)arg0)->frame,((VStream *)arg0)->buffer);
 DCFlushRangeNoSync(((VStream *)arg0)->buffer,0x12C000);
 if(((VStream *)arg0)->v6()!=NULL) {
 buffer=((VStream *)arg0)->buffer;
 fn_8037413C(M2C_FIELD(((VStream *)arg0)->v6(),s32 *,0x3C),buffer,0);
 }
 if(M2C_FIELD(arg0,s32 *,4)&0x80000000)
 M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,volatile u32 *,4)&0x7fffffff)|0x20000000;
 fn_8024C51C(((VStream *)arg0)->handle);
 }
 }
}
#pragma pop
#pragma cplusplus off

void fn_803B3008(void *arg0, s32 arg1) {
    M2C_UNK strncpy(void *, s32, s32);

    if (arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x130) = 0;
        return;
    }
    strncpy((u8 *) arg0 + 0x130, arg1, 0x20);
}

s32 fn_803B302C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r4 == NULL) {
        return 1;
    }
    if (((s32) M2C_FIELD(temp_r4, s32 *, 0x88) != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x1C) != 0)) {
        return 1;
    }
    return 0;
}

