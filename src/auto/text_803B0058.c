/* Functions from 0x803B0058 to 0x803B0BC0, a part of text_803AF7D8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439FD0.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* S803B00B0: first parameter of fn_803B00B0 */
#define S803B00B0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S803B00B0 { S803B00B0_MEMBERS } S803B00B0;
/* S803B00DC: first parameter of fn_803B00DC */
#define S803B00DC_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S803B00DC { S803B00DC_MEMBERS } S803B00DC;
/* S803B0318: first parameter of fn_803B0318 */
#define S803B0318_MEMBERS \
    u8 p0[0x10]; \
    f32 f10;
typedef struct S803B0318 { S803B0318_MEMBERS } S803B0318;
/* S803B0320: first parameter of fn_803B0320 */
#define S803B0320_MEMBERS \
    u8 p0[0x14]; \
    f32 f14;
typedef struct S803B0320 { S803B0320_MEMBERS } S803B0320;
/* S803B033C: first parameter of fn_803B033C */
#define S803B033C_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
typedef struct S803B033C { S803B033C_MEMBERS } S803B033C;
/* S803B0344: first parameter of fn_803B0344 */
#define S803B0344_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct S803B0344 { S803B0344_MEMBERS } S803B0344;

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
    u32 flags = ((u32)((Obj80439FD0 *)obj)->f4);

    return (flags & 0x80000000) && !(flags & 0x10000000) && (M2C_FIELD(((void *)((Obj80439FD0 *)obj)->f2C), u32 *, 4) & 0x08000000);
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

extern "C" M2C_UNK fn_803B1F90(void *, s32);
extern "C" void *fn_8000D760(s32);

extern "C" void fn_803B0058(VStep *arg0) {
    arg0->prepare();
    arg0->update();
    M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
}
#pragma cplusplus off

void fn_803B00B0(S803B00B0 *arg0, s32 arg1) {
    arg0->f14 = arg1;
}

u32 fn_803B00B8(Obj80439FD0 *arg0) {
    if (arg0->f4 & 0x8000) {
        arg0->f14 = (u32) (arg0->f14 - 1);
    }
    return (u32) arg0->f14 >> 0x1FU;
}

void fn_803B00DC(S803B00DC *arg0, s32 arg1) {
    arg0->f18 = arg1;
}

M2C_UNK fn_803B00E4(Obj80439FD0 *arg0, s32 arg1) {
    extern void *lbl_80439FD0[20];

    M2C_UNK fn_803B1ECC(void *);
    u32 fn_8037EF34(u32);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    u32 x;

    if (arg1 != 0) {
        arg0->f0 = (u8 *) arg0 + 0x50;
        fn_803B1ECC((u8 *) arg0 + 0x50);
    }
    arg0->f48 = ((u8 *)lbl_80439FD0);
    M2C_FIELD(arg0->f0, void **, 0x10) = ((u8 *)lbl_80439FD0) + 0x1C;
    M2C_FIELD(arg0->f0, s32 *, 0x160) = (u8 *) arg0 + 0x50 - ((u8 *)arg0->f0);
    x = fn_8037EF34(0x53464444);
    M2C_FIELD(arg0->f0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    arg0->f4 = 0;
    arg0->f8 = 0.0f;
    arg0->fC = 0.0f;
    arg0->f10 = fn_80372FDC();
    M2C_FIELD(arg0, f32 *, 0x14) = fn_80372FEC();
    arg0->f18 = 0.0f;
    arg0->f1C = 0.0f;
    arg0->f20 = -10.1000004f;
    arg0->f24 = 1.0f;
    arg0->f28 = -1;
    arg0->f2C = -1;
    arg0->f30 = -1;
    arg0->f34 = -1;
    arg0->f38 = 0;
    arg0->f3C = 1;
    arg0->f40 = 0x7F;
    arg0->f44 = 3;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void *fn_803B01F0(VInit *arg0, s32 arg1) {
    extern void *lbl_80439FD0[20];

    if (arg0 != NULL) {
        ((Obj80439FD0 *)arg0)->f48 = ((u8 *)lbl_80439FD0);
        M2C_FIELD(((Obj80439FD0 *)arg0)->f0, u8 **, 0x10) = ((u8 *)lbl_80439FD0) + 0x1C;
        M2C_FIELD(((Obj80439FD0 *)arg0)->f0, s32 *, 0x160) = (s32) arg0 + 0x50 - (s32) ((Obj80439FD0 *)arg0)->f0;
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

void fn_803B0318(S803B0318 *arg0, f32 farg0) {
    arg0->f10 = farg0;
}

void fn_803B0320(S803B0320 *arg0, f32 farg0) {
    arg0->f14 = farg0;
}

void fn_803B0328(Obj80439FD0 *arg0, s32 arg1) {
    arg0->f28 = arg1;
    arg0->f2C = arg1;
    arg0->f30 = arg1;
    arg0->f34 = arg1;
}

void fn_803B033C(S803B033C *arg0, s32 arg1) {
    arg0->f38 = arg1;
}

void fn_803B0344(S803B0344 *arg0, s32 arg1) {
    arg0->f40 = arg1;
}

s32 fn_803B034C(Obj80439FD0 *arg0) {
    return arg0->f4;
}

#pragma dont_inline on
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_803B0354(void *arg0) {
    extern void *lbl_805709A0;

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
    M2C_UNK fn_8039E28C(s32);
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
    u32 x0v, x1v, x2v, x3v;
    f32 component0, component1, component2, component3;
    f32 a,c,b,d;
    u32 flags, color0, color1, color2, color3;
    f32 v, w, h, u;
    void *saved;
    S80362BB0 *cur;
    s32 flag;
    struct {void *value;} obj;
    f32 vx, vy, vz;
    f32 *q;
    s32 value;

    flags = M2C_FIELD(((Obj80439FD0 *)arg0)->f0, u32 *, 4);
    if (!(flags & 0x40000000) && (flags & 0x20000000)) {
        x0v = ((u32)((Obj80439FD0 *)arg0)->f28);
        x1v = ((u32)((Obj80439FD0 *)arg0)->f2C);
        c0[3] = 0.00392156886f * (f32)(x0v >> 24);
        c0[2] = 0.00392156886f * (f32)((x0v >> 16) & 0xFF);
        c0[1] = 0.00392156886f * (f32)((x0v >> 8) & 0xFF);
        c0[0] = 0.00392156886f * (f32)(x0v & 0xFF);
        c1[3] = 0.00392156886f * (f32)(x1v >> 24);
        c1[2] = 0.00392156886f * (f32)((x1v >> 16) & 0xFF);
        c1[1] = 0.00392156886f * (f32)((x1v >> 8) & 0xFF);
        c1[0] = 0.00392156886f * (f32)(x1v & 0xFF);
        x2v = ((u32)((Obj80439FD0 *)arg0)->f30);
        d0[3] = 0.00392156886f * (f32)(x2v >> 24);
        d0[2] = 0.00392156886f * (f32)((x2v >> 16) & 0xFF);
        d0[1] = 0.00392156886f * (f32)((x2v >> 8) & 0xFF);
        d0[0] = 0.00392156886f * (f32)(x2v & 0xFF);
        w = ((Obj80439FD0 *)arg0)->f10;
        h = M2C_FIELD(arg0, f32 *, 0x14);
        x3v = ((u32)((Obj80439FD0 *)arg0)->f34);
        d1[3] = 0.00392156886f * (f32)(x3v >> 24);
        d1[2] = 0.00392156886f * (f32)((x3v >> 16) & 0xFF);
        d1[1] = 0.00392156886f * (f32)((x3v >> 8) & 0xFF);
        d1[0] = 0.00392156886f * (f32)(x3v & 0xFF);
        /* The next dead address stores only add pre-optimisation instructions: they move mwcc's hidden
           100-instruction block splits to where the original's fall (no code is generated for them). */
        q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0;
        q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0;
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
        v = ((Obj80439FD0 *)arg0)->fC;
        color0 = ((u8)(s32)(255.0f * c0[0]) & 0xFF) | (((u8)(s32)(255.0f * c0[1]) & 0xFF) << 8) | (((u8)(s32)(255.0f * c0[3]) << 24) | (((u8)(s32)(255.0f * c0[2]) & 0xFF) << 16));
        verts[0].x = 0.0f;
        verts[0].y = h;
        verts[0].z = 0.0f;
        verts[0].u = 0.0f;
        verts[0].v = v;
        verts[0].color = color0;
        color1 = ((u8)(s32)(255.0f * c1[0]) & 0xFF) | (((u8)(s32)(255.0f * c1[1]) & 0xFF) << 8) | (((u8)(s32)(255.0f * c1[3]) << 24) | (((u8)(s32)(255.0f * c1[2]) & 0xFF) << 16));
        verts[1].x = 0.0f;
        q = d0; /* block-split lever, see above */
        verts[1].y = 0.0f;
        verts[1].z = 0.0f;
        verts[1].u = 0.0f;
        verts[1].v = 0.0f;
        verts[1].color = color1;
        u = ((Obj80439FD0 *)arg0)->f8;
        color2 = ((u8)(s32)(255.0f * s0[0]) & 0xFF) | (((u8)(s32)(255.0f * s0[1]) & 0xFF) << 8) | (((u8)(s32)(255.0f * s0[3]) << 24) | (((u8)(s32)(255.0f * s0[2]) & 0xFF) << 16));
        verts[2].x = w;
        verts[2].y = h;
        verts[2].z = 0.0f;
        verts[2].u = u;
        verts[2].v = v;
        verts[2].color = color2;
        color3 = ((u8)(s32)(255.0f * s1[0]) & 0xFF) | (((u8)(s32)(255.0f * s1[1]) & 0xFF) << 8) | (((u8)(s32)(255.0f * s1[3]) << 24) | (((u8)(s32)(255.0f * s1[2]) & 0xFF) << 16));
        verts[3].x = w;
        verts[3].y = 0.0f;
        verts[3].z = 0.0f;
        verts[3].u = u;
        verts[3].v = 0.0f;
        verts[3].color = color3;
        saved = lbl_805709A0;
        cur = saved;
        if (((Obj80439FD0 *)arg0)->f38) {
            cur = ((Obj80439FD0 *)arg0)->f38;
            lbl_805709A0 = cur;
        }
        fn_803B028C(arg0);
        fn_803B02B4(arg0);
        fn_80363004(cur);
        fn_80362BB0(cur);
        fn_8035E06C(cur->f120, -1, 0x800);
        fn_80362BB0(cur);
        obj.value = cur->f120;
        M2C_FIELD(obj.value, u32 *, 0x10) &= ~0x40;
        value = ((Obj80439FD0 *)arg0)->f44;
        fn_80362BB0(cur);
        M2C_FIELD(cur->f120, u8 *, 0x4C) = value;
        value = ((Obj80439FD0 *)arg0)->f40;
        fn_80362BB0(cur);
        M2C_FIELD(cur->f120, u16 *, 0x42) = (u64)value & 0xFFFFULL;
        value = ((Obj80439FD0 *)arg0)->f3C;
        fn_80362BB0(cur);
        obj.value = cur->f120;
        M2C_FIELD(obj.value, u8 *, 0x4D) = (value & 7) | (M2C_FIELD(obj.value, u8 *, 0x4D) & 0xF8);
        fn_80362BB0(cur);
        obj.value = cur->f120;
        M2C_FIELD(obj.value, u8 *, 0x4D) = (M2C_FIELD(obj.value, u8 *, 0x4D) & 0xC7) | 0x18;
        fn_80362950(cur);
        fn_8039E28C(fn_80362980(lbl_805709A0));
        vz = ((Obj80439FD0 *)arg0)->f20;
        vy = ((Obj80439FD0 *)arg0)->f1C;
        vx = ((Obj80439FD0 *)arg0)->f18;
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
            if ((((u32)((Obj80439FD0 *)arg0)->f28) >> 24) != 0xFF || (((u32)((Obj80439FD0 *)arg0)->f2C) >> 24) != 0xFF ||
                (((u32)((Obj80439FD0 *)arg0)->f30) >> 24) != 0xFF || (((u32)((Obj80439FD0 *)arg0)->f34) >> 24) != 0xFF) {
                flag = 1;
            }
        } else {
            flag = 1;
        }
        if (fn_8036E2B0()) {
            fn_8036E4CC(3, flag);
            fn_8036E564(((Obj80439FD0 *)arg0)->f4);
            fn_8036E6F8(verts, 4, 4);
            fn_8036E3A4();
        }
        fn_80362968(cur);
        fn_80363074(cur);
        lbl_805709A0 = saved;
    }
}
#pragma pop

s32 fn_803B09DC(void *arg0) {
    void *fn_8000D760(s32);
    void *fn_80370B34(void *,s32,u32,u32,s32,s32,s32);
    s32 fn_803B27B0(s32);
    
    s32 width;
    u32 height;
    void *obj;
    u32 size;
    width=fn_803B028C(arg0);
    height=fn_803B02B4(arg0);
    if(M2C_FIELD(fn_803B27B0(((s32)((Obj80439FD0 *)arg0)->f0)),s32 *,0x20)==0x21)
        fn_803B27B0(((s32)((Obj80439FD0 *)arg0)->f0));
    switch(M2C_FIELD(fn_803B27B0(((s32)((Obj80439FD0 *)arg0)->f0)),s32 *,0x24)) {
    case 2:
    case 0:
        obj=fn_8000D760(0x40);
        if(obj) obj=fn_80370B34(obj,width,height,0xF4002002,0,0,0);
        ((Obj80439FD0 *)arg0)->f4= (s32)(obj);
        if(!obj) goto fail;
        fn_803B00B0(((Obj80439FD0 *)arg0)->f0,2);
        break;
    case 1:
        obj=fn_8000D760(0x40);
        if(obj) obj=fn_80370B34(obj,width,height,0x13002,0,0,0);
        ((Obj80439FD0 *)arg0)->f4= (s32)(obj);
        if(!obj) goto fail;
        break;
    }
    for(size=16;size<height;size*=2) {}
    ((Obj80439FD0 *)arg0)->f8=1.0f;
    ((Obj80439FD0 *)arg0)->fC=1.0f;
    return 1;
fail:
    return 0;
}
#pragma cplusplus on
extern "C" void fn_803B0B20(void *arg0) {
    VChild *child;

    child = ((VChild *)((Obj80439FD0 *)arg0)->f4);
    if (child != NULL) {
        child->destroy();
        ((Obj80439FD0 *)arg0)->f4 = 0;
    }
}

/* fn_803B0B70..fn_803B0BAC: Obj803B0058's virtual-base thunks, emitted by the compiler (see VBase803B.h) */
#include "VBase803B.h"
void Obj803B0058::key() {}

void fn_803B1DF0(VStream *arg0, void *arg1);

void fn_803B1E60(VStream *arg0, void *arg1);

extern "C" u32 fn_8037EF34(u32);

extern "C" M2C_UNK fn_803B1ECC(void *arg0);

#pragma cplusplus off
void fn_803B256C(void *arg0);

void fn_803B26D4(FlagObj *arg0);
s32 fn_803B27B0(s32 arg0);

#pragma force_active on
extern void fn_803B0B70();
extern void fn_803B0B84();
extern void fn_803B0B98();
extern void fn_803B0BAC();
void *lbl_80439FD0[20] = {
    0, 0, &fn_803B01F0, &fn_803B09DC,
    &fn_803B0B20, &fn_803B034C, &fn_803B0354, 0,
    0, &fn_803B0BAC, &fn_803B0058, &fn_803B0B70,
    &fn_803B26D4, &fn_803B256C, &fn_803B0B98, &fn_803B0B84,
    0, 0, 0, 0
};  /* 0x80439FD0 size 0x50 */
