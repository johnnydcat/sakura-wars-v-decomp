/* Functions from 0x803B0DFC to 0x803B1DF0, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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

s32 fn_803AF7D8(void);

void * fn_803AF7E0(void *arg0, void *arg1, s32 arg2);

void * fn_803AF8BC(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void * fn_803AF980(void *arg0, s32 arg1, u32 arg2);
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void fn_803AFE98(void *);
extern "C" void * fn_803AFA60(void *arg0, s32 arg1);
#pragma cplusplus off

void fn_803AFB14(void *arg0);

#pragma auto_inline off
#pragma dont_inline on
s32 fn_803AFB88(void *arg0);

s32 fn_803AFC18(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_80251818(s32, s32, void *);
#pragma cplusplus on
extern "C" void fn_803AFD60(void *arg0);
#pragma cplusplus off

#pragma dont_inline reset
#pragma auto_inline reset

#pragma push
#pragma auto_inline off
void * fn_803AFE7C(void *arg0);
#pragma pop

void fn_803AFE98(void *arg0);

void * fn_803AFF10(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_803AFFB8(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" void fn_803B0058(VStep *arg0);
#pragma cplusplus off

void fn_803B00B0(void *arg0, s32 arg1);

u32 fn_803B00B8(void *arg0);

void fn_803B00DC(void *arg0, s32 arg1);

M2C_UNK fn_803B00E4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_803B01F0(VInit *arg0, s32 arg1);
#pragma cplusplus off

s32 fn_803B028C(const s32 *arg0);

s32 fn_803B02B4(s32 *arg0);

void fn_803B0318(void *arg0, f32 farg0);

void fn_803B0320(void *arg0, f32 farg0);

void fn_803B0328(void *arg0, s32 arg1);

void fn_803B033C(void *arg0, s32 arg1);

void fn_803B0344(void *arg0, s32 arg1);

s32 fn_803B034C(void *arg0);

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
void fn_803B0354(void *arg0);
#pragma pop
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract reset
s32 fn_803B09DC(void *arg0);
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void fn_803B0B20(void *arg0);
#pragma cplusplus off

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma scheduling off
void fn_803B0B70(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma scheduling off
void fn_803B0B84(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimization_level 0
void fn_803B0B98(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
void fn_803B0BAC(void *arg0, s32 arg1);
#pragma pop

#pragma pop
#pragma cplusplus off
void * fn_803B0BC0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void * fn_803B0BC0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus off
void * fn_803B0CB4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803B0CB4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_803B0D68(void *arg0);
#pragma cplusplus reset
void fn_803B0D68(void *arg0);
#pragma pop

void fn_803B1B38(void *, u32);
#pragma cplusplus off
void fn_803B0D7C(void *arg0);
#pragma cplusplus reset
void fn_803B0D7C(void *arg0);

s32 fn_803B18B8(void *, u32, u32);
#pragma cplusplus off
s32 fn_803B0D90(void *arg0, u32 arg1, u32 arg2);
#pragma cplusplus reset
s32 fn_803B0D90(void *arg0, u32 arg1, u32 arg2);

s32 fn_803B1CC8(void *arg0, u32 arg1);
#pragma cplusplus off
s32 fn_803B0DA4(u8 *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803B0DA4(u8 *arg0, u32 arg1);

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma cplusplus off
void fn_803B0DB8(void *arg0);
#pragma cplusplus reset
void fn_803B0DB8(void *arg0);
#pragma pop

#pragma cplusplus off
void fn_803B0DCC(void *arg0);
#pragma cplusplus reset
void fn_803B0DCC(void *arg0);

#pragma cplusplus off
void fn_803B0DE0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B0DE0(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803B0DF4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B0DF4(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803B0DFC(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B0DFC(s32 arg0);
#pragma cplusplus reset
void fn_803B0DFC(s32 arg0) {
    extern s32 lbl_80570C34;
    lbl_80570C34 = arg0;
}

#pragma cplusplus off
s32 fn_803B0E04(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B0E04(void);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803B0F10(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B0F10(void);
#pragma cplusplus reset
void fn_803B0F10(void) {
    void fn_803B1190(void *);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        fn_803B1190((void *) lbl_80570C30);
    }
}

#pragma cplusplus off
s32 fn_803B0F24(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B0F24(s32 arg0);
#pragma cplusplus reset
s32 fn_803B0F24(s32 arg0) {
    extern s32 lbl_80570C30;
    s32 fn_803B126C(s32, s32);

    if (lbl_80570C30 == 0) {
        return 0;
    }
    return fn_803B126C(lbl_80570C30, arg0);
}

#pragma cplusplus off
void fn_803B0F48(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B0F48(s32 arg0);
#pragma cplusplus reset
void fn_803B0F48(s32 arg0) {
    void fn_803B137C(void *, s32);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        fn_803B137C((void *) lbl_80570C30, arg0);
    }
}

#pragma cplusplus off
s32 fn_803B0F64(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B0F64(void);
#pragma cplusplus reset
s32 fn_803B0F64(void) {
    s32 fn_803B13E0(void *);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        return fn_803B13E0((void *) lbl_80570C30);
    }
    return 0;
}

#pragma cplusplus off
void * fn_803B0F7C(void *arg0, s32 arg1, f32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_803B0F7C(void *arg0, s32 arg1, f32 arg2);
#pragma cplusplus reset
void *fn_803B0F7C(void *arg0, s32 arg1, f32 arg2) {
    u32 fn_8037EF34(u32);
    M2C_UNK fn_8037EEDC(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_802519EC(void *);
    M2C_UNK fn_80253774(s32);
    s32 fn_80253784(void);
    M2C_UNK fn_80379D08(const char *, ...);
    extern void *lbl_8043A088[4];
    extern const u32 lbl_803DBEC0[58];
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
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8043A088);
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
    fn_80379D08(((const char *)lbl_803DBEC0));
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x13, arg2);
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x2D, arg1);
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x45, 2);
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x5D, fn_80253784());
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x75);
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
#pragma cplusplus off
ItemList * fn_803B10D4(ItemList *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
ItemList * fn_803B10D4(ItemList *arg0, s32 arg1);
#pragma cplusplus reset
ItemList *fn_803B10D4(ItemList *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80251D28();
    M2C_UNK fn_80379EB8(const char *, ...);
    extern void *lbl_8043A088[4];
    extern const u32 lbl_803DBEC0[58];
    extern u8 lbl_803DF4E0[];
    s32 off;
    u32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_8043A088);
        i = 0;
        off = 0;
        while (i < M2C_FIELD(arg0, u32 *, 0x14)) {
            if (M2C_FIELD((char *) arg0 + off, s32 *, 0x18) != 0) {
                fn_80379EB8(((const char *)lbl_803DBEC0) + 0x79);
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
extern const u32 lbl_803DBEC0[58];
u32 flags=M2C_FIELD(arg0,u32*,4);
char *p,*q; u32 count; s32 i; u32 k;
if(flags&0x40000000) return 0;
if(!(flags&0x20000000)) return 0;
if(!arg1) return 0;
count=M2C_FIELD(arg0,u32*,0x14);
for(k=0,p=(char*)arg0;k<count;p+=4,k++) if(M2C_FIELD(p,u32*,0x18)==(u32)arg1) {fn_80379EB8(((const char *)lbl_803DBEC0)+0xA6); return 1;}
for(q=(char*)arg0,i=0;(u32)i<count;q+=4,i++) if(!M2C_FIELD(q,s32*,0x18)) {
M2C_FIELD((char*)arg0+i*4,s32*,0x18)=arg1;
fn_803B00DC((void*)arg1,M2C_FIELD(arg0,s32*,0x58));
M2C_FIELD(arg0,s32*,0x58)++; return 1;
}
fn_80379EB8(((const char *)lbl_803DBEC0)+0xC5); return 0;
}

#pragma dont_inline reset
#pragma cplusplus off
#pragma cplusplus off
void fn_803B137C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B137C(void *arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803B13E0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B13E0(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_803B1438(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_803B1438(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803B1438(void *arg0, s32 arg1) {
    extern void *lbl_8043A098[18];
    M2C_UNK fn_803B1ECC(void *);
    u32 fn_8037EF34(u32);
    u32 x;

    if (arg1 != 0) {
        M2C_FIELD(arg0, void **, 0) = (u8 *) arg0 + 0x18;
        fn_803B1ECC((u8 *) arg0 + 0x18);
    }
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8043A098);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x10) = ((u8 *)lbl_8043A098) + 0x18;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x160) = (u8 *) arg0 + 0x18 - M2C_FIELD(arg0, u8 **, 0);
    x = fn_8037EF34(0x53464457);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return arg0;
}

#pragma cplusplus off
void * fn_803B14DC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_803B14DC(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803B14DC(void *arg0, s32 arg1) {
    extern void *lbl_8043A098[18];
    extern const u32 lbl_803DBFA8[154];
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80379EB8(const char *, ...);
    M2C_UNK fn_803B1770(void *);
    M2C_UNK fn_803B1814(void *);
    M2C_UNK fn_803B1F90(void *, s32);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8043A098);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x10) = ((u8 *)lbl_8043A098) + 0x18;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x160) = (s32) arg0 + 0x18 - M2C_FIELD(arg0, s32 *, 0);
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            fn_80379EB8((const char *) ((u8 *)lbl_803DBFA8));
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
#pragma cplusplus off
s32 fn_803B1594(void *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B1594(void *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803B1770(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B1770(void *arg0);
#pragma cplusplus reset
s32 fn_803B1770(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_803B1D20(void *, void **);
    extern const u32 lbl_803DBFA8[154];
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 4);
    while (p != NULL) {
        if (fn_803B1D20(arg0, p) != 0) {
            fn_80379EB8((const char *) ((u8 *)lbl_803DBFA8) + 0x22);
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

#pragma cplusplus off
s32 fn_803B1814(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B1814(void *arg0);
#pragma cplusplus reset
s32 fn_803B1814(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_803B1D98(void *, void *);
    extern const u32 lbl_803DBFA8[154];
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 8);
    while (p != NULL) {
        if (fn_803B1D98(arg0, p) != 0) {
            fn_80379EB8((const char *) ((u8 *)lbl_803DBFA8) + 0x42);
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
#pragma cplusplus off
s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2);
#pragma cplusplus reset
s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2){
 void *fn_8037CF7C(s32,s32);
 M2C_UNK fn_8037EEDC(void*,s32,s32);
 u32 fn_8037D4A0(s32,s32);
 s32 fn_8037D2CC(s32,u32,s32);
 s32 fn_8037D034(s32,s32,s32);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 M2C_UNK fn_80379EB8(const char*,...);
 extern const u32 lbl_803DBFA8[154];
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
 fn_80379EB8((char*)((u8 *)lbl_803DBFA8)+0x64,arg1);
 return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803B1B38(void *arg0,u32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B1B38(void *arg0,u32 arg1);
#pragma cplusplus reset
void fn_803B1B38(void *arg0,u32 arg1) {
extern const u32 lbl_803DBFA8[154];
M2C_UNK fn_8037D388(s32,s32,s32);
s32 fn_8037D48C(void *,M2C_UNK);
void *node;
u32 start;
void *heap,*region,*next,*prev;
node=M2C_FIELD(arg0,void **,12);
while(node) { if(M2C_FIELD(node,u32 *,4)==arg1) break; node=M2C_FIELD(node,void **,0x14); }
if(!node) fn_80379EB8((const char *)((u8 *)lbl_803DBFA8)+0x8B,arg1);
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

#pragma cplusplus off
s32 fn_803B1CC8(void *arg0, u32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B1CC8(void *arg0, u32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803B1D20(void *arg0, void **arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B1D20(void *arg0, void **arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803B1D98(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B1D98(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus on
/* fn_803B1DDC: Obj803B0DFC's virtual-base thunk for its destructor, emitted by the compiler (see VBase803B.h); its
   other thunks are the same weak functions as Obj803B0BC0's in text_803B0BC0.c, which the linker keeps */
#include "VBase803B.h"
void Obj803B0DFC::key() {}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
void fn_803B1DF0(VStream *arg0, void *arg1);

#pragma cplusplus on
void fn_803B1E60(VStream *arg0, void *arg1);

extern "C" u32 fn_8037EF34(u32);
extern "C" M2C_UNK fn_8037EEDC(void *, s32, s32);
#pragma dont_inline on
extern "C" M2C_UNK fn_803B1ECC(void *arg0);
#pragma dont_inline reset
extern "C" s32 fn_803B1F90(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
extern "C" s32 fn_803B20BC(void *arg0, char *arg1, char *arg2);
#pragma use_lmw_stmw reset

extern "C" s32 fn_803B2280(void *arg0);

#pragma cplusplus off
#pragma cplusplus off
s32 fn_803B232C(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803B232C(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus on

#pragma cplusplus off
#pragma dont_inline on
#pragma cplusplus off
void fn_803B256C(void *arg0);
#pragma cplusplus reset
void fn_803B256C(void *arg0);
#pragma dont_inline reset

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus off

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_803B25D8(void *arg0);
#pragma cplusplus reset
void fn_803B25D8(void *arg0);

#pragma cplusplus off
f32 fn_803B25EC(void *arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_803B25EC(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803B269C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B269C(void *arg0, s32 arg1);

#pragma optimization_level 3
#pragma cplusplus off
void fn_803B26D4(FlagObj *arg0);
#pragma cplusplus reset
void fn_803B26D4(FlagObj *arg0);
#pragma optimization_level reset
#pragma cplusplus off
s32 fn_803B27B0(s32 arg0);
#pragma cplusplus reset
s32 fn_803B27B0(s32 arg0);

#pragma cplusplus off
void fn_803B27B8(s32 arg0);
#pragma cplusplus reset
void fn_803B27B8(s32 arg0);

#pragma cplusplus on
extern "C" void *fn_803AF7E0(void *,void *,s32);
extern "C" void *fn_803AF8BC(void *,s32,s32);
extern "C" void *fn_803AF980(void *,s32,u32);
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_803B27F4(void *arg0);
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus off
s32 fn_803B296C(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
s32 fn_803B296C(void *arg0, void *arg1, void *arg2);

#pragma cplusplus on
extern "C" s32 fn_802551E0(void);
extern "C" s32 fn_8037D034(s32, s32, s32);
extern "C" s32 fn_803B2A54(VStream *arg0);
extern "C" void fn_803B2B24(VChild *arg0);

extern "C" s32 fn_803B2B8C(VOpen *arg0);

#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_803B2C28(VChild *arg0);
#pragma cplusplus off

#pragma cplusplus off
s32 fn_803B2C7C(void *arg0);
#pragma cplusplus reset
s32 fn_803B2C7C(void *arg0);

#pragma cplusplus off
M2C_UNK fn_803B2CF8(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_803B2CF8(void *arg0);

#pragma cplusplus off
s32 fn_803B2D4C(void *arg0);
#pragma cplusplus reset
s32 fn_803B2D4C(void *arg0);

#pragma cplusplus off
s32 fn_803B2E14(void *arg0);
#pragma cplusplus reset
s32 fn_803B2E14(void *arg0);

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
extern "C" void fn_803B2ED4(void *arg0);
#pragma pop
#pragma cplusplus off

#pragma cplusplus off
void fn_803B3008(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B3008(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_803B302C(void *arg0);
#pragma cplusplus reset
s32 fn_803B302C(void *arg0);

#pragma push
#pragma cplusplus off
#pragma force_active on
s32 lbl_80570C30 = 0;  /* 0x80570C30 */
s32 lbl_80570C34 = 0;  /* 0x80570C34 */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma force_active on
#pragma explicit_zero_data on
extern void fn_803B1DDC();
void *lbl_8043A088[4] = {
    0, 0, &fn_803B10D4, 0
};  /* 0x8043A088 size 0x10 */
void *lbl_8043A098[18] = {
    0, 0, &fn_803B14DC, &fn_803B18B8,
    &fn_803B1B38, &fn_803B1CC8, 0, 0,
    &fn_803B1DDC, &fn_803B0058, 0, &fn_803B26D4,
    &fn_803B256C, 0, 0, &fn_803B0DA4,
    &fn_803B0D90, &fn_803B0D7C
};  /* 0x8043A098 size 0x48 */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma force_active on
#pragma explicit_zero_data on
const u32 lbl_803DBEC0[58] = {
    0x0A5B6D6C, 0x7366645D, 0x2D2D2073, 0x79737465, 0x6D2E0009, 0x562D5379, 0x6E632048, 0x7A202020,
    0x20202020, 0x2E2E2E20, 0x252E3366, 0x0009562D, 0x53796E63, 0x20437963, 0x6C652020, 0x20202E2E,
    0x2E202564, 0x00097265, 0x6E646572, 0x206C6179, 0x74656E63, 0x79202E2E, 0x2E202564, 0x00097469,
    0x6D657220, 0x6368616E, 0x6E656C20, 0x20202E2E, 0x2E202564, 0x002D2D0A, 0x005B6D6C, 0x7366645D,
    0x6572723A, 0x204D6C53, 0x66644261, 0x73652068, 0x6173206E, 0x6F742062, 0x65656E20, 0x64656C65,
    0x7465642E, 0x0A005B6D, 0x6C736664, 0x5D776172, 0x3A207265, 0x67697374, 0x65726564, 0x20747769,
    0x63652E0A, 0x005B6D6C, 0x7366645D, 0x6572723A, 0x2063616E, 0x6E6F7420, 0x72656769, 0x7374652E,
    0x0A000000, 0
};  /* 0x803DBEC0 size 0xE8 */
const u32 lbl_803DBFA8[154] = {
    0x5B6D6C73, 0x66645D65, 0x72723A20, 0x65786973, 0x7420616C, 0x6C6F6361, 0x74652077, 0x6F726B2E,
    0x0A005B6D, 0x6C736664, 0x5D657272, 0x3A20556E, 0x72656769, 0x73744865, 0x61702066, 0x61696C2E,
    0x0A005B6D, 0x6C736664, 0x5D657272, 0x3A20556E, 0x72656769, 0x73744D65, 0x6D6F7279, 0x20666169,
    0x6C2E0A00, 0x5B6D6C73, 0x66645D65, 0x72723A20, 0x776F726B, 0x20616C6C, 0x6F632066, 0x61696C2E,
    0x3C257520, 0x62797465, 0x3E0A005B, 0x6D6C7366, 0x645D7761, 0x723A2072, 0x65717565, 0x73742070,
    0x74722825, 0x70292069, 0x73206E6F, 0x74206578, 0x6973742E, 0x0A000A5B, 0x6D6C7366, 0x645D2D2D,
    0x20776F72, 0x6B2E0A00, 0x09686561, 0x705B2564, 0x5D000909, 0x746F7020, 0x20202020, 0x202E2E2E,
    0x20257000, 0x0909656E, 0x64202020, 0x2020202E, 0x2E2E2025, 0x70000909, 0x73697A65, 0x20202020,
    0x202E2E2E, 0x20257500, 0x0909616C, 0x69676E20, 0x2020202E, 0x2E2E2025, 0x75000909, 0x6D617820,
    0x73756D20, 0x202E2E2E, 0x20256400, 0x09096D61, 0x78206F6E, 0x6520202E, 0x2E2E2025, 0x64000909,
    0x6D696E20, 0x6F6E6520, 0x202E2E2E, 0x20256400, 0x09097573, 0x65207369, 0x7A65202E, 0x2E2E2025,
    0x64000909, 0x7072696F, 0x72697479, 0x202E2E2E, 0x20256400, 0x09646972, 0x65637420, 0x61646472,
    0x5B25645D, 0x00090962, 0x75662020, 0x20202020, 0x2E2E2E20, 0x25700009, 0x09627566, 0x73697A65,
    0x20202E2E, 0x2E202575, 0x00090974, 0x79706520, 0x20202020, 0x202E2E2E, 0x20000977, 0x6F726B5B,
    0x25645D00, 0x25737379, 0x7374656D, 0x20686561, 0x70002573, 0x75736572, 0x20686561, 0x70002573,
    0x75736572, 0x20667265, 0x65206172, 0x65610025, 0x73756E6B, 0x6E6F776E, 0x28256429, 0x00090970,
    0x74722020, 0x20202020, 0x202E2E2E, 0x20257000, 0x09097369, 0x7A652020, 0x20202020, 0x2E2E2E20,
    0x25750009, 0x09776F72, 0x6B202020, 0x2020202E, 0x2E2E2025, 0x70000909, 0x776F726B, 0x2073697A,
    0x65202E2E, 0x2E202575, 0x00000975, 0x73652077, 0x6F726B20, 0x746F7461, 0x6C202E2E, 0x2E202575,
    0x002D2D00, 0
};  /* 0x803DBFA8 size 0x268 */
#pragma pop
