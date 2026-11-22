/* Functions from 0x8035FB58 to 0x80360E08, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8035FE1C: first parameter of fn_8035FE1C */
#define S8035FE1C_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    s32 fC;
typedef struct S8035FE1C { S8035FE1C_MEMBERS } S8035FE1C;
/* S80360044: first parameter of fn_80360044 */
#define S80360044_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1F0]; \
    s32 f1F8;
typedef struct S80360044 { S80360044_MEMBERS } S80360044;
/* S80360074: first parameter of fn_80360074 */
#define S80360074_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1F0]; \
    s32 f1F8; \
    u8 p1FC[0x34]; \
    s32 f230;
typedef struct S80360074 { S80360074_MEMBERS } S80360074;
/* S803603D8: first parameter of fn_803603D8 */
#define S803603D8_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124;
typedef struct S803603D8 { S803603D8_MEMBERS } S803603D8;
/* S8036050C: first parameter of fn_8036050C */
#define S8036050C_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124; \
    u8 p128[0xCC]; \
    u16 f1F4;
typedef struct S8036050C { S8036050C_MEMBERS } S8036050C;
/* Obj80438AC8: vtable lbl_80438AC8 (Izumi/text_8035FB58.c); ctor/dtor fn_8035FF34; alloc size 0x238 */
#define Obj80438AC8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x1E0]; \
    u16 f1F4; \
    u8 p1F6[0x2]; \
    s32 f1F8; \
    u8 p1FC[0x4]; \
    u64 f200; \
    u32 f208; \
    s32 f20C; \
    s32 f210; \
    s32 f214; \
    s32 f218; \
    s32 f21C; \
    f32 f220; \
    s32 f224; \
    s32 f228; \
    f32 f22C;
typedef struct Obj80438AC8 { Obj80438AC8_MEMBERS } Obj80438AC8;
#include "cls/S8039289C.h"
#include "cls/S8039290C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035FE84_temp_r3_2 T_fn_8035FE84_temp_r3_2;
typedef struct T_fn_8035FE84_temp_r3_2_f8 T_fn_8035FE84_temp_r3_2_f8;
#define T_fn_8035FE84_temp_r3_2_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8035FE84_temp_r3_2_f8 *f8;
struct T_fn_8035FE84_temp_r3_2 { T_fn_8035FE84_temp_r3_2_MEMBERS };
#define T_fn_8035FE84_temp_r3_2_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8035FE84_temp_r3_2_f8 { T_fn_8035FE84_temp_r3_2_f8_MEMBERS };

extern u32 lbl_80438A60[26];

typedef struct ColorVertex { f32 x, y, z; s32 color; } ColorVertex;

volatile u32 __IPCRegs[8] : 0xCD000000;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct Slot3Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};
struct Slot1Obj : ObjBase {
    virtual void slot0();
    virtual void slot1(s32);
};

extern "C" s32 fn_80360074(void *);
#pragma cplusplus reset

typedef struct Obj80362 {
    u32 unk0;
    u8 pad4[0xC];
    void *unk10;
    struct Obj80362 *unk14;
    struct Obj80362 *unk18;
    u8 pad1C[8];
    s32 unk24;
    s32 unk28;
    u8 unk2C[0x40];
    s32 unk6C;
    u8 unk70[0x60];
    u8 unkD0[0x50];
    void *unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134[0x13];
    void *unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    void *unk190;
    s32 unk194;
    s32 unk198;
    void *unk19C;
    s32 unk1A0;
    s32 unk1A4;
    s32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
    struct {
        u32 unk0;
        s32 unk4;
    } unk1B4[8];
} Obj80362;

M2C_UNK fn_8000D810(void *);

s32 fn_8000D760(s32);

#pragma cplusplus on
extern "C" void *fn_8035FF34(void *, s32);
extern "C" void *fn_8036E988(void *);
extern "C" s32 fn_8035FB58(s32 arg0) {
    extern void *lbl_80570978;
    extern void *lbl_8057097C;
    void *p;

    if (lbl_80570978 != NULL || lbl_8057097C != NULL) {
        return 0;
    }
    p = (void *) fn_8000D760(0x238);
    if (p != NULL) {
        p = fn_8035FF34(p, arg0);
    }
    lbl_80570978 = p;
    if (p == NULL) {
        return 0;
    }
    p = (void *) fn_8000D760(0x88);
    if (p != NULL) {
        p = fn_8036E988(p);
    }
    lbl_8057097C = p;
    if (p == NULL) {
        if (lbl_80570978 != NULL) {
            delete (DelObj *) lbl_80570978;
            lbl_80570978 = NULL;
        }
        return 0;
    }
    M2C_FIELD(lbl_80570978, void **, 0x28) = p;
    return (M2C_FIELD(lbl_80570978, s32 *, 4) & 0x40000000) ? 0 : 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8035FC3C(void) {
    extern void *lbl_80570978;
    extern void *lbl_8057097C;

    if (lbl_80570978 != 0) {
        delete (DelObj *)lbl_80570978;
        lbl_80570978 = 0;
    }
    if (lbl_8057097C != 0) {
        ((Slot3Obj *)lbl_8057097C)->slot3();
        lbl_8057097C = 0;
    }
    return 1;
}

extern "C" s32 fn_80360044(void *);
extern "C" s32 fn_8035FCAC(void) {
    extern void *lbl_80570978;

    if (lbl_80570978 != NULL && !(((S80360044 *)lbl_80570978)->f4 & 0x40000000)
        && ((S80360044 *)lbl_80570978)->f1F8 != 0) {
        fn_80360044(lbl_80570978);
    }
    return 1;
}

extern "C" s32 fn_80360928(void *, s32, s32);
extern "C" s32 fn_8035FCF4(s32 arg0) {
    extern void *lbl_80570978;
    extern s32 lbl_805709A0;
    s32 saved;
    s32 ret;

    ret = 0;
    if (lbl_80570978 != NULL && !(((Obj80438AC8 *)lbl_80570978)->f4 & 0x40000000)
        && ((Obj80438AC8 *)lbl_80570978)->f1F8 != 0) {
        saved = lbl_805709A0;
        lbl_805709A0 = (s32) lbl_80570978;
        ret = fn_80360928(lbl_80570978, arg0, 0);
        lbl_805709A0 = saved;
    }
    return ret;
}

extern "C" s32 fn_8035FD5C(void) {
    extern void *lbl_80570978;
    extern s32 lbl_805709A0;
    s32 saved;

    if (lbl_80570978 != 0 && !(((S80360074 *)lbl_80570978)->f4 & 0x40000000)
        && ((S80360074 *)lbl_80570978)->f1F8 != 0) {
        saved = lbl_805709A0;
        lbl_805709A0 = (s32) lbl_80570978;
        fn_80360074(lbl_80570978);
        ((Slot1Obj *)lbl_80570978)->slot1(1);
        lbl_805709A0 = saved;
    }
    return 1;
}

#pragma cplusplus reset

void fn_8035FDD0(f32 farg0) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, f32 *, 0x220) = farg0;
}

void fn_8035FDDC(s32 arg0, s32 arg1) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x214) = arg0;
    M2C_FIELD(lbl_80570978, s32 *, 0x218) = arg1;
}

void fn_8035FDF0(s32 arg0) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x21C) = arg0;
}

void fn_8035FDFC(void) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x1F8) = 0;
}

void fn_8035FE0C(void) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x1F8) = 1;
}

s32 fn_8035FE1C(S8035FE1C *arg0, s32 arg1) {
    M2C_UNK fn_80362D40();
    M2C_UNK fn_8039290C(void *, s32);
    S8039290C *temp_r31;

    temp_r31 = *arg0->f8;
    if (temp_r31 == NULL) {
        return 0;
    }
    fn_80362D40(arg1, temp_r31->f48);
    fn_8039290C(temp_r31, arg0->fC + 0x30);
    return 1;
}

s32 fn_8035FE84(s32 *arg0, s32 *arg1) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    extern s32 lbl_805709A0;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 v;

    temp_r31 = lbl_805709A0;
    if (temp_r31 == 0) {
        return 0;
    }
    temp_r3 = fn_80372F34(0x4C);
    *arg1 = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    temp_r3_2 = fn_80362AA4(temp_r31, 7, 2);
    *arg0 = temp_r3_2;
    if (temp_r3_2 == 0) {
        return 0;
    }
    v = *arg1;
    ((T_fn_8035FE84_temp_r3_2 *)temp_r3_2)->f8->f4 = (void *) fn_8035FE1C;
    ((T_fn_8035FE84_temp_r3_2 *)temp_r3_2)->f8->f0 = v;
    return 1;
}

void *fn_8035FF34(void *arg0, s32 arg1) {
    M2C_UNK fn_803624D8();
    void fn_803600DC(Obj80438AC8 *);
    void fn_8036011C(Obj80438AC8 *);
    void fn_80360198(Obj80438AC8 *, s32);
    s32 fn_80372FCC(void);
    extern void *lbl_80438AC8[6];

    fn_803624D8(arg0, 0x40);
    ((Obj80438AC8 *)arg0)->f10 = ((u8 *)lbl_80438AC8);
    ((Obj80438AC8 *)arg0)->f1F8 = 1;
    ((Obj80438AC8 *)arg0)->f208 = 0;
    ((Obj80438AC8 *)arg0)->f20C = 0;
    ((Obj80438AC8 *)arg0)->f210 = 0;
    ((Obj80438AC8 *)arg0)->f214 = 0;
    ((Obj80438AC8 *)arg0)->f218 = 0;
    ((Obj80438AC8 *)arg0)->f224 = 0;
    ((Obj80438AC8 *)arg0)->f22C = 0.0f;
    ((Obj80438AC8 *)arg0)->f21C = 6;
    ((Obj80438AC8 *)arg0)->f220 = 0.5f;
    fn_803600DC(arg0);
    fn_80360198(arg0, arg1);
    ((Obj80438AC8 *)arg0)->f224 = fn_80372FCC();
    ((Obj80438AC8 *)arg0)->f228 = 0;
    fn_8036011C(arg0);
    return arg0;
}

void *fn_8035FFEC(void *arg0, s32 arg1) {
    M2C_UNK fn_803625BC();
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_803625BC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80360044(void *arg0) {
    void fn_803600DC(Obj80438AC8 *);
    if ((s32) ((S80360044 *)arg0)->f1F8 != 0) {
        fn_803600DC(arg0);
    }
    return 1;
}

s32 fn_80360074(void *arg0) {
    M2C_UNK fn_80360774();
    s32 fn_80360928(void *, M2C_UNK, M2C_UNK);
    if ((s32) ((S80360074 *)arg0)->f1F8 != 0) {
        fn_80360774();
        ((S80360074 *)arg0)->f230 = fn_80360928(arg0, 0xFF0000FF, 0);
        fn_80360928(arg0, 0xFF00FFFF, 1);
    }
    return 1;
}

void fn_803600DC(Obj80438AC8 *arg0);
void fn_803600DC(Obj80438AC8 *arg0) {
    u64 fn_80382C50(void);

    arg0->f200 = fn_80382C50();
    arg0->f228 = 0;
    arg0->f208 = 0;
}

void fn_8036011C(Obj80438AC8 *arg0);
void fn_8036011C(Obj80438AC8 *arg0) {
    f32 fn_80215F2C();
    f32 fn_80372FC0();
    f32 fn_80381560(s32);
    u64 fn_80382C3C(void);
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;

    temp_f30 = fn_80381560(arg0->f224);
    temp_f31 = fn_80381560(arg0->f20C);
    temp_f30_2 = fn_80372FC0() / temp_f30;
    fn_80382C3C();
    arg0->f22C = (f32) (fn_80215F2C() / (temp_f31 * temp_f30_2));
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_80360198(Obj80438AC8 *arg0,s32 arg1);
void fn_80360198(Obj80438AC8 *arg0,s32 arg1) {
f32 fn_80372FEC(void); f32 fn_80372FDC(void); s32 fn_80381544(f32);
f32 x; f32 y;
if(arg1<0 || arg1>=12)arg1=0;
arg0->f1F4=M2C_FIELD(((u8 *)lbl_80438A60)+arg1*8,u16*,4);
x=fn_80372FEC();y=fn_80372FDC();
arg0->f20C=fn_80381544(x);
arg0->f210=fn_80381544(y);
if(arg0->f1F4&1)arg0->f218=arg0->f20C/20;
else if(arg0->f1F4&2)arg0->f218=arg0->f20C-arg0->f20C/10;
if(arg0->f1F4&4)arg0->f214=arg0->f210/20;
else if(arg0->f1F4&8)arg0->f214=arg0->f210-arg0->f210/20;
if(arg0->f1F4&0x10) {
if(arg0->f1F4&3)arg0->f214=arg0->f210/2;
else if(arg0->f1F4&12)arg0->f218=arg0->f20C/2;
}
}
#pragma global_optimizer reset

f32 fn_80360324(Obj80438AC8 *arg0, s32 arg1) {
    u64 *fn_80372FA8(void);
    f32 fn_8038155C(f32);
    f32 fn_80381588(u32);
    u64 fn_80382C3C(void);
    u64 fn_80382C50(void);

    if (arg1 == 0) {
        return fn_8038155C(fn_80381588(fn_80382C50() - arg0->f200) / arg0->f22C);
    }
    {
        u64 t = fn_80382C3C();
        u64 rate = *fn_80372FA8();

        return fn_8038155C(fn_80381588((rate * t) / 1000000) / arg0->f22C);
    }
}

#pragma dont_inline on

s32 fn_803603D8(S803603D8 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
 s32 fn_8035FE84(s32 *,s32 *);
 void fn_8039289C(s32,s32,s32);
 void fn_80392908(s32);
 void fn_80393174(s32,s32,s32,s32);
 
 ColorVertex vertices[4];
 s32 spC;
 s32 sp8;
 spC=0;sp8=0;
 if(fn_8035FE84(&spC,&sp8)==0) return 0;
 vertices[0].x=farg0;vertices[0].y=farg1;vertices[0].z=0.0f;vertices[0].color=arg1;
 vertices[1].x=farg2;vertices[1].y=farg1;vertices[1].z=0.0f;vertices[1].color=arg1;
 vertices[2].x=farg0;vertices[2].y=farg3;vertices[2].z=0.0f;vertices[2].color=arg1;
 vertices[3].x=farg2;vertices[3].y=farg3;vertices[3].z=0.0f;vertices[3].color=arg1;
 fn_8039289C(sp8,4,0);
 fn_80393174(sp8,(s32)vertices,4,4);
 fn_80392908(sp8);
 arg0->f124=1;
 ((S8039289C *)sp8)->f48=arg0->f120;
 return 1;
}

s32 fn_8036050C(S8036050C *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 fn_8035FE84(s32 *, s32 *);
    void fn_8039289C(s32, s32, s32);
    void fn_80393184(s32, s32, s32, s32, s32);
    void fn_80392908(s32);

    ColorVertex vertices[4];
    s32 spC;
    s32 sp8;
    u16 flags;
    f32 scale;

    spC = 0;
    sp8 = 0;
    if (fn_8035FE84(&spC, &sp8) == 0) {
        return 0;
    }
    fn_8039289C(sp8, 8, 0);
    flags = arg0->f1F4;
    scale = 4.0f;
    if (flags & 0x40) {
        scale *= -1.0f;
    }
    if (flags & 0x20) {
        f32 d = farg0 - 1.0f;
        vertices[0].x = d + scale;
        vertices[0].y = farg1 - 2.0f;
        vertices[1].x = d;
        vertices[1].y = farg1;
        vertices[2].x = d;
        vertices[2].y = farg1 + farg2;
        vertices[3].x = d + scale;
        vertices[3].y = 2.0f + (farg1 + farg2);
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
        vertices[0].x = (1.0f + (farg0 + farg3)) - scale;
        vertices[0].y = farg1 - 2.0f;
        vertices[1].x = 1.0f + (farg0 + farg3);
        vertices[1].y = farg1;
        vertices[2].x = 1.0f + (farg0 + farg3);
        vertices[2].y = farg1 + farg2;
        vertices[3].x = (1.0f + (farg0 + farg3)) - scale;
        vertices[3].y = 2.0f + (farg1 + farg2);
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
    } else {
        f32 d;
        f32 e;
        e = farg0 - 2.0f;
        d = farg1 - 1.0f;
        vertices[0].x = e;
        vertices[0].y = d + scale;
        vertices[1].x = farg0;
        vertices[1].y = d;
        vertices[2].x = farg0 + farg2;
        vertices[2].y = d;
        vertices[3].x = 2.0f + (farg0 + farg2);
        vertices[3].y = d + scale;
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
        vertices[0].x = farg0 - 2.0f;
        vertices[0].y = (1.0f + (farg1 + farg3)) - scale;
        vertices[1].x = farg0;
        vertices[1].y = 1.0f + (farg1 + farg3);
        vertices[2].x = farg0 + farg2;
        vertices[2].y = 1.0f + (farg1 + farg3);
        vertices[3].x = 2.0f + (farg0 + farg2);
        vertices[3].y = (1.0f + (farg1 + farg3)) - scale;
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
    }
    fn_80392908(sp8);
    arg0->f124 = 1;
    ((S8039289C *)sp8)->f48 = arg0->f120;
    return 1;
}

M2C_UNK fn_80360774(void *arg0);
M2C_UNK fn_80360774(void *arg0) {
    s32 fn_803603D8(S803603D8 *, s32, f32, f32, f32, f32);
    s32 fn_8036050C(S8036050C *, s32, f32, f32, f32, f32);
    u64 *fn_80372FA8(void);
    f32 fn_80381560(s32);

    f32 x, y, h, len, w, h2;
    f32 scale;
    s32 t;

    if (((Obj80438AC8 *)arg0)->f1F8 == 0) {
        return;
    }
    scale = fn_80381560(M2C_FIELD(fn_80372FA8(), s32 *, 0x1C));
    len = scale / (16666.666f * fn_80381560(((Obj80438AC8 *)arg0)->f224));
    x = (f32) ((Obj80438AC8 *)arg0)->f214;
    y = (f32) ((Obj80438AC8 *)arg0)->f218;
    h = (f32) (-(((Obj80438AC8 *)arg0)->f21C * 2));
    len *= (f32) ((Obj80438AC8 *)arg0)->f20C * ((Obj80438AC8 *)arg0)->f220;
    if (((Obj80438AC8 *)arg0)->f1F4 & 0x40) {
        len *= -1.0f;
    }
    if (((Obj80438AC8 *)arg0)->f1F4 & 0x20) {
        fn_803603D8(arg0, 0xFF0000FF, x, y, x + len, y + h);
    } else {
        fn_803603D8(arg0, 0xFF0000FF, x, y, x + h, y + len);
    }
    t = (((Obj80438AC8 *)arg0)->f228 + 1) * ((Obj80438AC8 *)arg0)->f21C;
    h2 = (f32) t;
    w = (f32) ((Obj80438AC8 *)arg0)->f20C * ((Obj80438AC8 *)arg0)->f220;
    if (((Obj80438AC8 *)arg0)->f1F4 & 0x40) {
        w *= -1.0f;
    }
    fn_8036050C(arg0, -1, x, y, h2, w);
}

s32 fn_80360928(void *arg0,s32 arg1,s32 arg2) {
f32 fn_80381560(s32);

f32 x,y,width,height,start,end,span;
u32 value,columns;
s32 first,last;
u16 flags;
if(((Obj80438AC8 *)arg0)->f1F8) {
value=((u32 (*)(void*,s32))fn_80360324)(arg0,arg2);
x=fn_80381560(((Obj80438AC8 *)arg0)->f214);
y=fn_80381560(((Obj80438AC8 *)arg0)->f218);
span=fn_80381560(((Obj80438AC8 *)arg0)->f20C);
columns=M2C_FIELD(arg0,u32*,0x20C);
last=value/columns;
width=((Obj80438AC8 *)arg0)->f220*span;
first=((Obj80438AC8 *)arg0)->f208/columns;
height=(f32)((Obj80438AC8 *)arg0)->f21C;
start=((Obj80438AC8 *)arg0)->f220*fn_80381560(((Obj80438AC8 *)arg0)->f208%columns);
end=((Obj80438AC8 *)arg0)->f220*fn_80381560(value%columns);
flags=((Obj80438AC8 *)arg0)->f1F4;
if(flags&0x40) {start*=-1.0f;end*=-1.0f;width*=-1.0f;}
if(flags&0x20) {
if(first==last) {
fn_803603D8(arg0,arg1,x+start,height*(f32)first+y,x+end,height*(f32)(first+1)+y);
} else if(last-first==1) {
fn_803603D8(arg0,arg1,x+start,height*(f32)first+y,x+width,height*(f32)(first+1)+y);
fn_803603D8(arg0,arg1,x,height*(f32)last+y,y+end,height*(f32)(last+1)+y);
} else {
fn_803603D8(arg0,arg1,x+start,height*(f32)first+y,x+width,height*(f32)(first+1)+y);
fn_803603D8(arg0,arg1,x,height*(f32)(first+1)+y,x+width,height*(f32)last+y);
fn_803603D8(arg0,arg1,x,height*(f32)last+y,y+end,height*(f32)(last+1)+y);
}
} else {
if(first==last) {
fn_803603D8(arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+end);
} else if(last-first==1) {
fn_803603D8(arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+width);
fn_803603D8(arg0,arg1,height*(f32)last+x,y,height*(f32)(last+1)+x,y+end);
} else {
fn_803603D8(arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+width);
fn_803603D8(arg0,arg1,height*(f32)(first+1)+x,y,height*(f32)last+x,y+width);
fn_803603D8(arg0,arg1,height*(f32)last+x,y,height*(f32)(last+1)+x,y+end);
}
}
((Obj80438AC8 *)arg0)->f208=value;
M2C_FIELD(arg0,u32*,0x228)=value/M2C_FIELD(arg0,u32*,0x20C);
return value;
}return 0;
}

M2C_UNK fn_803624D8(Obj80362 *arg0, s32 arg1);

M2C_UNK fn_803625BC(Obj80362 *arg0, s32 arg1);

s32 fn_80362AA4(s32 arg,s32 arg1,s32 arg2);

s32 fn_80362D40(void *arg0, void *arg1);

void fn_80363674(M2C_UNK arg0, M2C_UNK arg1);

s32 fn_803639AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma force_active on
u32 lbl_80438A60[26] = {
    0, 0x00050000, 1, 0x00250000, 2, 0x00110000, 3, 0x00090000,
    4, 0x00690000, 5, 0x00340000, 6, 0x00780000, 7, 0x00460000,
    8, 0x00260000, 9, 0x00520000, 0x0000000A, 0x004A0000, 0x0000000B, 0x006A0000,
    0x0000000C, 0x006A0000
};  /* 0x80438A60 size 0x68 */
void *lbl_80438AC8[6] = {
    0, 0, &fn_8035FFEC, &fn_80363674,
    &fn_803639AC, 0
};  /* 0x80438AC8 size 0x18 */

void *lbl_80570978 = 0;  /* 0x80570978 */
void *lbl_8057097C = 0;  /* 0x8057097C */
