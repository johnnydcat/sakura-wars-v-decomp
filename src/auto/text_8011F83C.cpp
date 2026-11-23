/* Functions from 0x8011F83C to 0x8011FEEC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803FD970: vtable lbl_803FD970 (auto/text_8011F83C.c) */
#define Obj803FD970_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    Obj80406E20V * f4C;
typedef struct Obj803FD970 { Obj803FD970_MEMBERS } Obj803FD970;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FD9C8_f220 Obj803FD9C8_f220;
typedef struct Obj803FD9C8_f220_f18 Obj803FD9C8_f220_f18;
typedef struct T_fn_8011FA84_dest T_fn_8011FA84_dest;
#define Obj803FD9C8_f220_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    struct Obj803FD9C8_f220_f18 *f18; \
    u8 p1C[0x28]; \
    u32 f44; \
    struct Obj803FD9C8_f220_f18 *f48;
struct Obj803FD9C8_f220 { Obj803FD9C8_f220_MEMBERS };
#define Obj803FD9C8_f220_f18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct Obj803FD9C8_f220_f18 { Obj803FD9C8_f220_f18_MEMBERS };
#define T_fn_8011FA84_dest_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C;
struct T_fn_8011FA84_dest { T_fn_8011FA84_dest_MEMBERS };

extern void *lbl_803FD970[];
extern void *lbl_803FD9C8[];

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
/* Obj803FD9C8Ex: Obj803FD9C8 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803FD9C8Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    void *f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s16 f6C; \
    s16 f6E; \
    s16 f70; \
    s16 f72; \
    s16 f74; \
    s16 f76; \
    s16 f78; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    s16 f80; \
    s16 f82; \
    s16 f84; \
    s16 f86; \
    s16 f88; \
    s16 f8A; \
    void *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    u32 f9C; \
    s32 fA0; \
    u32 fA4; \
    s32 fA8; \
    s32 fAC; \
    u32 fB0; \
    s32 fB4; \
    u32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x8]; \
    u16 *f114; \
    u8 p118[0x4]; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    f32 f138; \
    u8 p13C[0x10]; \
    s32 f14C; \
    u8 p150[0x30]; \
    s32 f180; \
    struct Obj80405D28 *f184; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    s32 f1A8; \
    u8 *f1AC; \
    u32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC; \
    s32 f1C0; \
    f32 f1C4; \
    f32 f1C8; \
    f32 f1CC; \
    f32 f1D0; \
    u8 p1D4[0x4]; \
    f32 f1D8; \
    s32 f1DC; \
    s32 f1E0; \
    u8 p1E4[0x8]; \
    void *f1EC; \
    u8 p1F0[0x8]; \
    s32 f1F8; \
    s32 f1FC; \
    u8 p200[0x18]; \
    s32 f218; \
    void *f21C; \
    void *f220; \
    s32 f224; \
    s32 f228; \
    s32 f22C; \
    s32 f230; \
    s32 f234; \
    void *f238; \
    s32 f23C; \
    void *f240; \
    u8 p244[0x20]; \
    f32 f264; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x4]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    u8 p29C[0xB4]; \
    s32 f350; \
    u8 p354[0x4]; \
    s32 f358; \
    u8 p35C[0x4]; \
    s16 f360; \
    s16 f362; \
    u8 p364[0x34]; \
    s32 f398; \
    s32 f39C; \
    f32 f3A0; \
    f32 f3A4; \
    f32 f3A8; \
    f32 f3AC; \
    s32 f3B0; \
    s32 f3B4; \
    s32 f3B8; \
    f32 f3BC; \
    f32 f3C0; \
    f32 f3C4; \
    f32 f3C8; \
    u8 p3CC[0x4]; \
    f32 f3D0; \
    s32 f3D4; \
    f32 f3D8; \
    f32 f3DC; \
    s32 f3E0; \
    s32 f3E4; \
    void *f3E8; \
    s32 f3EC; \
    void *f3F0; \
    void *f3F4; \
    s32 f3F8; \
    s32 f3FC; \
    void *f400; \
    u8 p404[0x30]; \
    f32 f434; \
    f32 f438; \
    f32 f43C; \
    f32 f440; \
    f32 f444; \
    f32 f448; \
    f32 f44C; \
    f32 f450; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    s32 f468; \
    void *f46C; \
    s32 f470; \
    u8 p474[0x30]; \
    s32 f4A4; \
    s32 f4A8; \
    u8 p4AC[0x10]; \
    void *f4BC; \
    s32 f4C0; \
    s32 f4C4; \
    s32 f4C8; \
    s32 f4CC; \
    s32 f4D0; \
    s32 f4D4; \
    s32 f4D8; \
    f32 f4DC; \
    s32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803FD9C8Ex { Obj803FD9C8Ex_MEMBERS } Obj803FD9C8Ex;
void fn_8011F980(Obj803FD9C8Ex *arg0);
void * fn_8011FA04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8011FA84(Obj803FD9C8Ex *arg0);
void fn_8011FD28(Obj803FD970 *arg0, s32 arg1);
s32 fn_8011FD7C(void *arg0, s32 arg1);
M2C_UNK fn_8011FDF4(void *arg0, s32 arg1);
void fn_8011FE64(s32 arg0, s32 arg1);
void fn_8011FE6C(s32 arg0);
void fn_8011FE74(s32 arg0, s32 arg1);
M2C_UNK fn_80197A08(void *);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80197A58();
extern void fn_80197B48();
extern void fn_8019862C();
extern void fn_80198658();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FD970[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011FDF4, (void *)fn_80197B48, (void *)fn_803ABC64, (void *)fn_8019862C, (void *)fn_803ABC6C, (void *)fn_80198658, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80197A08, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011FE6C, (void *)fn_8019A3D0, (void *)fn_8011FE74, (void *)fn_80197A58, (void *)fn_800F02DC, (void *)fn_8011FD28 };
void *lbl_803FD9C8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011FD7C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_8011FA84, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8011F980, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011FE64, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8011FA04, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

typedef struct { f32 v[4]; } Vec4f_ED64;

extern const u32 lbl_803BD4D0[];

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

extern const u32 lbl_803BD4B0[];extern const u32 lbl_803BD4C0[];

M2C_UNK fn_801978CC();

s32 fn_8000D760(s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
M2C_UNK fn_8011F83C(Obj803FD9C8Ex *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    s32 fn_8000D760(s32);
    s32 fn_8036A918(s32,s32,s32);
    s32 fn_803696A4(s32);
    M2C_UNK fn_80369938(s32,void *,void *);
    UnkVec4_1045 a, b;
    Obj803FD9C8_f220 *table;
    Obj803FD9C8_f220_f18 *data;
    s32 value;
    s32 obj;
    fn_801A3E10(arg0);
    arg0->f10 = lbl_803FD9C8;
    arg0->f34 = ((u8 *)lbl_803FD9C8)+0x38;
    arg0->f4CC = 0;
    arg0->f4D0 = 0;
    arg0->f4D4 = 0;
    arg0->f4D8 = 0;
    table = (Obj803FD9C8_f220 *)arg0->f220;
    data = table->f18;
    if (data == NULL || table->f14 <= 2) value = 0;
    else value = data->f8;
    arg0->f4CC = value;
    table = (Obj803FD9C8_f220 *)arg0->f220;
    data = table->f48;
    if (data == NULL || table->f44 <= 1) value = 0;
    else value = data->f4;
    arg0->f4D0 = value;
    obj = fn_8000D760(0x150);
    if (obj != 0) obj = fn_8036A918(obj,arg0->f4CC,arg0->f4D0);
    arg0->f4D4 = obj;
    obj = fn_8000D760(0x98);
    if (obj != 0) obj = fn_803696A4(obj);
    arg0->f4D8 = obj;
    *(UnkVec4_1045Words *)&a = *(UnkVec4_1045Words *)((const UnkVec4_1045 *)lbl_803BD4B0);
    *(UnkVec4_1045Words *)&b = *(UnkVec4_1045Words *)((const UnkVec4_1045 *)lbl_803BD4C0);
    fn_80369938(obj,&b,&a);
    return (M2C_UNK)arg0;
}

typedef struct V_fn_8011F980_arg0 {
    u8 p0[0x4D4];
    union { Obj80406E20V * p; void * p2; } f4D4;
    union { Obj80406E20V * p; void * p2; } f4D8;
} V_fn_8011F980_arg0;
void fn_8011F980(Obj803FD9C8Ex *arg0) {
    Obj80406E20V *obj;

    fn_801A47CC((s32) arg0);
    arg0->f4CC = 0;
    arg0->f4D0 = 0;
    obj = ((V_fn_8011F980_arg0 *)arg0)->f4D8.p;
    if (obj != NULL) {
        obj->m803ABC68();
        ((V_fn_8011F980_arg0 *)arg0)->f4D8.p2 = NULL;
    }
    obj = ((V_fn_8011F980_arg0 *)arg0)->f4D4.p;
    if (obj != NULL) {
        obj->m803ABC68();
        ((V_fn_8011F980_arg0 *)arg0)->f4D4.p2 = NULL;
    }
}

void *fn_8011FA04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8011FCE4(void *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4);
    void *obj;

    if (arg1 == 7) {
        obj = fn_8001787C(0x64);
        if (obj != NULL) {
            return fn_8011FCE4(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

typedef struct V_fn_8011FA84_mgr {
    u8 p0[0x120];
    union { s32 i; f32 * p; void * p2; } f120;
    u8 p124[0x5C];
    s32 f180;
} V_fn_8011FA84_mgr;
void fn_8011FA84(Obj803FD9C8Ex *arg0) {
 M2C_UNK fn_801A5778(void *);
 M2C_UNK fn_8000FC28(void); M2C_UNK fn_8000FC40(void);
 M2C_UNK fn_8000FB90(s32); s32 fn_8000FBB0(s32);
 M2C_UNK fn_80363004(void *); M2C_UNK fn_80363074(void *);
 M2C_UNK fn_80362BB0(void *); M2C_UNK fn_80362C34(void *);
 M2C_UNK fn_803630F4(void *); M2C_UNK fn_80363164(void *);
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_80369EA0(s32,s32,s32);
 f32 fn_801BC04C(void *);
 s32 fn_801B3688(s32,s32);
 M2C_UNK fn_80362950(s32); M2C_UNK fn_80362968(s32);
 M2C_UNK fn_8036298C(s32,s32); M2C_UNK fn_8036B730(s32);
 M2C_UNK fn_800AA680(s32,void*,s32,s32);
 extern s32 lbl_805709A0;
 f32 matrixA[3][4],matrixB[3][4];
 Vec4f_ED64 color;
 V_fn_8011FA84_mgr *mgr;
 s32 count;
 s32 i;
 s32 type;
 f32 value;
 f32 *dest;
 fn_801A5778(arg0);
 if(!(arg0->f4&0x40000000)) {
 fn_8000FC28();fn_8000FB90(1);mgr=(V_fn_8011FA84_mgr *)fn_8000FBB0(1);
 fn_80363004(mgr);fn_80362BB0(mgr);
 fn_8035E06C(mgr->f120.i,-1,1);
 color=(*(const Vec4f_ED64 *)lbl_803BD4D0);
 fn_80362BB0(mgr);
 dest=mgr->f120.p;
 dest[0]=color.v[0];dest[1]=color.v[1];dest[2]=color.v[2];dest[3]=color.v[3];
 fn_803630F4(mgr);
 count=arg0->f4D8;
 fn_80362C34(mgr);
 fn_80369EA0(mgr->f180,0,count);
 value=fn_801BC04C(arg0);
 fn_80362BB0(mgr);
 ((T_fn_8011FA84_dest *)mgr->f120.p2)->f3C=value;
 if(arg0->f3F8==4 && fn_801B3688((s32)arg0,arg0->f1B4)) goto drawSix;
 type=arg0->f3F8;
 if((u32)(type-9)<=2) goto drawSix;
 if((u32)(type-6)<=1) goto drawSix;
 switch(type) {case 5: goto drawFew; default: goto finish;}
 drawSix:
 fn_80362950(lbl_805709A0);
 for(count=0;count<6;count++) {
 fn_800AA680(arg0->f3EC,matrixA,count,0);
 fn_8036298C(lbl_805709A0,(s32)matrixA);
 fn_8036B730(arg0->f4D4);
 }fn_80362968(lbl_805709A0);
 goto finish;
 drawFew:
 if(arg0->f1C8<14.0f) count=6;
 else if(arg0->f1C8<30.0f) count=3;
 else count=0;
 fn_80362950(lbl_805709A0);
 for(i=0;i<count;i++) {
 fn_800AA680(arg0->f3EC,matrixB,i,0);
 fn_8036298C(lbl_805709A0,(s32)matrixB);
 fn_8036B730(arg0->f4D4);
 }fn_80362968(lbl_805709A0);
 finish:
 fn_80363164(mgr);fn_80362BB0(mgr);
 fn_8035E06C(mgr->f120.i,-2,0);
 fn_80363074(mgr);fn_8000FC40();
 }
}

void *fn_8011FCE4(void *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD970;
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FD970) + 0x38;
    return arg0;
}

void fn_8011FD28(Obj803FD970 *arg0, s32 arg1) {
    switch (arg1) {
    case 0x2A:
        arg0->f48 &= ~0x10;
        return;
    case 0x2B:
        arg0->f48 |= 0x10;
        arg0->f4C->m801BE074(3, 1, -1);
        return;
    default:
        return;
    }
}

s32 fn_8011FD7C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK fn_8011FDF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8011FE64(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011FD7C(void *, s32);
    fn_8011FD7C((char *)arg0 - 0x34, arg1);
}

void fn_8011FE6C(s32 arg0) {
    M2C_UNK fn_8011FDF4(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8011FDF4)(arg0 - 0x34);
}

void fn_8011FE74(s32 arg0, s32 arg1) {
    fn_8011FD28((Obj803FD970 *)(arg0 - 0x34), arg1);
}

void fn_8011FE7C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8011FEEC(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_8011FEEC)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8011FEEC(void *arg0);

/* data (moved from auto_data/rodata_803BD4A0.c) */
extern const u32 lbl_803BD4B0[4] = {
    0x3D072B02, 0x3D072B02, 0x3D072B02, 0x3F800000
};
extern const u32 lbl_803BD4C0[4] = {
    0, 0xC1200000, 0xC1200000, 0
};
extern const u32 lbl_803BD4D0[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000
};

} /* extern "C" */
